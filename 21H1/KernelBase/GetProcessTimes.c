/*
 * XREFs of GetProcessTimes @ 0x180064820
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002AEF0 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x18008E0E0 (__security_check_cookie.c)
 */

BOOL __stdcall GetProcessTimes(
        HANDLE hProcess,
        LPFILETIME lpCreationTime,
        LPFILETIME lpExitTime,
        LPFILETIME lpKernelTime,
        LPFILETIME lpUserTime)
{
  int InformationProcess; // eax
  _QWORD ProcessInformation[4]; // [rsp+30h] [rbp-58h] BYREF

  InformationProcess = NtQueryInformationProcess(hProcess, ProcessTimes, ProcessInformation, 0x20u, 0LL);
  if ( InformationProcess < 0 )
  {
    BaseSetLastNTError(InformationProcess);
    return 0;
  }
  else
  {
    *lpCreationTime = (struct _FILETIME)ProcessInformation[0];
    *lpExitTime = (struct _FILETIME)ProcessInformation[1];
    *lpKernelTime = (struct _FILETIME)ProcessInformation[2];
    *lpUserTime = (struct _FILETIME)ProcessInformation[3];
    return 1;
  }
}
