STUDENT RECORD MANAGEMENT SYSTEM (C++)

A console-based Student Record Management System developed in C++ that allows users to manage student data efficiently. The application supports complete CRUD operations, sorting, and persistent storage using file handling.

This project is intended to strengthen core C++ programming fundamentals such as structures, functions, file handling, STL usage, and logical problem-solving.

============================================================

FEATURES

- Add new student records (Roll Number, Name, Marks)
- Display all student records
- Search student records using roll number
- Update existing student details
- Delete student records
- Sort student records based on:
  - Marks (Ascending / Descending)
  - Roll Number
  - Name (Alphabetical order)
- Persistent data storage using file handling
- Menu-driven console interface for ease of use

============================================================

TECHNOLOGIES & CONCEPTS USED

Programming Language:
- C++

Core Concepts:
- Structures
- Functions
- Arrays
- File Handling (ifstream, ofstream)

STL Usage:
- sort() algorithm
- Lambda expressions for custom sorting

Data Storage:
- Text file (students.txt)

============================================================

PROJECT STRUCTURE

srms.cpp        -> Main C++ source file  
students.txt   -> Data file (auto-generated during runtime)  
README.txt      -> Project documentation  

============================================================

HOW TO COMPILE AND RUN

1. Clone the repository:
   git clone https://github.com/your-username/student-record-management-system.git

2. Navigate to the project directory:
   cd student-record-management-system

3. Compile the source code:
   g++ srms.cpp -o srms

4. Run the program:
   ./srms

============================================================

WORKING OF THE SYSTEM

- Existing student data is loaded from the file at program startup.
- Any operation such as add, update, delete, or sort automatically saves changes to the file.
- Student records remain available even after restarting the program.
- Sorting is implemented using STL sort() with custom comparison logic.

============================================================

NOTES

- The application uses a fixed-size array to store student records.
- The file format is plain text and suitable for learning purposes.
- This project focuses on building strong C++ fundamentals rather than production-level deployment.

============================================================

FUTURE ENHANCEMENTS

- Refactor the project using Object-Oriented Programming (OOP)
- Replace fixed-size arrays with std::vector
- Add input validation and exception handling
- Improve file storage format (CSV or binary)
- Enhance user interface and usability

============================================================

AUTHOR

Shubham Bhadula  
GitHub: https://github.com/ShubhamBhadula  

============================================================
