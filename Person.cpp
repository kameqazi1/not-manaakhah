#include <iostream>
#include <string>
#include <vector>
#include "Person.h"

Person::Person(){}

Person::Person(const std::string& name, const std::string& address):
name(name), address(address), ID(123){
}

Person::~Person(){}

void Person::setPhoneNumber(const std::string& phoneNumber){
	Person::phoneNumber = phoneNumber;
}

std::string Person::getPhoneNumber() const{
	return Person::phoneNumber;
}

// void Person::greeting() const{
// 	std::cout << "Hello, I am "<<Person::name << ", my ID is " <<
// 	Person::ID <<std::endl;
// }

