// Justine C. Escueta
// COE 251
// Prof: Engr. Marlon Bagara

// Fourth Problem

// Libraries
#include <iomanip> // Library for fixed decimal places
#include <iostream>
#include <conio.h>
#include <math.h>
#include <windows.h>
#include <process.h>

// Namespace std
using namespace std; 

// gotoxy
void gotoxy (int,int);
void clrscr();
void gotoxy(int x,int y)
{
	HANDLE hConsoleOutput;
	COORD dwCursorPosition;
	cout.flush();
	dwCursorPosition.X=x;
	dwCursorPosition.Y=y;
	hConsoleOutput=GetStdHandle(STD_OUTPUT_HANDLE);
	SetConsoleCursorPosition(hConsoleOutput,dwCursorPosition);
}
void clrscr()
{
	system("cls");
}

// Main Function
int main()
{
	// Declaration of Variables
	int _cdc, _tc;
	float _cd, _totalc;
	
	// Header
	gotoxy(20, 2); cout<<"H E L L O !  G O O D  D A Y !";
	
	// Input
	
	// Input for the Call Destination Code
	gotoxy(5, 5); cout<<"Input Call Destination Code: "; cin>>_cdc;
	// Input for the Time Code
	gotoxy(5, 6); cout<<"Input Time Code: "; cin>>_tc;
	// Input for Call Duration
	gotoxy(5,7); cout<<"Input Call Duration (minutes): "; cin>>_cd;
	
	// If statement if the Time Code is 1
	if(_tc == 1) // If statement for off-peak
	{
		if(_cdc == 1 || _cdc == 2 || _cdc == 3) // nested If statement for Same Network, Other Network, and Landline
		{
		_totalc = _cd * 8; // Variable Initialization
		gotoxy(5, 9); cout<<"The total cost charge is "<<fixed<<setprecision(2)<<_totalc<<" pesos";	// Output	
		}
		else if(_cdc == 4) // nested Else If statement for National Direct
		{
			_totalc = _cd * 11; // Variable Initialization
			gotoxy(5, 9); cout<<"The total cost charge is "<<fixed<<setprecision(2)<<_totalc<<" pesos";	// Output
		}
		else if(_cdc == 5) // nested Else if statement for International Direct
		{
		   _totalc = _cd * 20; // Variable Initialization
		   gotoxy(5, 9); cout<<"The total cost charge is "<<fixed<<setprecision(2)<<_totalc<<" pesos"; // Output 
		}
		else // Else statement if out of range
		{
			gotoxy(29, 9); cout<<"Out of Range"; // Output 
		}
	}
	else if(_tc == 2) // If statement if the Time is 2
	{
		if(_cdc == 1) // nested if statement for Same Network
		{
			_totalc = _cd * 3;  // Variable Initialization
			gotoxy(5, 9); cout<<"The total cost charge is "<<fixed<<setprecision(2)<<_totalc<<" pesos";   // Output
		}
		else if(_cdc == 2 || _cdc == 3) // nested Else if statement for Other Network and Landline
		{
			_totalc = _cd * 4; // Variable Initialization 
			gotoxy(5, 9); cout<<"The total cost charge is "<<fixed<<setprecision(2)<<_totalc<<" pesos";  // Output
		}
		else if(_cdc == 4) // nested Else if statement for National Direct
		{
			_totalc = _cd * 7;  // Variable Initialization 
			gotoxy(5, 9); cout<<"The total cost charge is "<<fixed<<setprecision(2)<<_totalc<<" pesos";  // Output
		}
		else if(_cdc == 5) // nested Else if statement for International Direct
		{
			_totalc = _cd * 20; // Variable Initialization
			gotoxy(5, 9); cout<<"The total cost charge is "<<fixed<<setprecision(2)<<_totalc<<" pesos"; // Output
		}
		else // Else statement if out of range
		{
			gotoxy(29, 9); cout<<"Out of Range"; // Output
		}
	}
	else // Else statement if the time zone is out of range
	{
		gotoxy(29, 9); cout<<"Out of Range"; // Output
	}
	
	getch();
}