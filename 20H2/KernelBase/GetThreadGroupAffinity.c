/*
 * XREFs of GetThreadGroupAffinity @ 0x180128CF0
 * Callers:
 *     AllocateUserPhysicalPagesNuma @ 0x1801235A0 (AllocateUserPhysicalPagesNuma.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180035BF0 (BaseSetLastNTError.c)
 */

BOOL __stdcall GetThreadGroupAffinity(HANDLE hThread, PGROUP_AFFINITY GroupAffinity)
{
  int InformationThread; // eax

  InformationThread = NtQueryInformationThread(hThread, ThreadGroupInformation, GroupAffinity, 0x10u, 0LL);
  if ( InformationThread >= 0 )
    return 1;
  BaseSetLastNTError(InformationThread);
  return 0;
}
