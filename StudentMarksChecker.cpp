#include <iostream>
#include <iomanip>   
#include <cctype>
#include <array>
#include <cstring>
#include <algorithm>
#include <vector>
#include <cmath>

using namespace std;

class Student
{
private:
    string name;
    int mark;

public:
    Student(string n, int m);
    Student();
    void setVal();
    friend void sum(Student ob1, Student ob2, Student ob3);
    void checkMark(Student ob1, Student ob2, Student ob3);
};

// default constructor (user input)
Student::Student() {
    cout << "Please enter your name: ";
    cin >> name;
    cout << "Please enter your mark: ";
    cin >> mark;
}

// parameterized constructor
Student::Student(string n, int x) {
    name = n;
    mark = x;
}

// display function
void Student::setVal() {
    cout << "Name: " << name << endl;
    cout << "Mark: " << mark << endl;
}

// friend function: sum of marks
void sum(Student ob1, Student ob2, Student ob3) {
    cout << "\nTotal marks of all students = "
        << ob1.mark + ob2.mark + ob3.mark << endl;
}

// member function: check highest mark
void Student::checkMark(Student ob1, Student ob2, Student ob3) {
    cout << "\n--- Checking Highest Mark ---" << endl;

    // All equal
    if (ob1.mark == ob2.mark && ob2.mark == ob3.mark) {
        cout << "All three students are tied with mark = " << ob1.mark << endl;
    }
    // Two equal (Ahmed & Nour)
    else if (ob1.mark == ob3.mark && ob1.mark > ob2.mark) {
        cout << ob1.name << " and " << ob3.name
            << " are tied with the highest mark: " << ob1.mark << endl;
    }
    // Two equal (Ahmed & Ali)
    else if (ob1.mark == ob2.mark && ob1.mark > ob3.mark) {
        cout << ob1.name << " and " << ob2.name
            << " are tied with the highest mark: " << ob1.mark << endl;
    }
    // Two equal (Ali & Nour)
    else if (ob2.mark == ob3.mark && ob2.mark > ob1.mark) {
        cout << ob2.name << " and " << ob3.name
            << " are tied with the highest mark: " << ob2.mark << endl;
    }
    // One highest
    else if (ob1.mark > ob2.mark && ob1.mark > ob3.mark) {
        cout << ob1.name << " has the highest mark: " << ob1.mark << endl;
    }
    else if (ob2.mark > ob1.mark && ob2.mark > ob3.mark) {
        cout << ob2.name << " has the highest mark: " << ob2.mark << endl;
    }
    else if (ob3.mark > ob1.mark && ob3.mark > ob2.mark) {
        cout << ob3.name << " has the highest mark: " << ob3.mark << endl;
    }
   
}

int main() {
    Student x;
    x.setVal();

    cout << "\n====================\n";

    Student ob1("ahmed", 90);
    Student ob2("ali", 90);
    Student ob3("nour", 90);

    sum(ob1, ob2, ob3);
    ob1.checkMark(ob1, ob2, ob3);

    return 0;
}
