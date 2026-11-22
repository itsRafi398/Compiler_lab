#include <iostream>
#include <string>

using namespace std;

bool check_aStr(string str);
bool check_abStr(string str);

int main() {
    string inputString;

    cout << "String: ";
    getline(cin, inputString);

    if (check_aStr(inputString)) {
        cout << "a*     : Accepted" << endl;
    } else {
        cout << "a*     : Rejected" << endl;
    }

    if (check_abStr(inputString)) {
        cout << "(a+b)* : Accepted" << endl;
    } else {
        cout << "(a+b)* : Rejected" << endl;
    }

    return 0;
}


bool check_aStr(string str) {
    for (int i = 0; i < str.length(); i++) {
        if (str[i] != 'a') {
            return false;
        }
    }
    return true;
}

bool check_abStr(string str) {
    for (int i = 0; i < str.length(); i++) {
        if (str[i] != 'a' && str[i] != 'b') {
            return false;
        }
    }
    return true;
}

//bool check_aOrbStr(string str) {
//    for (int i = 0; i < str.length(); i++){
//
//    }
//
//}
