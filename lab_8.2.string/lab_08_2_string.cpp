#include <iostream>
#include <string>

using namespace std;

string DeleteBrackets(string& s)
{
	size_t openPos, closePos;

	while ((openPos = s.find('(')) != -1)
	{
		closePos = s.find(')', openPos);
		if (closePos == -1)
		{
			cerr << "Error: no closing bracket" << endl;
			return "";
		}

		size_t nextOpen = s.find('(', openPos + 1);
		if (nextOpen!= -1 && nextOpen<closePos)
		{
			cerr << "Error: nested brackets" << endl;
			return "";
		}
		s.erase(openPos, closePos - openPos + 1);
	}
	return s;
}

int main()
{
	string str;

	cout << "Enter string (with brackets): ";
	getline(cin, str);

	cout << "Modified: " << DeleteBrackets(str);

	return 0;
}