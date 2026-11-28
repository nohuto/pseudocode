/*
 * XREFs of GetThreadGroupAffinity @ 0x1800FBE00
 * Callers:
 *     AllocateUserPhysicalPagesNuma @ 0x1800F66A0 (AllocateUserPhysicalPagesNuma.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002EEB0 (BaseSetLastNTError.c)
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
