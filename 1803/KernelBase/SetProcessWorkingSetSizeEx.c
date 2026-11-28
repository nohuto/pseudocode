/*
 * XREFs of SetProcessWorkingSetSizeEx @ 0x180005880
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     memset_0 @ 0x18007EA3D (memset_0.c)
 */

BOOL __stdcall SetProcessWorkingSetSizeEx(
        HANDLE hProcess,
        SIZE_T dwMinimumWorkingSetSize,
        SIZE_T dwMaximumWorkingSetSize,
        DWORD Flags)
{
  NTSTATUS v8; // ebx
  NTSTATUS v9; // esi
  _BOOL8 v10; // rdi
  ULONG Privilege[2]; // [rsp+20h] [rbp-A8h] BYREF
  PVOID ReturnedState; // [rsp+28h] [rbp-A0h] BYREF
  _BYTE ProcessInformation[16]; // [rsp+30h] [rbp-98h] BYREF
  SIZE_T v15; // [rsp+40h] [rbp-88h]
  SIZE_T v16; // [rsp+48h] [rbp-80h]
  DWORD v17; // [rsp+80h] [rbp-48h]

  Privilege[0] = 33;
  Privilege[1] = 14;
  memset_0(ProcessInformation, 0, 0x58uLL);
  if ( dwMinimumWorkingSetSize && dwMaximumWorkingSetSize )
  {
    v16 = dwMaximumWorkingSetSize;
    v15 = dwMinimumWorkingSetSize;
    v17 = Flags;
    v8 = RtlAcquirePrivilege(Privilege, 2u, 0, &ReturnedState);
    v9 = NtSetInformationProcess(hProcess, ProcessQuotaLimits, ProcessInformation, 0x58u);
    v10 = v9 >= 0;
    if ( v8 >= 0 )
    {
      RtlReleasePrivilege(ReturnedState);
      ReturnedState = 0LL;
    }
  }
  else
  {
    v9 = -1073741811;
    LODWORD(v10) = 0;
  }
  if ( !v10 )
    BaseSetLastNTError((unsigned int)v9);
  return v10;
}
