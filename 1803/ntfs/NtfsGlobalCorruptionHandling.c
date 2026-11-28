/*
 * XREFs of NtfsGlobalCorruptionHandling @ 0x1C01C3458
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00CD990 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPrivilegeCheck @ 0x1C0026B94 (NtfsPrivilegeCheck.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsQueryGlobalCorruptionState @ 0x1C01C8950 (NtfsQueryGlobalCorruptionState.c)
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
          NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1218783LL);
        LOBYTE(v4) = 1;
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v4, 0);
        if ( NtfsStatusDebugFlags )
        {
          v6 = 1218784LL;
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
            NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 1218796LL);
        }
        if ( NtfsStatusDebugFlags && GlobalCorruptionState )
          NtfsStatusTraceAndDebugInternal(a1, GlobalCorruptionState, 1218800LL);
        LOBYTE(v4) = 1;
        NtfsExtendedCompleteRequestInternal(
          a1,
          a2,
          GlobalCorruptionState,
          v4,
          (GlobalCorruptionState & 0x80000000) == 0);
      }
    }
    else
    {
      GlobalCorruptionState = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1218767LL);
      LOBYTE(v4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, v4, 0);
      if ( NtfsStatusDebugFlags )
      {
        v6 = 1218768LL;
        goto LABEL_25;
      }
    }
  }
  else
  {
    GlobalCorruptionState = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1218754LL);
    LOBYTE(v4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v4, 0);
    if ( NtfsStatusDebugFlags )
    {
      v6 = 1218755LL;
LABEL_25:
      NtfsStatusTraceAndDebugInternal(0LL, GlobalCorruptionState, v6);
    }
  }
  return GlobalCorruptionState;
}
