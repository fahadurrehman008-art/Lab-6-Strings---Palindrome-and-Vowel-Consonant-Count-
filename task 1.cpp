#include <iostream>
#include <string>
using namespace std;

int main() {
    string str;
    cout << "Enter a word: ";
    cin >> str;

    string rev = string(str.rbegin(), str.rend());  // reverse the string

    if (str == rev)
        cout << "? It is a Palindrome." << endl;
    else
        cout << "? Not a Palindrome." << endl;

    return 0;
}

