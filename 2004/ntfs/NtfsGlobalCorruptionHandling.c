/*
 * XREFs of NtfsGlobalCorruptionHandling @ 0x1C02188B0
 * Callers:
 *     NtfsUserFsRequest @ 0x1C01323B0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPrivilegeCheck @ 0x1C002CD50 (NtfsPrivilegeCheck.c)
 *     NtfsQueryGlobalCorruptionState @ 0x1C021D4C4 (NtfsQueryGlobalCorruptionState.c)
 */

__int64 __fastcall NtfsGlobalCorruptionHandling(__int64 a1, unsigned __int64 a2)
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
          NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1209595LL);
        LOBYTE(v4) = 1;
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v4, 0);
        if ( NtfsStatusDebugFlags )
        {
          v6 = 1209596LL;
          goto LABEL_32;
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
            NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 1209608LL);
        }
        if ( NtfsStatusDebugFlags
          && GlobalCorruptionState != 294
          && GlobalCorruptionState
          && GlobalCorruptionState - 298 > 1
          && GlobalCorruptionState < 0xFFFFFFED
          && GlobalCorruptionState != -1073741608
          && GlobalCorruptionState != -1073741802
          && GlobalCorruptionState + 2147483643 > 1
          && GlobalCorruptionState != 259 )
        {
          NtfsStatusTraceAndDebugInternal(a1, GlobalCorruptionState, 1209612LL);
        }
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
        NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1209579LL);
      LOBYTE(v4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, v4, 0);
      if ( NtfsStatusDebugFlags )
      {
        v6 = 1209580LL;
        goto LABEL_32;
      }
    }
  }
  else
  {
    GlobalCorruptionState = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1209566LL);
    LOBYTE(v4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v4, 0);
    if ( NtfsStatusDebugFlags )
    {
      v6 = 1209567LL;
LABEL_32:
      NtfsStatusTraceAndDebugInternal(0LL, GlobalCorruptionState, v6);
    }
  }
  return GlobalCorruptionState;
}
