/*
 * XREFs of ?GetProcessWorkingDirectoryByPID@Common@@YAJK_NPEAGPEAK@Z @ 0x180115720
 * Callers:
 *     ?SendAddGameToConfigStoreTelemetry@IsGameManager@@AEAAXK@Z @ 0x1801177CC (-SendAddGameToConfigStoreTelemetry@IsGameManager@@AEAAXK@Z.c)
 *     ?GetProcessWorkingDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x18011AE30 (-GetProcessWorkingDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z.c)
 * Callees:
 *     ?GetProcessImageInfoByPID@Common@@YAJKPEAGPEAK01@Z @ 0x180035638 (-GetProcessImageInfoByPID@Common@@YAJKPEAGPEAK01@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 */

__int64 __fastcall Common::GetProcessWorkingDirectoryByPID(DWORD dwProcessId, char a2, char *a3, unsigned __int16 *a4)
{
  HANDLE v8; // rdi
  signed int LastError; // eax
  int v10; // ebx
  NTSTATUS InformationProcess; // ebx
  signed int v13; // eax
  signed int v14; // eax
  SIZE_T v15; // r9
  signed int v16; // eax
  _BYTE ProcessInformation[8]; // [rsp+30h] [rbp-C48h] BYREF
  LPCVOID lpBaseAddress; // [rsp+38h] [rbp-C40h]
  _BYTE v19[56]; // [rsp+60h] [rbp-C18h] BYREF
  unsigned __int16 v20; // [rsp+98h] [rbp-BE0h]
  LPCVOID v21; // [rsp+A0h] [rbp-BD8h]
  _BYTE Buffer[32]; // [rsp+470h] [rbp-808h] BYREF
  LPCVOID v23; // [rsp+490h] [rbp-7E8h]

  memset_0(Buffer, 0, 0x7B8uLL);
  memset_0(v19, 0, 0x410uLL);
  memset_0(ProcessInformation, 0, 0x30uLL);
  if ( a3 && a4 )
  {
    *(_WORD *)a3 = 0;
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
      if ( ReadProcessMemory(v8, lpBaseAddress, Buffer, 0x7B8uLL, 0LL) )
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
        if ( ReadProcessMemory(v8, v23, v19, 0x410uLL, 0LL) )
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
        if ( v10 >= 0 && v21 )
        {
          v15 = 2LL * *(unsigned int *)a4;
          if ( v20 < v15 )
          {
            if ( ReadProcessMemory(v8, v21, a3, v15, 0LL) )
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
          *(_DWORD *)a4 = (v20 >> 1) + 1;
        }
      }
    }
    if ( v8 )
      CloseHandle(v8);
    return (unsigned int)v10;
  }
  return 2147500035LL;
}
