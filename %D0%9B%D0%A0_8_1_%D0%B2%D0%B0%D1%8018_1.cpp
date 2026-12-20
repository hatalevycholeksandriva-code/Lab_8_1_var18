#include <iostream>
#include <string>
using namespace std;

// Знаходить індекс четвертої крапки з кінця рядка.
int fourthDotFromEnd(const string& s) {
    int count = 0;
    for (int i = static_cast<int>(s.size()) - 1; i >= 0; --i) {
        if (s[i] == '.') {
            ++count;
            if (count == 4) return i;
        }
    }
    return -1;
}

// Замінює кожну крапку на дві зірочки.
string replaceDots(const string& s) {
    string result;
    for (char ch : s) {
        if (ch == '.') result += "**";
        else result += ch;
    }
    return result;
}

int main() {
    string s = "ab.cd.ef.gh.ij."; // у рядку є не менше чотирьох крапок
    int index = fourthDotFromEnd(s);
    cout << "Index of fourth dot from end: " << index << endl;
    cout << "Replaced string: " << replaceDots(s) << endl;
    return 0;
}
