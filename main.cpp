#include <iostream>
using namespace std;

int main() {
    int choice;
    do {
        cout << "\n1. Add appliance\n2. Show report\n0. Exit\nChoice: ";
        if (!(cin >> choice)) break;
        if (choice == 1 || choice == 2) cout << "Coming soon\n";
        else if (choice != 0) cout << "Invalid choice\n";
    } while (choice != 0);
}
ooo
