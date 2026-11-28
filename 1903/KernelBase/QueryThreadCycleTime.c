/*
 * XREFs of QueryThreadCycleTime @ 0x180064EB0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002ECD0 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 */

BOOL __stdcall QueryThreadCycleTime(HANDLE ThreadHandle, PULONG64 CycleTime)
{
  BOOL v2; // ebx
  int v4; // eax
  unsigned __int64 ThreadInformation; // [rsp+30h] [rbp-28h] BYREF

  v2 = 0;
  v4 = NtQueryInformationThread(ThreadHandle, ThreadCycleTime, &ThreadInformation, 0x10u, 0LL);
  if ( v4 < 0 )
  {
    BaseSetLastNTError(v4);
  }
  else
  {
    v2 = 1;
    *CycleTime = ThreadInformation;
  }
  return v2;
}
