#include <jni.h>
#include <string>
#include <list>
#include <vector>
#include <string.h>
#include <pthread.h>
#include <list>
#include <vector>
#include <string.h>
#include <pthread.h>
#include <thread>
#include <cstring>
#include <jni.h>
#include <unistd.h>
#include <fstream>
#include <iostream>
#include <unordered_map>
#include <cstdlib>
#include <ctime>
#include <dlfcn.h>
#include <stdio.h>
#include <stdlib.h>
#include <netdb.h>
#include <sys/mman.h>
#include <unistd.h>
#include <sys/ptrace.h>
#include <unwind.h>
#include <dlfcn.h>
#include <libgen.h>
#include <stdint.h>
#include <cstring>
#include <functional>
#include <android/log.h>


class _BYTE;
class _QWORD;
class _DWORD;
class _WORD;
#define _QWORD long
#define _DWORD long
#define _BYTE long
#define _WORD long
#define HOOK_LIB
#define XLog
#define ABase

#include <sys/stat.h>
#include <fcntl.h>
#include <android/log.h>
#include <sys/ptrace.h>
#include <sys/mman.h>
#include "Main/Tools.h" 
#include "Main/Logger.h"
#include "Main/oxorany.h"
#include "Main/obfuscate.h"
#include "Main/Utils.h"
#include "Main/KittyMemory/MemoryPatch.h"

#define targetLibName oxorany("libUE4.so")
#define targetLibName oxorany("libhdmpve.so")
#define targetLibName oxorany("libAntsVoice.so")
#define targetLibName oxorany("libanogs.so")

#define targetLibName OBFUSCATE("libUE4.so")
#define targetLibName OBFUSCATE("libanogs.so")
#define targetLibName OBFUSCATE("libanort.so")
#define targetLibName OBFUSCATE("libhdmpve.so")
#define targetLibName ("libTBlueData.so")
#define targetLibName ("libRoosterNN.so")
#define targetLibName ("libhdmpve.so")
#define targetLibName ("libCrashKit.so")
#define targetLibName ("libITOP.so")
#define targetLibName ("libAntsVoice.so")

DWORD NewBase = 0;
DWORD libUE4Base = 0;
DWORD libanogsBase = 0;
DWORD libanortBase = 0;
DWORD libanogsAlloc = 0;
DWORD libUE4Alloc = 0;

#include "Main/Macros.h"

#define ARM64_SYSREG(reg0, reg1, reg2, reg3, op) (((reg0) & 0x1F) | (((reg1) & 0x1F) << 5) | (((reg2) & 0x7) << 10) | (((reg3) & 0xF) << 16) | (((op) & 0x7) << 20))


unsigned int libanogsSize  = 0;
unsigned int libUE4Size  = 0;
char *Offset;


#define PATCH_LIB
#define __memcpy_chk

struct BacktraceState
{
    void **current;
    void **end;
};








#define HOOK

__int64 (*osub_2328F0)(__int64 a1, const char* a2, char a3);
__int64 hsub_2328F0(__int64 a1, const char* a2, char a3)
{
    if (a2 && strstr(a2, "screenshot") ||
        a2 && strstr(a2, "nw_stp_pnts") ||
        a2 && strstr(a2, "XTask_ob_cdn1.zip_report_acc.img") ||
        a2 && strstr(a2, "anti_profiler") ||
        a2 && strstr(a2, "anti_lose_jnienv") ||
        a2 && strstr(a2, "simu_vap"))
    {
        return 0;
    }

    return osub_2328F0(a1, a2, a3);
}

__int64 sub_4633F4()
{
 return 0LL;
}
__int64 sub_461F04()
{
 return 0LL;
}
__int64 sub_4D4C94()
{
 return 0LL;
}

__int64 sub_5026EC()
{
 return 0LL;
}


////////////////////



void * anogs_thread(void *) {
    LOGI(oxorany("BGMI 3.9 LIBRARY READY..."));
    do {
        sleep(1);
    } while (!isLibraryLoaded(targetLibName));
//============×========×[MAIN HOOKING]×============×=========////

#if defined(__aarch64__) // Compile for arm64 lib only
HOOK_LIB_NO_ORIG("libanogs.so","0x461F04",sub_461F04);
HOOK_LIB_NO_ORIG("libanogs.so","0x4633F4",sub_4633F4);
HOOK_LIB_NO_ORIG("libanogs.so","0x4D4C94",sub_4D4C94);
HOOK_LIB_NO_ORIG("libanogs.so","0x5026EC",sub_5026EC);
HOOK_LIB("libanogs.so","0x2328F0",hsub_2328F0,osub_2328F0);//C16
PATCH_LIB("libanogs.so","0x213360+0x8","C0 03 5F D6");//LOBBY FIXER 
PATCH_LIB("libanogs.so","0x3A564C","C0 03 5F D6");//VIOLATION
PATCH_LIB("libanogs.so","0x2234B0","00 00 80 D2 C0 03 5F D6");
PATCH_LIB("libanogs.so","0x268174","C0 03 5F D6");//3RD-PARTY
PATCH_LIB("libanogs.so","0x3A4CCC","00 00 80 D2 C0 03 5F D6");
PATCH_LIB("libanogs.so","0x39F56C","00 00 80 D2 C0 03 5F D6");
PATCH_LIB("libanogs.so","0x330494","00 00 80 D2 C0 03 5F D6");
PATCH_LIB("libUE4.so","0x583ED40","00 00 80 D2 C0 03 5F D6");
//ELF CHECK
PATCH_LIB("libanogs.so","0x4E057C","00 00 80 D2 C0 03 5F D6");
PATCH_LIB("libanogs.so","0x4E62FC","00 00 80 D2 C0 03 5F D6");
PATCH_LIB("libanogs.so","0x4E778C","00 00 80 D2 C0 03 5F D6");
PATCH_LIB("libanogs.so","0x4E6E1C","00 00 80 D2 C0 03 5F D6");
PATCH_LIB("libanogs.so","0x4E7D64","00 00 80 D2 C0 03 5F D6");
//10 YEAR REMOVER
MemoryPatch::createWithHex("libanogs.so",0x4EDC4C, "00 00 80 52 C0 03 5F D6").Modify();
MemoryPatch::createWithHex("libanogs.so",0x4ED954, "00 00 80 52 C0 03 5F D6").Modify();
//PATCH_LIB("libanogs.so","0x79F3A9A9B8","00 00 80 D2 C0 03 5F D6");


#endif

   
    
return NULL;

}


__attribute__((constructor))
void lib_main() {

    pthread_t ptid;
    pthread_create(&ptid, NULL, anogs_thread, NULL);
}

 
 

