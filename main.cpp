#include <iostream>
#include <fstream>
#include <vector>
#include <sstream>
#include <iomanip>

using std::ifstream;
using std::string;
struct IMUData { 
  double t, ax, ay, az; 
};
void dataChecker(IMUData d);
void count(const std::vector<IMUData>& d);
void averageAz(const std::vector<IMUData>& d);
void minAz(const std::vector<IMUData>& d);
void maxAz(const std::vector<IMUData>& d);


int main(){
  std::vector <IMUData> data;
  string line;
  ifstream inFile("imu_samples_with_errors.csv");
  if(!inFile){
    std::cerr<<"Could not open file, exiting";
    exit(0);
  }
  std::getline(inFile,line); //skip header

  // Read data lines
  while (std::getline(inFile, line)) {
    std::stringstream ss(line);
    IMUData d;
    std::string value;
    std::getline(ss, value, ','); d.t  = std::stod(value);
    std::getline(ss, value, ','); d.ax = std::stod(value);
    std::getline(ss, value, ','); d.ay = std::stod(value);
    std::getline(ss, value, ','); d.az = std::stod(value);
    data.push_back(d);
    }
  count(data);
  averageAz(data);
  minAz(data);
  maxAz(data);


  inFile.close();
  return 0;
}
void count(const std::vector<IMUData>& d){
  std::cout<<"\nAmount of data entries: " << d.size();
}
void averageAz(const std::vector<IMUData>& d){
  double average;
  for(int i=0; i < d.size(); i++){
    average += d[i].az;
  }
  std::cout << std::fixed << std::setprecision(3);
  if(d.size()!=0){
    std::cout<<"\nAverage speed in z direction: " << (average/(double)d.size());
  }else{
    std::cout<<"\nNo values";
  }
}
void minAz(const std::vector<IMUData>& d){
  double min = d[0].az;
  int tMin = 0;
  for(int i = 1;i<d.size();i++){
    if(min > d[i].az){
      min = d[i].az;
      tMin = i;
    }
  }
  if(d.size()!=0){
     std::cout<<"\nLowest speed in z direction: " << min << "At time: " << d[tMin].t;;
  }else{
    std::cout<<"\nNo values";
  } 
}
void maxAz(const std::vector<IMUData>& d){
  double max = d[0].az;
  int tMax = 0;
  for(int i = 1;i<d.size();i++){
    if(max < d[i].az){
      max = d[i].az;
      tMax = i;
    }
  }  
  if(d.size()!=0){
    std::cout<<"\nHighest speed in z direction: " << max << "At time: " << d[tMax].t;
  }else{
    std::cout<<"\nNo values";
  } 
}
void dataChecker(IMUData d){

}

//hey there here is some new stuff to pull
