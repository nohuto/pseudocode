/*
 * XREFs of ?GetProcessWorkingDirectoryByPID@Common@@YAJK_NPEAGPEAK@Z @ 0x1801681E8
 * Callers:
 *     ?SendAddGameToConfigStoreTelemetry@IsGameManager@@AEAAXK@Z @ 0x180169974 (-SendAddGameToConfigStoreTelemetry@IsGameManager@@AEAAXK@Z.c)
 *     ?GetProcessWorkingDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x18016D628 (-GetProcessWorkingDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z.c)
 * Callees:
 *     ?GetProcessImageInfoByPID@Common@@YAJKPEAGPEAK01@Z @ 0x180043AFC (-GetProcessImageInfoByPID@Common@@YAJKPEAGPEAK01@Z.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B8681 (memset_0.c)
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
  _OWORD ProcessInformation[3]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE Buffer[32]; // [rsp+60h] [rbp-A0h] BYREF
  LPCVOID lpBaseAddress; // [rsp+80h] [rbp-80h]
  __int128 v20; // [rsp+3B8h] [rbp+2B8h]
  __int128 v21; // [rsp+3C8h] [rbp+2C8h]
  __int64 v22; // [rsp+3D8h] [rbp+2D8h]
  __int128 v23; // [rsp+3E0h] [rbp+2E0h]
  __int128 v24; // [rsp+3F0h] [rbp+2F0h]
  _BYTE v25[1024]; // [rsp+400h] [rbp+300h] BYREF
  __int128 v26; // [rsp+800h] [rbp+700h]
  char v27; // [rsp+810h] [rbp+710h]
  int v28; // [rsp+811h] [rbp+711h]
  __int16 v29; // [rsp+815h] [rbp+715h]
  char v30; // [rsp+817h] [rbp+717h]
  __int128 v31; // [rsp+818h] [rbp+718h]
  _BYTE v32[56]; // [rsp+830h] [rbp+730h] BYREF
  unsigned __int16 v33; // [rsp+868h] [rbp+768h]
  LPCVOID v34; // [rsp+870h] [rbp+770h]

  memset_0(Buffer, 0, 0x354uLL);
  v22 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  memset_0(v25, 0, sizeof(v25));
  v27 = 0;
  v28 = 0;
  v29 = 0;
  v26 = 0LL;
  v30 = 0;
  v31 = 0LL;
  memset_0(v32, 0, 0x440uLL);
  memset(ProcessInformation, 0, sizeof(ProcessInformation));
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
      if ( ReadProcessMemory(v8, *((LPCVOID *)&ProcessInformation[0] + 1), Buffer, 0x7C8uLL, 0LL) )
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
        if ( ReadProcessMemory(v8, lpBaseAddress, v32, 0x440uLL, 0LL) )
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
        if ( v10 >= 0 && v34 )
        {
          v15 = 2LL * *(unsigned int *)a4;
          if ( v33 < v15 )
          {
            if ( ReadProcessMemory(v8, v34, a3, v15, 0LL) )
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
          *(_DWORD *)a4 = (v33 >> 1) + 1;
        }
      }
    }
    if ( v8 )
      CloseHandle(v8);
    return (unsigned int)v10;
  }
  return 2147500035LL;
}
