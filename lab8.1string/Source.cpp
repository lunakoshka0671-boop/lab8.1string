#include <iostream>
#include <string>
using namespace std;

int CountABC(const string& str)
{
    int count = 0;
    size_t pos = 0;

    while ((pos = str.find("abc", pos)) != string::npos)
    {
        count++;
        pos++;
    }

    return count;
}

string ReplaceABC(const string& str)
{
    string result = str;
    size_t pos = 0;

    while ((pos = result.find("abc", pos)) != string::npos)
    {
        result.replace(pos, 3, "**");
        pos += 2;
    }

    return result;
}

int main()
{
    string str;
    cout << "Enter string: ";
    getline(cin, str);

    int count = CountABC(str);
    string result = ReplaceABC(str);

    cout << "Count = " << count << endl;
    cout << "Result = " << result << endl;

    return 0;
}