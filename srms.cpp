#include <iostream>
#include <string>
#include <fstream>
#include <algorithm>
using namespace std;

const int MAX_STUDENTS = 100;

struct Student {
    int rollNo;
    string name;
    float marks;
};

Student students[MAX_STUDENTS];
int studentCount = 0;

// Save data to file
void saveToFile() {
    ofstream outFile("students.txt");
    for (int i = 0; i < studentCount; i++) {
        outFile << students[i].rollNo << endl;
        outFile << students[i].name << endl;
        outFile << students[i].marks << endl;
    }
    outFile.close();
}

// Load data from file
void loadFromFile() {
    ifstream inFile("students.txt");
    if (!inFile) return; // no file yet

    while (inFile >> students[studentCount].rollNo) {
        inFile.ignore();
        getline(inFile, students[studentCount].name);
        inFile >> students[studentCount].marks;
        inFile.ignore();
        studentCount++;
    }
    inFile.close();
}

void addStudent() {
    if (studentCount >= MAX_STUDENTS) {
        cout << "Student limit reached!\n";
        return;
    }
    Student s;
    cout << "Enter Roll Number: ";
    cin >> s.rollNo;
    cout << "Enter Name: ";
    cin.ignore();
    getline(cin, s.name);
    cout << "Enter Marks: ";
    cin >> s.marks;

    students[studentCount++] = s;
    saveToFile();
    cout << "Student added successfully.\n";
}

void displayStudents() {
    if (studentCount == 0) {
        cout << "No students to display.\n";
        return;
    }
    cout << "\n--- Student List ---\n";
    for (int i = 0; i < studentCount; i++) {
        cout << "Roll No: " << students[i].rollNo
             << ", Name: " << students[i].name
             << ", Marks: " << students[i].marks << endl;
    }
}

void searchStudent() {
    int roll;
    cout << "Enter Roll Number to Search: ";
    cin >> roll;
    for (int i = 0; i < studentCount; i++) {
        if (students[i].rollNo == roll) {
            cout << "Student Found: " << students[i].name
                 << ", Marks: " << students[i].marks << endl;
            return;
        }
    }
    cout << "Student not found.\n";
}

void updateStudent() {
    int roll;
    cout << "Enter Roll Number to Update: ";
    cin >> roll;
    for (int i = 0; i < studentCount; i++) {
        if (students[i].rollNo == roll) {
            cout << "Enter New Name: ";
            cin.ignore();
            getline(cin, students[i].name);
            cout << "Enter New Marks: ";
            cin >> students[i].marks;
            saveToFile();
            cout << "Student record updated successfully.\n";
            return;
        }
    }
    cout << "Student not found.\n";
}

void deleteStudent() {
    int roll;
    cout << "Enter Roll Number to Delete: ";
    cin >> roll;
    for (int i = 0; i < studentCount; i++) {
        if (students[i].rollNo == roll) {
            for (int j = i; j < studentCount - 1; j++) {
                students[j] = students[j + 1];
            }
            studentCount--;
            saveToFile();
            cout << "Student record deleted successfully.\n";
            return;
        }
    }
    cout << "Student not found.\n";
}

// Sorting menu
void sortStudents() {
    int option, order;
    cout << "\nSort by:\n";
    cout << "1. Marks\n";
    cout << "2. Roll Number\n";
    cout << "3. Name\n";
    cout << "Enter option: ";
    cin >> option;

    cout << "Order:\n";
    cout << "1. Ascending\n";
    cout << "2. Descending\n";
    cout << "Enter order: ";
    cin >> order;

    if (option == 1) { // Marks
        if (order == 1) {
            sort(students, students + studentCount, [](Student a, Student b) {
                return a.marks < b.marks; // ascending
            });
        } else {
            sort(students, students + studentCount, [](Student a, Student b) {
                return a.marks > b.marks; // descending
            });
        }
    } 
    else if (option == 2) { // Roll No
        if (order == 1) {
            sort(students, students + studentCount, [](Student a, Student b) {
                return a.rollNo < b.rollNo;
            });
        } else {
            sort(students, students + studentCount, [](Student a, Student b) {
                return a.rollNo > b.rollNo;
            });
        }
    } 
    else if (option == 3) { // Name
        if (order == 1) {
            sort(students, students + studentCount, [](Student a, Student b) {
                return a.name < b.name; // A–Z
            });
        } else {
            sort(students, students + studentCount, [](Student a, Student b) {
                return a.name > b.name; // Z–A
            });
        }
    } 
    else {
        cout << "Invalid sort option.\n";
        return;
    }

    saveToFile();
    cout << "Students sorted successfully.\n";
}

int main() {
    loadFromFile(); // load data at start
    int choice;
    do {
        cout << "\n--- Student Record System ---\n";
        cout << "1. Add Student\n";
        cout << "2. Display All Students\n";
        cout << "3. Search Student\n";
        cout << "4. Update Student\n";
        cout << "5. Delete Student\n";
        cout << "6. Sort Students\n";
        cout << "7. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1: addStudent(); break;
            case 2: displayStudents(); break;
            case 3: searchStudent(); break;
            case 4: updateStudent(); break;
            case 5: deleteStudent(); break;
            case 6: sortStudents(); break;
            case 7: cout << "Exiting...\n"; break;
            default: cout << "Invalid choice. Try again.\n";
        }
    } while (choice != 7);

    return 0;
}