#include <iostream>
#include <filesystem>
#include <chrono>
#include <thread>

//#include "FileMonitor.h"

namespace fs = std::filesystem; // сокращение для filesystem





int main(){

    std::cout<<"Enter path to file: ";
    std::string pathFile_str;
    std::cin>>pathFile_str;

    fs::path path(pathFile_str);    // filesystem::path - подкласс filesystem для пути к файлу

    // E:\Z_vsyakoe_dla_echeby\4k2sem\Technologii_Programmirovania(Andreeva)\laba1\try2\Victim.txt
    while(true){
        if(fs::exists(path)){           // существует ли файл по пути path
            std::cout<<"Filename: "<<path.filename()<<'\n';
            std::cout<<"Filesize: "<<fs::file_size(path)<<" bytes\n";
            std::cout<<"============================================================\n";
        }else{
            std::cout<<"File does not exist.\n";
        }
        std::this_thread::sleep_for(std::chrono::seconds(2));
    }

    return 0;
}
