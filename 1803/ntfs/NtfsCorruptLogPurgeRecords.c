/*
 * XREFs of NtfsCorruptLogPurgeRecords @ 0x1C01A55A4
 * Callers:
 *     NtfsCorruptionHandling @ 0x1C0120024 (NtfsCorruptionHandling.c)
 *     NtfsMountVolume @ 0x1C014147C (NtfsMountVolume.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C001B930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     NtfsCorruptLogDecideCorruptionBatch @ 0x1C01A4D74 (NtfsCorruptLogDecideCorruptionBatch.c)
 *     NtfsCorruptLogDeleteRecords @ 0x1C01A50BC (NtfsCorruptLogDeleteRecords.c)
 *     NtfsCancelSpotVerifyTimer @ 0x1C01AA860 (NtfsCancelSpotVerifyTimer.c)
 *     NtfsSetSpotVerifyTimer @ 0x1C01AD190 (NtfsSetSpotVerifyTimer.c)
 *     NtfsUntriggerProactiveScan @ 0x1C01AE1CC (NtfsUntriggerProactiveScan.c)
 */

__int64 __fastcall NtfsCorruptLogPurgeRecords(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        int a4,
        unsigned __int64 a5,
        _DWORD *a6)
{
  int v10; // r14d
  __int64 v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // r15
  __int64 v15; // r15
  int v16; // eax
  unsigned __int64 v17; // r13
  __int64 v18; // rcx
  int v19; // [rsp+28h] [rbp-50h]
  unsigned int v20; // [rsp+34h] [rbp-44h]

  v10 = 0;
  if ( !a2 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221227531LL, 4396582LL);
    return 3221227531LL;
  }
  v12 = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL);
  v13 = *(_QWORD *)(v12 + 168);
  v14 = 6712LL;
  if ( a2 != v13 )
    v14 = 6784LL;
  v15 = v12 + v14;
  if ( (*(_DWORD *)(v12 + 4) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 4396598LL);
    return 3221225634LL;
  }
  if ( a2 == v13 && a3 != 4 && a3 - 9 > 7
    || a2 == *(_QWORD *)(v12 + 176) && (a3 > 0xE || (v16 = 25216, !_bittest(&v16, a3))) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4396608LL);
    return 3221225485LL;
  }
  ExAcquireResourceExclusiveLite((PERESOURCE)(v12 + 6448), 1u);
  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a2 + 168), a2, 0);
  if ( (*(_DWORD *)(a2 + 496) & 0x10000) == 0 )
  {
    if ( a3 == 14 )
    {
      v10 = *(_DWORD *)(v15 + 32);
      v17 = a5;
    }
    else
    {
      v19 = a4;
      v17 = a5;
      v20 = NtfsCorruptLogDecideCorruptionBatch(a1, a2, v15, a5, a3, v19);
      if ( (v20 & 0x80000000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, v20, 4396652LL);
        goto LABEL_37;
      }
    }
    v20 = NtfsCorruptLogDeleteRecords(a1, a2, v17, a6);
    if ( a2 == *(_QWORD *)(v12 + 168) )
    {
      if ( (*(_DWORD *)(v12 + 6560) & 8) != 0 )
        NtfsSetSpotVerifyTimer(v18, v12, dword_1C0087088, 0, 1);
      else
        NtfsCancelSpotVerifyTimer(v18, v12);
      if ( a3 == 13 )
        NtfsUntriggerProactiveScan(a1, v12, &a5);
    }
    if ( v10 )
      *(_DWORD *)(v12 + 6956) += v10 - *(_DWORD *)(v15 + 32);
    goto LABEL_37;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 4396631LL);
  v20 = -1073741202;
LABEL_37:
  NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 168), 0);
  ExReleaseResourceLite((PERESOURCE)(v12 + 6448));
  if ( NtfsStatusDebugFlags && v20 )
    NtfsStatusTraceAndDebugInternal(0LL, v20, 4396732LL);
  return v20;
}
