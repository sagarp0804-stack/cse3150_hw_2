#include <iostream>
#include <string>
#include "greeting_utils.h"

int main(){
	std::cout << "Enter name: " << std::endl;
	std::string name;
	std::getline(std::cin, name);


	std::string greeting = GreetingUtils::create_message(name);

	char* cstring = GreetingUtils::format_as_c_string(greeting);

	
	std::cout << cstring << std::endl;

	delete[] cstring;

	return 0;
}
