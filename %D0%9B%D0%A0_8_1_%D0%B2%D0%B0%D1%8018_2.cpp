#include <iostream>
#include <string>
using namespace std;

// Знаходить четверту крапку з кінця через rfind.
int fourthDotFromEnd(const string& s) {
    size_t pos = s.size();
    for (int count = 0; count < 4; ++count) {
        pos = s.rfind('.', pos == string::npos ? pos : (pos == s.size() ? pos : pos - 1));
        if (pos == string::npos) return -1;
    }
    return static_cast<int>(pos);
}

// Замінює крапки на "**" за допомогою replace.
string replaceDots(string s) {
    size_t pos = 0;
    while ((pos = s.find('.', pos)) != string::npos) {
        s.replace(pos, 1, "**");
        pos += 2;
    }
    return s;
}

int main() {
    string s = "ab.cd.ef.gh.ij.";
    cout << "Index of fourth dot from end: " << fourthDotFromEnd(s) << endl;
    cout << "Replaced string: " << replaceDots(s) << endl;
    return 0;
}
