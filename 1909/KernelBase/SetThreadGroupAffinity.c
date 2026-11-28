/*
 * XREFs of SetThreadGroupAffinity @ 0x180089390
 * Callers:
 *     AllocateUserPhysicalPagesNuma @ 0x1800F66A0 (AllocateUserPhysicalPagesNuma.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002EEB0 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 */

BOOL __stdcall SetThreadGroupAffinity(
        HANDLE hThread,
        const GROUP_AFFINITY *GroupAffinity,
        PGROUP_AFFINITY PreviousGroupAffinity)
{
  int v6; // eax
  _GROUP_AFFINITY ThreadInformation; // [rsp+30h] [rbp-38h] BYREF

  ThreadInformation = (_GROUP_AFFINITY)0LL;
  if ( PreviousGroupAffinity
    && (v6 = NtQueryInformationThread(hThread, ThreadGroupInformation, &ThreadInformation, 0x10u, 0LL), v6 < 0)
    || (v6 = NtSetInformationThread(hThread, ThreadGroupInformation, (PVOID)GroupAffinity, 0x10u), v6 < 0) )
  {
    BaseSetLastNTError(v6);
    return 0;
  }
  else
  {
    if ( PreviousGroupAffinity )
      *PreviousGroupAffinity = ThreadInformation;
    return 1;
  }
}
