#include <iostream>
#include <fstream>
using namespace std;

string encrypt(string text, int shift) {
    for (int i = 0; i < text.length(); i++) {
        if (isalpha(text[i])) {
            text[i] = text[i] + shift;
        }
    }
    return text;
}

string decrypt(string text, int shift) {
    for (int i = 0; i < text.length(); i++) {
        if (isalpha(text[i])) {
            text[i] = text[i] - shift;
        }
    }
    return text;
}

int main() {
    string filename, original, line;
    int shift = 3;

    cout << "Enter file name: ";
    cin >> filename;

    ifstream file(filename);

    while (getline(file, line)) {
        original += line;
    }

    file.close();

    string encrypted = encrypt(original, shift);
    string decrypted = decrypt(encrypted, shift);

    cout << "Original Message: " << original << endl;
    cout << "Technique used: Caesar Cipher (Shift = 3)" << endl;
    cout << "Encrypted Message: " << encrypted << endl;
    cout << "Decrypted Message: " << decrypted << endl;

    if (original == decrypted)
        cout << "Status: Decryption successful" << endl;
    else
        cout << "Status: Decryption failed" << endl;

    return 0;
}