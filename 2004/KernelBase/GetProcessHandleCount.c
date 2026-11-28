/*
 * XREFs of GetProcessHandleCount @ 0x180107A00
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002B300 (BaseSetLastNTError.c)
 */

BOOL __stdcall GetProcessHandleCount(HANDLE hProcess, PDWORD pdwHandleCount)
{
  int v3; // eax
  DWORD ProcessInformation; // [rsp+50h] [rbp+18h] BYREF

  v3 = NtQueryInformationProcess(hProcess, ProcessHandleCount, &ProcessInformation, 4u, 0LL);
  if ( v3 >= 0 )
  {
    *pdwHandleCount = ProcessInformation;
    return 1;
  }
  else
  {
    BaseSetLastNTError(v3);
    return 0;
  }
}
