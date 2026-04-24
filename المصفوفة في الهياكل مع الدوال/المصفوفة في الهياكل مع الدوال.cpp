#include<iostream>
using namespace std;
struct strinfo {
	string FirstName;
	string LastName;
	int Age;
	string Phone;
};
void Readinfo(strinfo &info) {
	cout << "*********************************************" << endl;
	cout << "Enter First Name: ";
	cin >> info.FirstName;
	cout << "Enter Last Name: ";
	cin >> info.LastName;
	cout << "Enter Age: ";
	cin >> info.Age;
	cout << "Enter Phone: ";
	cin >> info.Phone;
	cout << "*********************************************" << endl;
}
void Printinfo(strinfo &info) {
	cout << "*********************************************" << endl;
	cout << "First Name: " << info.FirstName << endl;
	cout << "Last Name: " << info.LastName << endl;
	cout << "Age: " << info.Age << endl;
	cout << "Phone: " << info.Phone << endl;
	cout << "*********************************************" << endl;

}
void Readpersonsinfo(strinfo persons[2]) {
	Readinfo(persons[0]);
	Readinfo(persons[1]);
}
void Printpersonsinfo(strinfo persons[2]) {
		Printinfo(persons[0]);
		Printinfo(persons[1]);
}
int main() {
	strinfo persons[2];
	Readpersonsinfo(persons);
	Printpersonsinfo(persons);
}