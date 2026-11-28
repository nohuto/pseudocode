/*
 * XREFs of GetProcessWorkingSetSizeEx @ 0x180005D60
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 */

BOOL __stdcall GetProcessWorkingSetSizeEx(
        HANDLE hProcess,
        PSIZE_T lpMinimumWorkingSetSize,
        PSIZE_T lpMaximumWorkingSetSize,
        PDWORD Flags)
{
  BOOL v7; // ebx
  NTSTATUS InformationProcess; // eax
  _BYTE ProcessInformation[16]; // [rsp+30h] [rbp-98h] BYREF
  ULONG_PTR v11; // [rsp+40h] [rbp-88h]
  ULONG_PTR v12; // [rsp+48h] [rbp-80h]
  DWORD v13; // [rsp+80h] [rbp-48h]

  v7 = 1;
  InformationProcess = NtQueryInformationProcess(hProcess, ProcessQuotaLimits, ProcessInformation, 0x58u, 0LL);
  if ( InformationProcess < 0 )
  {
    v7 = 0;
    BaseSetLastNTError((unsigned int)InformationProcess);
  }
  else
  {
    *lpMinimumWorkingSetSize = v11;
    *lpMaximumWorkingSetSize = v12;
    *Flags = v13;
  }
  return v7;
}
