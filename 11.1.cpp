#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <fstream>
#include <string>
using namespace std;
int CountABC(const char* filename)
{
    FILE* f = fopen(filename, "r");

    if (f == NULL)
        return -1;

    int count = 0;
    int a = 0, b = 0, c;

    while ((c = fgetc(f)) != EOF)
    {
        if (a == 'a' && b == 'b' && c == 'c')
            count++;

        a = b;
        b = c;
    }

    fclose(f);

    return count;
}
int main()
{
    char filename[100];

    cout << "Enter file name: ";
    cin >> filename;

    int count = CountABC(filename);

    if (count == -1)
        cout << "File opening error!" << endl;
    else
        cout << "Number of abc: " << count << endl;

    return 0;
}