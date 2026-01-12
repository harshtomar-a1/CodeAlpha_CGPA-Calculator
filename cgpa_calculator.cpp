#include <iostream>
using namespace std;

int main() {
    int n;
    float credit, totalCredits = 0, totalGradePoints = 0;
    char grade;

    cout << "Enter number of courses: ";
    cin >> n;

    cout << "\nEnter details for each course\n";

    for (int i = 1; i <= n; i++) {
        cout << "\nCourse " << i << endl;

        cout << "Enter grade (O, A, B, C, F): ";
        cin >> grade;

        cout << "Enter credit hours: ";
        cin >> credit;

        float gradePoint;

        // Convert grade to grade point
        switch (grade) {
            case 'O': gradePoint = 10; break;
            case 'A': gradePoint = 8; break;
            case 'B': gradePoint = 6; break;
            case 'C': gradePoint = 5; break;
            case 'F': gradePoint = 0; break;
            default:
                cout << "Invalid grade entered!" << endl;
                return 0;
        }

        totalCredits += credit;
        totalGradePoints += gradePoint * credit;

        cout << "Grade Point: " << gradePoint << endl;
    }

    float cgpa = totalGradePoints / totalCredits;

    cout << "\n----------------------------------";
    cout << "\nTotal Credits: " << totalCredits;
    cout << "\nTotal Grade Points: " << totalGradePoints;
    cout << "\nFinal CGPA: " << cgpa;
    cout << "\n----------------------------------";

    return 0;
}
