#include <iostream>
using namespace std;

int main() {
    string word, rev;
    cout << "Enter a word: ";
    cin >> word;

    rev = string(word.rbegin(), word.rend());
    cout << (word == rev ? "Palindrome" : "Not Palindrome") << endl;
    return 0;
}
