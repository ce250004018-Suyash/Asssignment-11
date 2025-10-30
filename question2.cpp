#include <iostream>
#include <string>
using namespace std;

struct Student {
string name;
int age;
string gender;
string branch;
};

int main() {
int size = 100;

Student* students = new Student[size];

students[0] = {"Pranav Reddy", 18, "Male", "CSE"};
students[1] = {"Ananya", 19, "Female", "ECE"};

cout << "Before resizing: " << size << " students capacity.\n";

int newSize = 200;
Student* newStudents = new Student[newSize];

for (int i = 0; i < size; i++) {
newStudents[i] = students[i];
}

delete[] students;

students = newStudents;
size = newSize;

cout << "After resizing: " << size << " students capacity.\n";

students[150] = {"Rohit", 20, "Male", "IT"};

cout << "\nStudent 0: " << students[0].name << ", "
<< students[0].age << ", "
<< students[0].gender << ", "
<< students[0].branch << endl;

cout << "Student 150: " << students[150].name << ", "
<< students[150].age << ", "
<< students[150].gender << ", "
<< students[150].branch << endl;



return 0;
}