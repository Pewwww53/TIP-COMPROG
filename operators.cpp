#include <iostream>
#include <string>
using namespace std;

void Problem1();
void Problem2();
void Problem3();
void Problem4();

void TaskOption()
{
    int task;
    cout << "[TASKS] \n[1]: Problem 1: Arithmetic Operations\n[2]: Problem 2: Relational Operators\n[3]: Problem 3: Logical Operators\n[4]: Problem 4: Combined Operators Challenge\n[5] Close\nEnter Task: ";
    cin >> task;
    switch (task)
    {
    case 1:
        Problem1();
        break;
    case 2:
        Problem2();
        break;
    case 3:
        Problem3();
        break;
    case 4:
        Problem4();
        break;
    case 5:
        exit(0);
        break;
    default:
        cout << "Invalid Task Number" << endl;
        TaskOption();
        break;
    }
}

void Problem1()
{
    int num1, num2;
    cout << "===============[Arithmetic Operations]===================" << endl;
    cout << "Enter First Number: ";
    cin >> num1;
    cout << "Enter Second Number: ";
    cin >> num2;
    cout << "Sum: " << num1 + num2 << endl;
    cout << "Differences: " << num1 - num2 << endl;
    cout << "Product: " << num1 * num2 << endl;
    cout << "Quotient: " << num1 / num2 << endl;
    cout << "Remainder: " << num1 % num2 << endl;
    cout << "==============================================================";
    TaskOption();
}

void Problem2()
{
    int num1, num2;
    cout << "\n===============[Relational Operators]===================" << endl;
    cout << "Enter First Number: ";
    cin >> num1;
    cout << "Enter Second Number: ";
    cin >> num2;

    if (num1 > num2)
    {
        cout << num1 << " is greater than " << num2 << endl;
    }
    else if (num1 < num2)
    {
        cout << num1 << " is less than " << num2 << endl;
    }
    else if (num1 >= num2)
    {
        cout << num1 << " is greater than or equal to " << num2 << endl;
    }
    else if (num1 <= num2)
    {
        cout << num1 << " is less than or equal to " << num2 << endl;
    }
    else if (num1 == num2)
    {
        cout << num1 << " is equal to " << num2 << endl;
    }
    else if (num1 != num2)
    {
        cout << num1 << " is not equal to " << num2 << endl;
    }
    cout << "==============================================================";
    TaskOption();
}

void Problem3()
{
    string regUsername, logUsername, regPassword, logPassword;
    cout << "\n==================[Logical Operators]======================" << endl;

    cout << "Register Username: ";
    cin >> regUsername;
    cout << "Register Password  ";
    cin >> regPassword;
    cout << "Register Successful!" << endl;

    cout << "==================[Login]======================" << endl;
    cout << "Login Username: ";
    cin >> logUsername;
    cout << "Login Password: ";
    cin >> logPassword;

    if (logUsername == regUsername && logPassword == regPassword)
    {
        cout << "Login Successful!" << endl;
    }
    else
    {
        cout << "Login Failed!" << endl;
    }

    cout << "==============================================================";
    TaskOption();
}

void Problem4()
{
    string studentName;
    string courses[4] = {"Computer Programming 1", "Introduction to Computing", "Linear Algebra", "Number Theory"};
    float grades[4];
    double average;
    cout << "\n=============[Combined Operators Challenge]=================" << endl;
    cout << "Enter Student Name: ";
    getline(cin >> ws, studentName);

    for (int i = 0; i < sizeof(courses) / sizeof(courses[0]); i++)
    {
        cout << "Enter Grade for " << courses[i] << ": ";
        cin >> grades[i];
        average += grades[i];
    }

    average /= 4;

    cout << "===================[Student Information]======================" << endl;
    cout << "Student Name: " << studentName << endl;

    for (int i = 0; i < sizeof(courses) / sizeof(courses[0]); i++)
    {
        cout << courses[i] << ": " << grades[i] << endl;
    }

    cout << "Average: " << average << endl;

    if (average >= 95)
    {
        cout << "Remarks: With Highest Honors" << endl;
    }
    else if (average >= 90)
    {
        cout << "Remarks: With High Honors" << endl;
    }
    else if (average >= 85)
    {
        cout << "Remarks: With Honors" << endl;
    }
    else if (average >= 75)
    {
        cout << "Remarks: Passed" << endl;
    }
    else
    {
        cout << "Remarks: Failed" << endl;
    }

    cout << "==============================================================";
    TaskOption();
}

int main()
{
    TaskOption();
    return 0;
}