#include <iostream>
using namespace std;
#include <cstdlib>

int main() {
    system("cls");
    int a, b;
    cin >> a;
    cin >> b;

    for (int i = a; i <= 5; i++) {
        for (int j = b; j <= 5; j++) {
            cout << "* ";
        }
        cout << endl;
    }
}