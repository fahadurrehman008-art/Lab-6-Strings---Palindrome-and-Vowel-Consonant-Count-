#include <iostream>
#include <string>   // include string library
#include <cctype>   // for isalpha() and tolower()
using namespace std;

int main() {
    string str;
    cout << "Enter a word: ";
    cin >> str;

    int vowels = 0, consonants = 0;

    for (int i = 0; i < str.length(); i++) {
        char c = tolower(str[i]); // make lowercase
        if (isalpha(c)) {  // check if it's a letter
            if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u')
                vowels++;
            else
                consonants++;
        }
    }

    cout << "Vowels: " << vowels << endl;
    cout << "Consonants: " << consonants << endl;

    return 0;
}

