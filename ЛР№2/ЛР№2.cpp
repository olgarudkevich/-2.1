#include <iostream>
#include <string>
#include <windows.h>
using namespace std;

int main()
{

	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
    string color_ukr;
    cout << "Введіть назву кольору українською: ";
    getline(cin, color_ukr);

    string color_eng;

    if (color_ukr == "червоний") color_eng = "red";
    else if (color_ukr == "синій") color_eng = "blue";
    else if (color_ukr == "зелений") color_eng = "green";
    else if (color_ukr == "жовтий") color_eng = "yellow";
    else if (color_ukr == "чорний") color_eng = "black";
    else if (color_ukr == "білий") color_eng = "white";
    else if (color_ukr == "фіолетовий") color_eng = "purple";
    else if (color_ukr == "помаранчевий") color_eng = "orange";
    else color_eng = "Невідомий колір";

    cout << "Назва кольору англійською: " << color_eng << endl;

    return 0;
}