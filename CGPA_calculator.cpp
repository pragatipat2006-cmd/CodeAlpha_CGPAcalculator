#include <iostream>
#include <vector>
#include <iomanip>
using namespace std;

class Course
{
private:
    string grade;
    int credits;

public:
    void accept()
    {
        cout << "Enter Grade (O, A+, A, B+, B, C, F) : ";
        cin >> grade;

        cout << "Enter Credit Hours : ";
        cin >> credits;
    }

    int getGradePoint()
    {
        if (grade == "O")
            return 10;
        else if (grade == "A+")
            return 9;
        else if (grade == "A")
            return 8;
        else if (grade == "B+")
            return 7;
        else if (grade == "B")
            return 6;
        else if (grade == "C")
            return 5;
        else
            return 0;
    }

    int getCredits()
    {
        return credits;
    }

    string getGrade()
    {
        return grade;
    }
};

int main()
{
    int n;
    cout << "Enter number of courses : ";
    cin >> n;

    vector<Course> courses(n);

    double totalGradePoints = 0;
    int totalCredits = 0;

    for (int i = 0; i < n; i++)
    {
        cout << "Course : " << i + 1 << endl;
        courses[i].accept();

        totalGradePoints +=
            courses[i].getGradePoint() * courses[i].getCredits();

        totalCredits += courses[i].getCredits();
    }

    double semesterGPA = totalGradePoints / totalCredits;

    double previousCGPA;
    int previousCredits;

    cout << "Enter Previous CGPA : ";
    cin >> previousCGPA;

    cout << "Enter Previous Credits : ";
    cin >> previousCredits;

    double finalCGPA =
        ((previousCGPA * previousCredits) + totalGradePoints) /
        (previousCredits + totalCredits);

    cout << fixed << setprecision(2);

    cout << "\n===== COURSE DETAILS =====\n";
    for (int i = 0; i < n; i++)
    {
        cout << "Course : " << i + 1
             << " -> Grade : " << courses[i].getGrade()
             << ", Credits : " << courses[i].getCredits()
             << endl;
    }

    cout << "Semester GPA : " << semesterGPA << endl;
    cout << "Final CGPA    : " << finalCGPA << endl;

    return 0;
}