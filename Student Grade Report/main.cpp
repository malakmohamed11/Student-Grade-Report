#include <iostream>
#include <string>

using namespace std;

int main() {
    string name, college, year;
    int numSubjects;

    cout << "Enter your name: ";
    getline(cin, name);

    cout << "Enter your college name: ";
    getline(cin, college);

    cout << "Enter your academic year: ";
    getline(cin, year);

    cout << "Enter number of subjects: ";
    cin >> numSubjects;
    cin.ignore();

    string subjectName[50];
    double marks[50];
    string grade[50];
    double total = 0;

    for (int i = 0; i < numSubjects; i++) {
        cout << "\nEnter name of subject " << i + 1 << ": ";
        getline(cin, subjectName[i]);

        cout << "Enter marks for " << subjectName[i] << ": ";
        cin >> marks[i];
        cin.ignore();

        if (marks[i] >= 90) grade[i] = "A+";
        else if (marks[i] >= 85) grade[i] = "A";
        else if (marks[i] >= 80) grade[i] = "A-";
        else if (marks[i] >= 75) grade[i] = "B+";
        else if (marks[i] >= 70) grade[i] = "B";
        else if (marks[i] >= 65) grade[i] = "B-";
        else if (marks[i] >= 60) grade[i] = "C+";
        else if (marks[i] >= 55) grade[i] = "C";
        else if (marks[i] >= 50) grade[i] = "D";
        else grade[i] = "F";

        total += marks[i];
    }

    double percentage = total / (numSubjects * 100) * 100;
    double gpa = (percentage / 100) * 4;

    cout << "\n============================================\n";
    cout << "             Student Report \n";
    cout << "============================================\n";
    cout << "Name    : " << name << "\n";
    cout << "College : " << college << "\n";
    cout << "Year    : " << year << "\n";
    cout << "--------------------------------------------\n";
    cout << "Subject      Marks       Grade\n";
    cout << "--------------------------------------------\n";

    for (int i = 0; i < numSubjects; i++) {
        cout << subjectName[i];
        for (int s = subjectName[i].length(); s < 15; s++)
            cout << " ";
        cout << marks[i] << "       " << grade[i] << "\n";
    }

    cout << "--------------------------------------------\n";
    cout << "Total Marks: " << total << " / " << numSubjects * 100 << "\n";
    cout << "Percentage : " << percentage << "%\n";
    cout << "GPA        : " << gpa << " / 4.00\n";
    cout << "============================================\n";

    return 0;
}
