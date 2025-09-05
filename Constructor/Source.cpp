#include<iostream>
using namespace std;

class Car
{
private:
	char* model;
	char* country;
	char* color;
	int year;
	double price;
public:
	Car()
	{
		model = nullptr;
		country = nullptr;
		color = nullptr;
		year = 0;
		price = 0;
	}
	Car(const char* m, const char* c, const char* clr, int y, double p)
	{
		model = new char[strlen(m) + 1];
		strcpy_s(model, strlen(m) + 1, m);

		country = new char[strlen(c) + 1];
		strcpy_s(country, strlen(c) + 1, c);

		color = new char[strlen(clr) + 1];
		strcpy_s(color, strlen(clr) + 1, clr);

		year = y;
		price = p;
	}
	~Car()
	{
		delete[] model;
		delete[] country;
		delete[] color;
	}

	char* GetModel()
	{
		return model;
	}
	void SetModel(const char* m)
	{
		if (model != nullptr)
		{
			delete[] model;
		}
		model = new char[strlen(m) + 1];
		strcpy_s(model, strlen(m) + 1, m);
	}

	char* GetCountry()
	{
		return country;
	}
	void SetCountry(const char* c)
	{
		if (country != nullptr)
		{
			delete[] country;
		}
		country = new char[strlen(c) + 1];
		strcpy_s(country, strlen(c) + 1, c);
	}

	char* GetColor()
	{
		return color;
	}
	void SetColor(const char* clr)
	{
		if (color != nullptr)
		{
			delete[] color;
		}
		color = new char[strlen(clr) + 1];
		strcpy_s(color, strlen(clr) + 1, clr);
	}

	int GetYear()
	{
		return year;
	}
	void SetYear(int y)
	{
		year = y;
	}

	double GetPrice()
	{
		return price;
	}
	void SetPrice(double p)
	{
		price = p;
	}

	void Input()
	{
		cout << "Enter model: ";
		cin >> model;

		cout << "\nEnter country: ";
		cin >> country;

		cout << "\nEnter color: ";
		cin >> color;

		cout << "\nEnter year: ";
		cin >> year;

		cout << "\nEnter price: ";
		cin >> price;
	}
	void Print()
	{
		cout << "Model: " << model << "\tCountry: " << country << "\tColor: " << color << "\tYear: " << year << "\tPrice: " << price << endl;
	}
};

int main()
{
	Car obj1("myModel", "Ukraine", "white", 2025, 1000);

	obj1.Print();

	char* model = obj1.GetModel();
	cout << model << endl;

	obj1.Input();

	obj1.Print();
}