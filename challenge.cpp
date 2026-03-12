#include <iostream>
using namespace std;
#include <cstdlib>

int main() {
    system("cls");
    for(int i = 1; i <= 6; i++){
        for(int j = 1; j <= i; j++){
            cout << "*";
        }
        cout << endl;
    }
}