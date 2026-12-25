// Muhammad Muaz
// Roll No. 22
// Registration No. 2026-uam-5622
// BS Data Science (1st Semester)
// CS-303 Programming Fundamentals
// Lab 7 - Task 1: Marks Above Average using vector

#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cout << "Enter number of students: ";
    cin >> n;

    vector<int> marks(n);
    int sum = 0;
    for (int i = 0; i < n; i++) {
        cout << "Enter marks of student " << i + 1 << ": ";
        cin >> marks[i];
        sum = sum + marks[i];
    }

    double average = (double)sum / n;
    cout << "Average = " << average << endl;
    cout << "Marks above average: ";
    for (int i = 0; i < n; i++) {
        if (marks[i] > average) {
            cout << marks[i] << " ";
        }
    }
    cout << endl;
    return 0;
}
