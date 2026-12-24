#include <iostream>
#include <string>
using namespace std;

int main() {
    string str;
    int state = 1;
    cout << "Enter a string: ";
    cin >> str;

    for (int i = 0; i < str.length(); i++) {
        char ch = str[i];

        // State 1 (start)
        if (state == 1) {
            if (ch == 'a') state = 0;
            else if (ch == 'b') state = 2;
            else state = 0;
        }
        // State 2
        else if (state == 2) {
            if (ch == 'a') state = 3;
            else state = 0;
        }
        // State 3
        else if (state == 3) {
            if (ch == 'a') state = 11;
            else if (ch == 'b') state = 5;
            else state = 0;
        }
        // State 11 
        else if (state == 11) {
            if (ch == 'a') state = 1621;
            else if (ch == 'b') state = 1422;
            else state = 0;
        }
        // State 1621 
        else if (state == 1621) {
            if (ch == 'a') state = 1621;
            else if (ch == 'b') state = 22;
            else state = 0;
        }
        // State 1422
        else if (state == 1422) {
            if (ch == 'a') state = 1623;
            else if (ch == 'b') state = 14;
            else state = 0;
        }
        // State 1623 
        else if (state == 1623) {
            if (ch == 'a') state = 162126;
            else if (ch == 'b') state = 2225;
            else state = 0;
        }
        // State 162126 
        else if (state == 162126) {
            if (ch == 'a') state = 1621;
            else if (ch == 'b') state = 22;
            else state = 0;
        }
        // State 5
        else if (state == 5) {
            if (ch == 'a') state = 6;
            else state = 0;
        }
        // State 6
        else if (state == 6) {
            if (ch == 'a') state = 11;
            else if (ch == 'b') state = 59;
            else state = 0;
        }
        // State 22
        else if (state == 22) {
            if (ch == 'a') state = 23;
            else state = 0;
        }
        // State 23
        else if (state == 23) {
            if (ch == 'a') state = 26;
            else if (ch == 'b') state = 25;
            else state = 0;
        }
        // State 26 
        else if (state == 26) {
            state = 0;
        }
        // State 14
        else if (state == 14) {
            if (ch == 'a') state = 16;
            else if (ch == 'b') state = 14;
            else state = 0;
        }
        // State 16 
        else if (state == 16) {
            if (ch == 'a') state = 1621;
            else if (ch == 'b') state = 22;
            else state = 0;
        }
        // State 2225
        else if (state == 2225) {
            if (ch == 'a') state = 23;
            else if (ch == 'b') state = 25;
            else state = 0;
        }
        // State 59
        else if (state == 59) {
            if (ch == 'a') state = 610;
            else state = 0;
        }
        // State 610
        else if (state == 610) {
            if (ch == 'a') state = 11;
            else if (ch == 'b') state = 59;
            else state = 0;
        }
        // State 25
        else if (state == 25) {
            if (ch == 'b') state = 27;
            else state = 0;
        }
        // State 27
        else if (state == 27) {
            state = 0;
        }
        // Dead state (0)
        else {
            state = 0;
        }
    }

    if (state == 11 || state == 1621 || state == 1623 || state == 162126 || state == 26 || state == 16 || state == 27) {
        cout << "String Accepted" << endl;
    } else {
        cout << "String Rejected" << endl;
    }

    return 0;
}
