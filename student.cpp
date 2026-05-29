#include "student.h"
Student::Student() {
    studentID = 0;
    name = "";
    age = 0;
    course = "";
}


void Student::setData(int id, string n, int a, string c) {
    studentID = id;
    name = n;
    age = a;
    course = c;
}


int Student::getStudentID() {
    return studentID;
}

string Student::getName() {
    return name;
}

int Student::getAge() {
    return age;
}

string Student::getCourse() {
    return course;
}


void Student::setName(string n) {
    name = n;
}

void Student::setAge(int a) {
    age = a;
}

void Student::setCourse(string c) {
    course = c;
}


void Student::display() {
    cout << "\nStudent ID: " << studentID << endl;
    cout << "Name: " << name << endl;
    cout << "Age: " << age << endl;
    cout << "Course: " << course << endl;
}


void addStudent(Student students[], int &count) {

    if (count >= MAX) {
        cout << "Student list is full.\n";
        return;
    }

    int id, age;
    string name, course;

    cout << "\nEnter Student ID: ";
    cin >> id;

    cin.ignore();

    cout << "Enter Name: ";
    getline(cin, name);

    cout << "Enter Age: ";
    cin >> age;

    cin.ignore();

    cout << "Enter Course: ";
    getline(cin, course);

    students[count].setData(id, name, age, course);

    count++;

    cout << "Student added successfully.\n";
}


void displayStudents(Student students[], int count) {

    if (count == 0) {
        cout << "\nNo students available.\n";
        return;
    }

    cout << "\n===== STUDENT LIST =====\n";

    for (int i = 0; i < count; i++) {
        students[i].display();
    }
}


void searchStudent(Student students[], int count) {

    int id;
    bool found = false;

    cout << "\nEnter Student ID to search: ";
    cin >> id;

    for (int i = 0; i < count; i++) {

        if (students[i].getStudentID() == id) {

            cout << "\nStudent Found:\n";
            students[i].display();

            found = true;
            break;
        }
    }

    if (!found) {
        cout << "Student not found.\n";
    }
}


void updateStudent(Student students[], int count) {

    int id;
    bool found = false;

    cout << "\nEnter Student ID to update: ";
    cin >> id;

    cin.ignore();

    for (int i = 0; i < count; i++) {

        if (students[i].getStudentID() == id) {

            string name, course;
            int age;

            cout << "Enter New Name: ";
            getline(cin, name);

            cout << "Enter New Age: ";
            cin >> age;

            cin.ignore();

            cout << "Enter New Course: ";
            getline(cin, course);

            students[i].setName(name);
            students[i].setAge(age);
            students[i].setCourse(course);

            cout << "Student updated successfully.\n";

            found = true;
            break;
        }
    }

    if (!found) {
        cout << "Student not found.\n";
    }
}


void deleteStudent(Student students[], int &count) {

    int id;
    bool found = false;

    cout << "\nEnter Student ID to delete: ";
    cin >> id;

    for (int i = 0; i < count; i++) {

        if (students[i].getStudentID() == id) {

            for (int j = i; j < count - 1; j++) {
                students[j] = students[j + 1];
            }

            count--;

            cout << "Student deleted successfully.\n";

            found = true;
            break;
        }
    }

    if (!found) {
        cout << "Student not found.\n";
    }
}
