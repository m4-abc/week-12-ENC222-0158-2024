#include <iostream>
#include <vector>
using namespace std;

class Course {
public:
    string code;
    string name;

    Course(string c, string n) {
        code = c;
        name = n;
    }
};

class Student {
private:
    string regNo;
    string name;
    vector<Course*> courses;

public:
    Student(string r, string n) {
        regNo = r;
        name = n;
    }

    void addCourse(Course* c) {
        courses.push_back(c);
    }

    void display() {
        cout << "Student: " << name << " (" << regNo << ")" << endl;
        for (auto c : courses) {
            cout << "  - " << c->code << ": " << c->name << endl;
        }
    }
};

class Registration {
public:
    void registerStudent(Student& s, Course& c) {
        s.addCourse(&c);
    }
};

int main() {
    Course c1("CSC101", "Programming");
    Course c2("MAT102", "Calculus");

    Student s1("F-2-3-8-2", "Mary Atieno");

    Registration reg;
    reg.registerStudent(s1, c1);
    reg.registerStudent(s1, c2);

    s1.display();

    return 0;
}
