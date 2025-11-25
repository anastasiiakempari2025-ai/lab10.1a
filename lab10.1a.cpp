#include <iostream>
#include "functions.h"
using namespace std;

int main() {
    int n;
    cout << "Enter number of students: ";
    cin >> n;

    Student* arr = new Student[n];

    InputStudents(arr, n);
    PrintStudents(arr, n);

    cout << "\n--- Results ---\n";

    cout << "Number of marks '5' in physics: "
        << CountPhysicsMarks(arr, n, 5) << endl;

    cout << "Number of marks '4' in physics: "
        << CountPhysicsMarks(arr, n, 4) << endl;

    cout << "Number of marks '3' in physics: "
        << CountPhysicsMarks(arr, n, 3) << endl;

    cout << "Students with '4' or '5' in BOTH physics and math: "
        << CountGoodInPhysMath(arr, n) << endl;

    delete[] arr;
    return 0;
}
