/*
 * XREFs of NtfsGlobalCorruptionHandling @ 0x1C01F3950
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FC508 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPrivilegeCheck @ 0x1C0029E78 (NtfsPrivilegeCheck.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsQueryGlobalCorruptionState @ 0x1C01F95E8 (NtfsQueryGlobalCorruptionState.c)
 */

__int64 __fastcall NtfsGlobalCorruptionHandling(__int64 a1, __int64 a2)
{
  unsigned int GlobalCorruptionState; // ebx
  __int64 v5; // r8
  unsigned int v6; // ecx
  _DWORD *v7; // rax
  unsigned int v8; // edx

  if ( NtfsPrivilegeCheck(28, 0LL, *(_BYTE *)(a2 + 64)) )
  {
    v6 = *(_DWORD *)(*(_QWORD *)(a2 + 184) + 16LL);
    if ( v6 >= 0x20 )
    {
      v7 = *(_DWORD **)(a2 + 24);
      v8 = v7[1];
      if ( v8 < 0x20 || v8 > v6 )
      {
        GlobalCorruptionState = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1209217LL);
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
        if ( NtfsStatusDebugFlags )
        {
          v5 = 1209218LL;
          goto LABEL_25;
        }
      }
      else
      {
        if ( *v7 == 129 )
        {
          GlobalCorruptionState = NtfsQueryGlobalCorruptionState(a1, a2);
        }
        else
        {
          GlobalCorruptionState = -1073741808;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 1209230LL);
        }
        if ( NtfsStatusDebugFlags && GlobalCorruptionState )
          NtfsStatusTraceAndDebugInternal(a1, GlobalCorruptionState, 1209234LL);
        NtfsExtendedCompleteRequestInternal(
          a1,
          (_IRP *)a2,
          GlobalCorruptionState,
          1u,
          (GlobalCorruptionState & 0x80000000) == 0);
      }
    }
    else
    {
      GlobalCorruptionState = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1209201LL);
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741789, 1u, 0);
      if ( NtfsStatusDebugFlags )
      {
        v5 = 1209202LL;
        goto LABEL_25;
      }
    }
  }
  else
  {
    GlobalCorruptionState = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1209188LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, 1u, 0);
    if ( NtfsStatusDebugFlags )
    {
      v5 = 1209189LL;
LABEL_25:
      NtfsStatusTraceAndDebugInternal(0LL, GlobalCorruptionState, v5);
    }
  }
  return GlobalCorruptionState;
}
