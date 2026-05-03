#include <iostream>
#include <string>
using namespace std;

// Structure Declaration
struct Student
{
    string firstName;
    string lastName;
    int rollNumber;
    float marks;

    // Member Function
    void displayStudentInfo()
    {
        cout << "Full Name: " << firstName << " " << lastName << endl;
        cout << "Roll Number: " << rollNumber << endl;
        cout << "Marks: " << marks << endl;
        cout << "----------------------" << endl;
    }
};

int main()
{
    // Task 1: Single Student
    Student s1;

    s1.firstName = "Hassan";
    s1.lastName = "Ali";
    s1.rollNumber = 101;
    s1.marks = 89.5;

    cout << "Single Student Record:\n";
    s1.displayStudentInfo();#include <iostream>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char** argv) {
	return 0;
}
