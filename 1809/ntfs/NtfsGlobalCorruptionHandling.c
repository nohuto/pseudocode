/*
 * XREFs of NtfsGlobalCorruptionHandling @ 0x1C01E14C4
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E66DC (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPrivilegeCheck @ 0x1C0029BCC (NtfsPrivilegeCheck.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsQueryGlobalCorruptionState @ 0x1C01E6D14 (NtfsQueryGlobalCorruptionState.c)
 */

__int64 __fastcall NtfsGlobalCorruptionHandling(__int64 a1, __int64 a2)
{
  __int64 v4; // r9
  unsigned int GlobalCorruptionState; // ebx
  __int64 v6; // r8
  unsigned int v7; // ecx
  _DWORD *v8; // rax
  unsigned int v9; // edx

  if ( NtfsPrivilegeCheck(28, 0LL, *(_BYTE *)(a2 + 64)) )
  {
    v7 = *(_DWORD *)(*(_QWORD *)(a2 + 184) + 16LL);
    if ( v7 >= 0x20 )
    {
      v8 = *(_DWORD **)(a2 + 24);
      v9 = v8[1];
      if ( v9 < 0x20 || v9 > v7 )
      {
        GlobalCorruptionState = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1219896LL);
        LOBYTE(v4) = 1;
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v4, 0);
        if ( NtfsStatusDebugFlags )
        {
          v6 = 1219897LL;
          goto LABEL_25;
        }
      }
      else
      {
        if ( *v8 == 129 )
        {
          GlobalCorruptionState = NtfsQueryGlobalCorruptionState(a1, a2);
        }
        else
        {
          GlobalCorruptionState = -1073741808;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 1219909LL);
        }
        if ( NtfsStatusDebugFlags && GlobalCorruptionState )
          NtfsStatusTraceAndDebugInternal(a1, GlobalCorruptionState, 1219913LL);
        LOBYTE(v4) = 1;
        NtfsExtendedCompleteRequestInternal(
          a1,
          (_IRP *)a2,
          GlobalCorruptionState,
          v4,
          (GlobalCorruptionState & 0x80000000) == 0);
      }
    }
    else
    {
      GlobalCorruptionState = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1219880LL);
      LOBYTE(v4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741789, v4, 0);
      if ( NtfsStatusDebugFlags )
      {
        v6 = 1219881LL;
        goto LABEL_25;
      }
    }
  }
  else
  {
    GlobalCorruptionState = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1219867LL);
    LOBYTE(v4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, v4, 0);
    if ( NtfsStatusDebugFlags )
    {
      v6 = 1219868LL;
LABEL_25:
      NtfsStatusTraceAndDebugInternal(0LL, GlobalCorruptionState, v6);
    }
  }
  return GlobalCorruptionState;
}
