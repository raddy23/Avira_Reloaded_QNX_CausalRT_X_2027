#include <iostream>
#include <thread>
#ifdef __QNXNTO__
#include <sys/neutrino.h>
#include <sys/netmgr.h>
#endif
int main(){int budget=100; int misses=0; for(int i=0;i<6;i++){int exec=40+i*8, wait=i==4?90:10; int total=exec+wait; bool miss=total>budget; misses+=miss; std::cout<<i<<","<<total<<","<<(miss?(wait>exec?"WAIT":"EXECUTION"):"OK")<<"\n";} return misses==1?0:1;}
