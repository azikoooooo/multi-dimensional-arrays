#include <iostream>
#include <iomanip>
using namespace std;
void main() {

    int setirSayi = 5;

    for (int i = 1; i <= setirSayi; i++) {
        cout << setw(15 - i * 2);

        for (int j = 0; j < i; j++) {
            if (i % 2 != 0) {
                char ch = 65 + j;
                cout << ch << " ";
            }
            else {
                cout << j + 1 << " ";
            }
        }
        cout << endl;
    }


    const int olcu = 11;
    for (int i = 0; i < olcu; i++) {
        for (int j = 0; j < olcu; j++) {

            if (i == j || i + j == olcu - 1) {
                cout << setw(3) << "X";
            }
            else if (i < j && i + j < olcu - 1) {
                cout << setw(3) << "0";
            }
            else if (i < j && i + j > olcu - 1) {
                cout << setw(3) << "1";
            }
            else if (i > j && i + j > olcu - 1) {
                cout << setw(3) << "2";
            }
            else {
                cout << setw(3) << "3";
            }
        }
        cout << endl;
    }


    char aciq = 176;
    char tund = 178;
    for (int i = 8; i >= 1; i--) {
        cout << i << " ";
        for (int j = 1; j <= 8; j++) {
            if ((i + j) % 2 == 0) {
                cout << aciq << aciq;
            }
            else {
                cout << tund << tund;
            }
        }
        cout << endl;
    }
    cout << "  A B C D E F G H" << endl;
}