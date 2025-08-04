#include <iostream>
#include <string>
#include <sstream>
#include <unordered_map>
#include <algorithm>
#include <cctype>

using namespace std;

int main() {
    cout << "Enter a paragraph (end input with an empty line):" << endl;

    string line, paragraph;
    while (true) {
        getline(cin, line);
        if (line.empty()) break;
        paragraph += line + " ";
    }

    transform(paragraph.begin(), paragraph.end(), paragraph.begin(),
              [](unsigned char c){ return tolower(c); });

    for (char &c : paragraph) {
        if (ispunct(c)) c = ' ';
    }

    istringstream iss(paragraph);
    unordered_map<string, int> wordCount;
    string word;

    while (iss >> word) {
        ++wordCount[word];
    }

    cout << "\nWord Frequencies:\n";
    for (const auto &pair : wordCount) {
        cout << pair.first << ": " << pair.second << endl;
    }

    return 0;
}
