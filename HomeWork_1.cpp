#include <iostream>

using namespace std;
int main() {
	//task 1
	/*
	std::cout << "Enter n-th number of seconds\n";

	float seconds;

	std::cin >> seconds;

	std::cout << "seconds in an hour: ";
	std::cout << seconds / 3600 << '\n';

	std::cout << "seconds in a minute : ";
	std::cout << seconds / 60 << '\n';

	std::cout << "seconds: ";
	std::cout << seconds;
	*/
	//task 2
	/*
	float griven;

	std::cout << "Enter n-th number of griven\n";

	std::cin >> griven;

	std::cout << "steps: " << griven * 4 << '\n';
	std::cout << "griven: " << (int)griven << '\n';
	*/
	//task 3
	/*
	std::cout << "Enter distance\n";

	int distance;

	std::cin >> distance;

	int min, sec;

	std::cout << "Enter (min and sek): ";
	std::cin >> min >> sec;

	int time = min * 60 + sec;

	std::cout << "Speed: " << (distance / 1000.0) / time * 3600 << " km/h\n";
	*/

	//task 4
	/*
	int days;
	std::cout << "Enter days: ";
	
	std::cin >> days;

	std::cout << "Week: " << days / 7 << '\n';
	std::cout << "Days: " << days % 7 << '\n';
	*/

	//task 5
	/*
	float distance, time, speed;

	std::cout << "Enter distance: ";
	std::cin >> distance;

	std::cout << "Enter time: ";
	std::cin >> time;

	speed = distance / time;
	std::cout << "The speed for which you need to drive: " << speed << "km/h";
	*/

	//task 6
	/*
	float distance, consumption;
	float price1, price2, price3;
	float fuel, cost1, cost2, cost3;

	cout << "Enter distance: ";
	cin >> distance;

	cout << "Enter fuel consumption (per 100 km): ";
	cin >> consumption;

	cout << "Enter price of A95: ";
	cin >> price1;

	cout << "Enter price of A92: ";
	cin >> price2;

	cout << "Enter price of Diesel: ";
	cin >> price3;

	fuel = distance * consumption / 100;

	cost1 = fuel * price1;
	cost2 = fuel * price2;
	cost3 = fuel * price3;

	cout << "Type    Price    Cost\n";

	cout << "A95     " << price1 << "    " << cost1 << '\n';
	cout << "A92     " << price2 << "    " << cost2 << '\n';
	cout << "Diesel  " << price3 << "    " << cost3 << '\n';
	*/

	//task 7
	/*
	int seconds; 
	int hour, min, sec;
	int to_midnight;
	int tm_hours, tm_min, tm_sec;

	cout << "Enter time in second: ";
	cin >> seconds;

	hour = seconds / 3600;
	min = (seconds % 3600) / 60;
	sec = seconds % 60;

	cout << "The time is now \n";
	cout << "hour: " << hour << ",minutes: " << min << ",seconds: " << sec << '\n';

	to_midnight = 86400 - seconds;

	tm_hours = to_midnight / 3600;
	tm_min = (to_midnight % 3600) / 60;
	tm_sec = to_midnight % 60;

	cout << "until midnight \n";
	cout << "hour: " << tm_hours << ",minutes: " << tm_min << ",seconds: " << tm_sec;
	*/

	//task 8
	
	int seconds;
	cout << "Enter seconds: ";
	cin >> seconds;

	int workDay = 8 * 3600;
	int remaining = workDay - seconds;
	int hoursLeft = remaining / 3600;

	cout << "Hours left: " << hoursLeft;
}