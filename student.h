#ifndef STUDENT_H
#define STUDENT_H

#include <iostream>
using namespace std;

const int MAX = 100;

class Student {
private:
    int studentID;
    string name;
    int age;
    string course;

public:
    // Constructor
    Student();

    // Set data
    void setData(int id, string n, int a, string c);

    // Getters
    int getStudentID();
    string getName();
    int getAge();
    string getCourse();

    // Setters
    void setName(string n);
    void setAge(int a);
    void setCourse(string c);

    // Display
    void display();
};

// Function declarations
void addStudent(Student students[], int &count);
void displayStudents(Student students[], int count);
void searchStudent(Student students[], int count);
void updateStudent(Student students[], int count);
void deleteStudent(Student students[], int &count);

#endif