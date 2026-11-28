/*
 * XREFs of SetThreadGroupAffinity @ 0x18008BFE0
 * Callers:
 *     AllocateUserPhysicalPagesNuma @ 0x180101070 (AllocateUserPhysicalPagesNuma.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002B300 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x18008E6D0 (__security_check_cookie.c)
 */

BOOL __stdcall SetThreadGroupAffinity(
        HANDLE hThread,
        const GROUP_AFFINITY *GroupAffinity,
        PGROUP_AFFINITY PreviousGroupAffinity)
{
  int v6; // eax
  _GROUP_AFFINITY ThreadInformation; // [rsp+30h] [rbp-38h] BYREF

  ThreadInformation = 0LL;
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
