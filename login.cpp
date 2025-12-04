#include <iostream>
#include <fstream>
#include <string>
using namespace std;

void registerUser() {
    string user, pass;
    cout << "Choose a username: ";
    cin >> user;

    cout << "Choose a password: ";
    cin >> pass;

    ofstream file("users.txt", ios::app);
    file << user << " " << pass << endl;
    file.close();

    cout << "Registration successful.\n";
}

void loginUser() {
    string user, pass, u, p;

    cout << "Username: ";
    cin >> user;
    cout << "Password: ";
    cin >> pass;

    ifstream file("users.txt");
    bool found = false;

    while (file >> u >> p) {
        if (u == user && p == pass) {
            found = true;
            break;
        }
    }

    file.close();

    if (found)
        cout << "Login successful.\n";
    else
        cout << "Invalid username or password.\n";
}

int main() {
    int choice;

    cout << "1. Register\n2. Login\nEnter choice: ";
    cin >> choice;

    if (choice == 1)
        registerUser();
    else if (choice == 2)
        loginUser();
    else
        cout << "Invalid option.\n";

    return 0;
}
