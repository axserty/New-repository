#include <iostream>
#include <string>
#include <locale>

using namespace std;

int main() {
    setlocale(LC_ALL, ".UTF-8");

    wstring s;
    getline(wcin, s);
    wstring result;

    int i = 0;
    int len = s.length();
    while (i < len) {
        int j = i;
        while (j < len && s[j] == s[i]) {
            j++;
        }
        
        int count = j - i;
        
        if (count > 1) {
            result += L"*";
            result += s[i];
        } else {
            result += s[i];
        }
        
        i = j;
    }

    wcout << result << endl;

    return 0;
}