#include <iostream>
#include <string>
using namespace std;

int main()
{
	setlocale(LC_ALL, "Rus");
	string s{ "абв гдеё жз ий клмн опрстабвуфхцч ъь абв эюя абв" };
	string word{ "абв" };

	int len_s = s.length();
	s.insert(0, " ");
	s.append(" ");
	word.insert(0, " ");
	word.append(" ");
	int len_w = word.length();
	int cnt = 0;
	for (int i = 0; i <= (len_s - len_w); i++)
	{
		bool k = true;
		for (int j = 0; j < len_w; j++)
		{
			if (s[i + j] != word[j])
			{
				k = false;
				break;
			}
		}
		if (k) cnt++;
	}
	cout << "В этом тексте" << "\n";
	cout << s << "\n";
	cout << "Слов: " << word << " - " << cnt << "\n";
}