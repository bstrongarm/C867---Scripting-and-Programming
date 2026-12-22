#include <iostream>
#include "roster.h"
using namespace std;

int main() {

	//Project title and student name
	cout << "C867: Scripting and Programming Applications" << endl;
	cout << "Programming Language: C++" << endl;
	cout << "Name: Brent Armstrong" << endl;
	cout << "Student ID: 010939650" << endl;
	cout << "Western Governors University" << endl;
	cout << endl;

	int numStudents = 5;

	const string studentData[5] =
	{
		"A1,John,Smith,John1989@gm ail.com,20,30,35,40,SECURITY",
		"A2,Suzan,Erickson,Erickson_1990@gmailcom,19,50,30,40,NETWORK",
		"A3,Jack,Napoli,The_lawyer99yahoo.com,19,20,40,33,SOFTWARE",
		"A4,Erin,Black,Erin.black@comcast.net,22,50,58,40,SECURITY",
		"A5,Brent,Armstrong,barms93@wgu.edu,36,120,180,60,SOFTWARE"
	};

	Roster* ros = new Roster(numStudents);
	for (int i = 0; i < numStudents; i++)
	{
		ros->parseThenAdd(studentData[i]);
	}

	cout << "Displaying all students " << endl;
	ros->printAll();
	cout << endl;
	cout << endl;

	cout << "Displaying invalid emails:";
	ros->printInvalidEmails();
	cout << endl;

	cout << "Displaying average days left in the course: " << endl;
	for (int i = 0; i < numStudents; i++) {
		ros->printAverageDaysInCourse(ros->getStudent(i)->getStudentID());
	}
	cout << endl;

	ros->printByDegreeProgram(DegreeProgram::SOFTWARE);
	cout << endl;

	cout << "Remove student A3: " << endl;
	ros->remove("A3");
	cout << "Done" << endl;

	cout << "Printing Roster: " << endl;
	ros->printAll();
	cout << "Done" << endl;

	cout << "Remove student A3: " << endl;
	ros->remove("A3");
	cout << "Done" << endl;

	system("pause");

	return 0;
}