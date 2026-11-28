/*
 * XREFs of ?GetProcessWorkingDirectoryByPID@Common@@YAJK_NPEAGPEAK@Z @ 0x180188138
 * Callers:
 *     ?SendAddGameToConfigStoreTelemetry@IsGameManager@@AEAAXK@Z @ 0x180189858 (-SendAddGameToConfigStoreTelemetry@IsGameManager@@AEAAXK@Z.c)
 *     ?GetProcessWorkingDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x18018D408 (-GetProcessWorkingDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z.c)
 * Callees:
 *     ?GetProcessImageInfoByPID@Common@@YAJKPEAGPEAK01@Z @ 0x180082D88 (-GetProcessImageInfoByPID@Common@@YAJKPEAGPEAK01@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 */

__int64 __fastcall Common::GetProcessWorkingDirectoryByPID(
        DWORD pid,
        bool fCanReturnParentDirectory,
        wchar_t *workingDirBuf,
        unsigned int *workingDirBufSize)
{
  HANDLE v8; // rdi
  signed int LastError; // eax
  int v10; // ebx
  NTSTATUS v12; // ebx
  signed int v13; // eax
  signed int v14; // eax
  SIZE_T v15; // r9
  signed int v16; // eax
  _PROCESS_BASIC_INFORMATION basicInfo; // [rsp+30h] [rbp-D0h] BYREF
  _PEB Peb; // [rsp+60h] [rbp-A0h] BYREF
  _RTL_USER_PROCESS_PARAMETERS ProcessParameters; // [rsp+830h] [rbp+730h] BYREF

  memset_0(&Peb, 0, 0x354uLL);
  memset_0(&Peb.WerRegistrationData, 0, 0x24uLL);
  *(_DWORD *)Peb.Padding6 = 0;
  memset_0(&Peb.CsrServerReadOnlySharedMemoryBase, 0, 0x20uLL);
  memset_0(Peb.WaitOnAddressHashTable, 0, sizeof(Peb.WaitOnAddressHashTable));
  memset(&Peb.TelemetryCoverageHeader, 0, 40);
  memset_0(&ProcessParameters, 0, sizeof(ProcessParameters));
  memset_0(&basicInfo, 0, sizeof(basicInfo));
  if ( workingDirBuf && workingDirBufSize )
  {
    *workingDirBuf = 0;
    v8 = OpenProcess(0x1010u, 0, pid);
    if ( v8 )
      goto LABEL_10;
    LastError = GetLastError();
    v10 = LastError;
    if ( LastError == 5 )
    {
      if ( fCanReturnParentDirectory )
        return Common::GetProcessImageInfoByPID(pid, 0LL, 0LL, workingDirBuf, workingDirBufSize);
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
    v12 = NtQueryInformationProcess(v8, ProcessBasicInformation, &basicInfo, 0x30u, 0LL);
    if ( v12 >= 0 )
      v10 = 0;
    else
      v10 = v12 | 0x10000000;
    if ( v10 >= 0 )
    {
      if ( ReadProcessMemory(v8, basicInfo.PebBaseAddress, &Peb, 0x7C8uLL, 0LL) )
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
        if ( ReadProcessMemory(v8, Peb.ProcessParameters, &ProcessParameters, 0x440uLL, 0LL) )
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
        if ( v10 >= 0 && ProcessParameters.CurrentDirectory.DosPath.Buffer )
        {
          v15 = 2LL * *workingDirBufSize;
          if ( ProcessParameters.CurrentDirectory.DosPath.Length < v15 )
          {
            if ( ReadProcessMemory(v8, ProcessParameters.CurrentDirectory.DosPath.Buffer, workingDirBuf, v15, 0LL) )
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
          *workingDirBufSize = (ProcessParameters.CurrentDirectory.DosPath.Length >> 1) + 1;
        }
      }
    }
    if ( v8 )
      CloseHandle(v8);
    return (unsigned int)v10;
  }
  return 2147500035LL;
}
