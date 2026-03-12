#include <iostream>
#include <fstream>
#include <string>
using namespace std;

class Student
{
public:
    int roll;
    string name;
    int marks;
};

Student s[100];
int Studentcount = 0;

void loadRecords()
{
    ifstream file("students.txt");

    while (file >> s[Studentcount].roll >> s[Studentcount].name >> s[Studentcount].marks)
    {
        Studentcount++;
    }

    file.close();
}

void saveRecords()
{
    ofstream file("students.txt");

    for (int i = 0; i < Studentcount; i++)
    {
        file << s[i].roll << " " << s[i].name << " " << s[i].marks << endl;
    }

    file.close();
}

void addStudent()
{
    cout << "Enter Roll Number: ";
    cin >> s[Studentcount].roll;

    cout << "Enter Name: ";
    cin >> s[Studentcount].name;

    cout << "Enter Marks: ";
    cin >> s[Studentcount].marks;

    Studentcount++;

    saveRecords();

    cout << "Student Record Added Successfully!\n";
}

void updateStudent()
{
    int roll;
    bool found = false;

    cout << "Enter Roll Number to Update: ";
    cin >> roll;

    for (int i = 0; i < Studentcount; i++)
    {
        if (s[i].roll == roll)
        {
            cout << "Enter New Name: ";
            cin >> s[i].name;

            cout << "Enter New Marks: ";
            cin >> s[i].marks;

            saveRecords();

            cout << "Record Updated Successfully!\n";
            found = true;
            break;
        }
    }

    if (!found)
        cout << "Student Not Found!\n";
}

void deleteStudent()
{
    int roll;
    bool found = false;

    cout << "Enter Roll Number to Delete: ";
    cin >> roll;

    for (int i = 0; i < Studentcount; i++)
    {
        if (s[i].roll == roll)
        {
            for (int j = i; j < Studentcount - 1; j++)
            {
                s[j] = s[j + 1];
            }

            Studentcount--;

            saveRecords();

            cout << "Record Deleted Successfully!\n";
            found = true;
            break;
        }
    }

    if (!found)
        cout << "Student Not Found!\n";
}

void displayStudents()
{
    if (Studentcount == 0)
    {
        cout << "No Records Found!\n";
        return;
    }

    for (int i = 0; i < Studentcount; i++)
    {
        cout << "\nRoll No: " << s[i].roll;
        cout << "\nName: " << s[i].name;
        cout << "\nMarks: " << s[i].marks << endl;
    }
}

void searchStudent()
{
    int roll;
    bool found = false;

    cout << "Enter Roll Number to Search: ";
    cin >> roll;

    for (int i = 0; i < Studentcount; i++)
    {
        if (s[i].roll == roll)
        {
            cout << "\nStudent Found!";
            cout << "\nRoll No: " << s[i].roll;
            cout << "\nName: " << s[i].name;
            cout << "\nMarks: " << s[i].marks << endl;

            found = true;
            break;
        }
    }

    if (!found)
        cout << "Student Not Found!\n";
}

int main()
{
    int choice;

    loadRecords();

    do
    {
        cout << "\n===== Student Management System =====";
        cout << "\n1. Add Student";
        cout << "\n2. Update Student";
        cout << "\n3. Delete Student";
        cout << "\n4. Display Students";
        cout << "\n5. Search Student";
        cout << "\n6. Exit";
        cout << "\nEnter Choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            addStudent();
            break;

        case 2:
            updateStudent();
            break;

        case 3:
            deleteStudent();
            break;

        case 4:
            displayStudents();
            break;

        case 5:
            searchStudent();
            break;

        case 6:
            cout << "Exiting Program...\n";
            break;

        default:
            cout << "Invalid Choice!\n";
        }

    } while (choice != 6);

    return 0;
}