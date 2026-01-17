#include <iostream>
using namespace std;

class Time
{
private:
	int hours;
	int minutes;
	int seconds;
public:
#pragma region Constructor
	Time()
	{
		hours = 0;
		minutes = 0;
		seconds = 0;
	}
	Time(int hours, int minutes, int seconds)
	{
		this->hours = hours;
		this->minutes = minutes;
		this->seconds = seconds;
	}
	explicit Time(int seconds)
	{
		this->hours = seconds / 3600;
		this->minutes = seconds / 60 % 60;
		this->seconds = seconds % 60;
	}
#pragma endregion
	void printTime()const
	{
		cout << (hours < 10 ? "0" : "") << hours << ":" << (minutes < 10 ? "0" : "") << minutes << ":" << (seconds < 10 ? "0" : "") << seconds << endl;
	}
	int ConvertToSeconds()const
	{
		return hours * 3600 + minutes * 60 + seconds;
	}
	void increaseTime()
	{
		int total = ConvertToSeconds() + 1;
		hours = total / 3600;
		minutes = total / 60 % 60;
		seconds = total % 60;
	}
#pragma region Operators +, -, *, /
	Time operator + (const Time& other)const
	{
		Time res(this->ConvertToSeconds() + other.ConvertToSeconds());
		return res;
	}
	Time operator - (const Time& other)const
	{
		Time res(abs((this->ConvertToSeconds() - other.ConvertToSeconds())));
		return res;
	}
	Time operator * (const Time& other)const
	{
		Time res(this->ConvertToSeconds() * other.ConvertToSeconds());
		return res;
	}
	Time operator / (const Time& other)const
	{
		Time res(this->ConvertToSeconds() / other.ConvertToSeconds());
		return res;
	}
#pragma endregion

#pragma region Operators > < >= <= == !=
	bool operator > (const Time& other)const
	{
		return ConvertToSeconds() > other.ConvertToSeconds();
	}
	bool operator < (const Time& other)const
	{
		return ConvertToSeconds() < other.ConvertToSeconds();
	}
	bool operator >= (const Time& other)const
	{
		return ConvertToSeconds() >= other.ConvertToSeconds();
	}
	bool operator <= (const Time& other)const
	{
		return ConvertToSeconds() <= other.ConvertToSeconds();
	}
	bool operator == (const Time& other)const
	{
		return ConvertToSeconds() == other.ConvertToSeconds();
	}
	bool operator != (const Time& other)const
	{
		return ConvertToSeconds() != other.ConvertToSeconds();
	}
#pragma endregion
};

int main()
{
	Time t(8, 37, 54);
	Time t1(11, 25, 38);
	cout << "First time before increasing" << endl;
	t.printTime();
	cout << "----------------------------" << endl;
	cout << "First time after increasing" << endl;
	t.increaseTime();
	t.printTime();
	cout << "---------------------------" << endl;
	cout << "Second time before increasing" << endl;
	t1.printTime();
	cout << "-----------------------------" << endl;
	cout << "Second time after increasing" << endl;
	t1.increaseTime();
	t1.printTime();
	cout << "----------------------------" << endl;

	Time res = t + t1;
	cout << "Sum = ";
	res.printTime();
	cout << "--------------" << endl;

	res = t - t1;
	cout << "Dif = ";
	res.printTime();
	cout << "--------------" << endl;

	res = t * t1;
	cout << "Multy = ";
	res.printTime();
	cout << "--------------------" << endl;

	res = t / t1;
	cout << "Div = ";
	res.printTime();
	cout << "--------------" << endl;

	if (t > t1)
		cout << "t > t1" << endl;
	else
		cout << "t < t1" << endl;
	cout << "------" << endl;
	if (t >= t1)
		cout << "t >= t1" << endl;
	else
		cout << "t <= t1" << endl;
	cout << "-------" << endl;
	if (t == t1)
		cout << "t = t1" << endl;
	else
		cout << "t != t1" << endl;	
	cout << "-------" << endl;
}

