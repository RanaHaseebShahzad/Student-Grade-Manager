#include <iostream>
#include <string>

using namespace std;

struct Student {
    string name;
    int rollNo;
    float sub1, sub2, sub3;
    float total;
    float percentage;
    string grade;
};

int main() {
    Student s[3];

    cout << "--- Student Grade Management System ---" << endl;

    for(int i = 0; i < 3; i++) {
        cout << "\nEnter details for Student " << i + 1 << ":" << endl;
        
        cout << "Enter Full Name: ";
        cin.ignore(); // Clears the buffer so getline works correctly
        getline(cin, s[i].name); // This allows spaces (like "Ali Khan")
        
        cout << "Enter Roll Number: ";
        cin >> s[i].rollNo;
        
        cout << "Enter Marks for 3 Subjects (out of 100 each): " << endl;
        cout << "Subject 1: "; cin >> s[i].sub1;
        cout << "Subject 2: "; cin >> s[i].sub2;
        cout << "Subject 3: "; cin >> s[i].sub3;

        // Calculate Total and Percentage
        s[i].total = s[i].sub1 + s[i].sub2 + s[i].sub3;
        s[i].percentage = (s[i].total / 300) * 100;

        // Grading Logic
        if (s[i].percentage >= 90) s[i].grade = "A+";
        else if (s[i].percentage >= 80) s[i].grade = "A";
        else if (s[i].percentage >= 70) s[i].grade = "B";
        else if (s[i].percentage >= 60) s[i].grade = "C (Pass)";
        else s[i].grade = "Fail";
    }

    cout << "\n--- FINAL RESULT SHEET ---" << endl;
    cout << "Name\t\tID\tPerc%\tGrade" << endl;
    cout << "--------------------------------------" << endl;
    
    for(int i = 0; i < 3; i++) {
        cout << s[i].name << "\t" << s[i].rollNo << "\t" 
             << s[i].percentage << "%\t" << s[i].grade << endl;
    }

    return 0;
}