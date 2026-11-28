/*
 * XREFs of ?CountOutOfOrderMapEntries@@YA_KPEBUMatchingWorkspaceMapping@@_K@Z @ 0x18055AA9C
 * Callers:
 *     ?IsBetterCompatibilityThanThis@DesktopMatchInformation@@QEAA_NW4IconLayoutCompatibility@@0_K1PEBUMatchingWorkspaceMapping@@1@Z @ 0x18055AAD0 (-IsBetterCompatibilityThanThis@DesktopMatchInformation@@QEAA_NW4IconLayoutCompatibility@@0_K1PEB.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall CountOutOfOrderMapEntries(const struct MatchingWorkspaceMapping *a1, __int64 a2)
{
  unsigned __int64 result; // rax
  __int64 v3; // r8
  unsigned __int64 v4; // r9
  const struct MatchingWorkspaceMapping *v5; // rdx
  bool v6; // cc
  unsigned __int64 v7; // rcx

  result = 0LL;
  v3 = a2 - 1;
  if ( a2 != 1 )
  {
    v4 = *(_QWORD *)a1;
    do
    {
      v5 = (const struct MatchingWorkspaceMapping *)((char *)a1 + 24);
      v6 = v4 <= *((_QWORD *)a1 + 3);
      v7 = result + 1;
      v4 = *(_QWORD *)v5;
      if ( v6 )
        v7 = result;
      result = v7;
      a1 = v5;
      --v3;
    }
    while ( v3 );
  }
  return result;
}
