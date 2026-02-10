#pragma once
#include <cstdlib>
#include <ostream>
#include <string>
#include "iostream"


int main(int countArgs, char* args[]){
	if(countArgs == 1){
		std::cout << "1";
	}else{
		try{
			std::string flag(args[1]);
			if(flag == "--help"){
				std::cout << "==================" << std::endl;
				std::cout << "===    HELP    ===" << std::endl;
				std::cout << "==================" << std::endl << std::endl;
			}else{
				std::cout << "Unknow flag use '--help'";
			}

		}catch(...){
			std::cout << "use flag '--help'";
		}
	}
}


