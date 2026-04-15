#include <iostream>
#include <string>
using namespace std;

int main() {
    string name1, name2, name3;
    int grade1, grade2, grade3;

    cout << "Student 1 - name: ";
    getline(cin, name1);
    cout << "Student 1 - grade: ";
    cin >> grade1;
    cin.ignore();

    cout << "Student 2 - name: ";
    getline(cin, name2);
    cout << "Student 2 - grade: ";
    cin >> grade2;
    cin.ignore();

    cout << "Student 3 - name: ";
    getline(cin, name3);
    cout << "Student 3 - grade: ";
    cin >> grade3;

    cout << "\nResults:" << endl;
    cout << "1. " << name1 << " - " << grade1 << endl;
    cout << "2. " << name2 << " - " << grade2 << endl;
    cout << "3. " << name3 << " - " << grade3 << endl;

    return 0;
}