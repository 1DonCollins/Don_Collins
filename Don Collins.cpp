#include <iostream>
using namespace std;
class Roommate {
public:	
	string name;
	int age;
	string studentid;
	string course;
	string college;
	void Describe_roommate(){
		cout<<"Description of my roommate is;"<<endl;
		cout<<"Name-"<<name<<endl;
		cout<<"Age-"<<age<<endl;
		cout<<"Studentid-"<<studentid<<endl;
		cout<<"Course-"<<course<<endl;
		cout<<"College-"<<college<<endl;
	}
};
int main(){
	Roommate my_roommate;
	my_roommate.name="Fred Machage";
	my_roommate.age=22;
	my_roommate.studentid="ENC221-0102/2024";
	my_roommate.course="Geomatic Egineering";
	my_roommate.college="COETEC";
	
	my_roommate.Describe_roommate();
	return 0;
}