#include <iostream>
#include "greeting_utils.h"
#include <cstring>

namespace GreetingUtils{
	
	std::string create_message(const std::string& name){
		std::string msg = "Hello, " + name + "!";
		return msg;
	}


	char* format_as_c_string(const std::string& msg){
		
		int msg_size = msg.length();

		char* char_array = new char[msg_size + 1];
		
		for(int i = 0;i < msg_size;i++){
			char_array[i] = msg.at(i);

		}
		
		char_array[msg_size + 1] = '\0';		


		return char_array;
	}	

}
