/*
 * XREFs of GetThreadTimes @ 0x180064C50
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002B300 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x18008E6D0 (__security_check_cookie.c)
 */

BOOL __stdcall GetThreadTimes(
        HANDLE hThread,
        LPFILETIME lpCreationTime,
        LPFILETIME lpExitTime,
        LPFILETIME lpKernelTime,
        LPFILETIME lpUserTime)
{
  int InformationThread; // eax
  BOOL result; // eax
  _QWORD ThreadInformation[4]; // [rsp+30h] [rbp-58h] BYREF

  InformationThread = NtQueryInformationThread(hThread, ThreadTimes, ThreadInformation, 0x20u, 0LL);
  if ( InformationThread < 0 )
  {
    BaseSetLastNTError(InformationThread);
    return 0;
  }
  else
  {
    result = 1;
    *lpCreationTime = (struct _FILETIME)ThreadInformation[0];
    *lpExitTime = (struct _FILETIME)ThreadInformation[1];
    *lpKernelTime = (struct _FILETIME)ThreadInformation[2];
    *lpUserTime = (struct _FILETIME)ThreadInformation[3];
  }
  return result;
}
