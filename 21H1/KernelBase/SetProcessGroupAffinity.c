/*
 * XREFs of SetProcessGroupAffinity @ 0x180107EF0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002AEF0 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x18008E0E0 (__security_check_cookie.c)
 */

__int64 __fastcall SetProcessGroupAffinity(HANDLE ProcessHandle, PVOID ProcessInformation, _OWORD *a3)
{
  int v6; // eax
  __int128 ProcessInformationa; // [rsp+30h] [rbp-38h] BYREF

  ProcessInformationa = 0LL;
  if ( a3
    && (v6 = NtQueryInformationProcess(ProcessHandle, ProcessAffinityMask, &ProcessInformationa, 0x10u, 0LL), v6 < 0)
    || (v6 = NtSetInformationProcess(ProcessHandle, ProcessAffinityMask, ProcessInformation, 0x10u), v6 < 0) )
  {
    BaseSetLastNTError(v6);
    return 0LL;
  }
  else
  {
    if ( a3 )
      *a3 = ProcessInformationa;
    return 1LL;
  }
}
