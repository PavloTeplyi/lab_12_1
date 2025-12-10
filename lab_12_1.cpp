#include <iostream>
#include <fstream>
#include <string>
using namespace std;

bool isLatinLetter(char c) {
    return (c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z');
}

void CreateBIN(char* fname)
{
    ofstream fout(fname, ios::binary);
    char ch;
    string s;

    do
    {
        cin.get();
        cin.sync();
        cout << "enter line: ";
        getline(cin, s);

        for (unsigned i = 0; i < s.length(); i++)
            fout.write((char*)&s[i], sizeof(s[i]));

        char nl = '\n';
        fout.write(&nl, sizeof(nl));

        cout << "continue? (y/n): ";
        cin >> ch;
    } while (ch == 'y' || ch == 'Y');

    cout << endl;
}

void PrintBIN(char* fname)
{
    ifstream fin(fname, ios::binary);
    char c;

    while (fin.read((char*)&c, sizeof(c)))
        cout << c;

    cout << endl << endl;
}

void ProcessBIN1(char* fname, char* gname)
{
    ifstream f(fname, ios::binary);
    ofstream g(gname, ios::binary);
    char c;

    while (f.read((char*)&c, sizeof(c)))
        if (isLatinLetter(c))
            g.write((char*)&c, sizeof(c));
}

int main()
{
    char f1[] = "f1";
    char f2[] = "f2";

   
    CreateBIN(f1);

    
    PrintBIN(f1);
    cout << endl;

    ProcessBIN1(f1, f2);

    

    PrintBIN(f2);

    return 0;
}
