#include <iostream>
#include <thread>
#ifdef __QNXNTO__
#include <sys/neutrino.h>
#include <sys/netmgr.h>
#endif
int main(){int faults=0;std::cout<<"sequence,value,status\n";for(int i=0;i<10;i++){bool bad=i==4||i==7;faults+=bad;std::cout<<i<<","<<(bad?-1:20+i)<<","<<(bad?"INVALID":"OK")<<"\n";}return faults==2?0:1;}
