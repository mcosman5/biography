#include <iostream>
#include <string>
using namespace std;

int main() {
    string name, hometown;
    int age;

    cout << "Enter your full name: ";
    getline(cin, name);

    cout << "Enter your hometown: ";
    getline(cin, hometown);

    cout << "Enter your age: ";
    while (!(cin >> age)) {
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Please enter a valid age: ";
    }

    cout << "Name: " << name << endl
         << "Hometown: " << hometown << endl
         << "Age: " << age << endl;

    return 0;
}
