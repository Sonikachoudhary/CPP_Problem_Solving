#include <iostream>
using namespace std;

class Student {
public:
    string name;
    int age;
    float marks;

    void display() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Marks: " << marks << endl;
    }
};

int main() {
    Student s1;

    s1.name = "Monika";
    s1.age = 24;
    s1.marks = 85.5;

    s1.display();

    return 0;
}
