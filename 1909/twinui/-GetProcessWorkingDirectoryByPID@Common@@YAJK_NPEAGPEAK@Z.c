/*
 * XREFs of ?GetProcessWorkingDirectoryByPID@Common@@YAJK_NPEAGPEAK@Z @ 0x180186E78
 * Callers:
 *     ?SendAddGameToConfigStoreTelemetry@IsGameManager@@AEAAXK@Z @ 0x180188598 (-SendAddGameToConfigStoreTelemetry@IsGameManager@@AEAAXK@Z.c)
 *     ?GetProcessWorkingDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x18018C1DC (-GetProcessWorkingDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z.c)
 * Callees:
 *     ?GetProcessImageInfoByPID@Common@@YAJKPEAGPEAK01@Z @ 0x180039230 (-GetProcessImageInfoByPID@Common@@YAJKPEAGPEAK01@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B2133 (memset_0.c)
 */

__int64 __fastcall Common::GetProcessWorkingDirectoryByPID(
        DWORD dwProcessId,
        char a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4)
{
  HANDLE v8; // rdi
  signed int LastError; // eax
  int v10; // ebx
  NTSTATUS InformationProcess; // ebx
  signed int v13; // eax
  signed int v14; // eax
  SIZE_T v15; // r9
  signed int v16; // eax
  _BYTE ProcessInformation[8]; // [rsp+30h] [rbp-D0h] BYREF
  LPCVOID lpBaseAddress; // [rsp+38h] [rbp-C8h]
  _BYTE Buffer[32]; // [rsp+60h] [rbp-A0h] BYREF
  LPCVOID v20; // [rsp+80h] [rbp-80h]
  _BYTE v21[36]; // [rsp+3B8h] [rbp+2B8h] BYREF
  int v22; // [rsp+3DCh] [rbp+2DCh]
  _BYTE v23[32]; // [rsp+3E0h] [rbp+2E0h] BYREF
  _BYTE v24[1024]; // [rsp+400h] [rbp+300h] BYREF
  __int64 v25; // [rsp+800h] [rbp+700h]
  __int64 v26; // [rsp+808h] [rbp+708h]
  char v27; // [rsp+810h] [rbp+710h]
  int v28; // [rsp+811h] [rbp+711h]
  __int16 v29; // [rsp+815h] [rbp+715h]
  char v30; // [rsp+817h] [rbp+717h]
  __int64 v31; // [rsp+818h] [rbp+718h]
  __int64 v32; // [rsp+820h] [rbp+720h]
  _BYTE v33[56]; // [rsp+830h] [rbp+730h] BYREF
  unsigned __int16 v34; // [rsp+868h] [rbp+768h]
  LPCVOID v35; // [rsp+870h] [rbp+770h]

  memset_0(Buffer, 0, 0x354uLL);
  memset_0(v21, 0, sizeof(v21));
  v22 = 0;
  memset_0(v23, 0, sizeof(v23));
  memset_0(v24, 0, sizeof(v24));
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0;
  v28 = 0;
  v29 = 0;
  v30 = 0;
  v31 = 0LL;
  v32 = 0LL;
  memset_0(v33, 0, 0x440uLL);
  memset_0(ProcessInformation, 0, 0x30uLL);
  if ( a3 && a4 )
  {
    *a3 = 0;
    v8 = OpenProcess(0x1010u, 0, dwProcessId);
    if ( v8 )
      goto LABEL_10;
    LastError = GetLastError();
    v10 = LastError;
    if ( LastError == 5 )
    {
      if ( a2 )
        return Common::GetProcessImageInfoByPID(dwProcessId, 0LL, 0LL, a3, a4);
    }
    else if ( LastError <= 0 )
    {
      goto LABEL_9;
    }
    v10 = (unsigned __int16)LastError | 0x80070000;
LABEL_9:
    if ( v10 < 0 )
      return (unsigned int)v10;
LABEL_10:
    InformationProcess = NtQueryInformationProcess(v8, ProcessBasicInformation, ProcessInformation, 0x30u, 0LL);
    if ( InformationProcess >= 0 )
      v10 = 0;
    else
      v10 = InformationProcess | 0x10000000;
    if ( v10 >= 0 )
    {
      if ( ReadProcessMemory(v8, lpBaseAddress, Buffer, 0x7C8uLL, 0LL) )
      {
        v10 = 0;
      }
      else
      {
        v13 = GetLastError();
        v10 = v13;
        if ( v13 > 0 )
          v10 = (unsigned __int16)v13 | 0x80070000;
      }
      if ( v10 >= 0 )
      {
        if ( ReadProcessMemory(v8, v20, v33, 0x440uLL, 0LL) )
        {
          v10 = 0;
        }
        else
        {
          v14 = GetLastError();
          v10 = v14;
          if ( v14 > 0 )
            v10 = (unsigned __int16)v14 | 0x80070000;
        }
        if ( v10 >= 0 && v35 )
        {
          v15 = 2LL * *(unsigned int *)a4;
          if ( v34 < v15 )
          {
            if ( ReadProcessMemory(v8, v35, a3, v15, 0LL) )
            {
              v10 = 0;
            }
            else
            {
              v16 = GetLastError();
              v10 = v16;
              if ( v16 > 0 )
                v10 = (unsigned __int16)v16 | 0x80070000;
            }
          }
          else
          {
            v10 = -2147024774;
          }
          *(_DWORD *)a4 = (v34 >> 1) + 1;
        }
      }
    }
    if ( v8 )
      CloseHandle(v8);
    return (unsigned int)v10;
  }
  return 2147500035LL;
}
