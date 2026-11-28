/*
 * XREFs of NtfsCorruptLogPurgeRecords @ 0x1C01FC954
 * Callers:
 *     NtfsCorruptionHandling @ 0x1C01618F0 (NtfsCorruptionHandling.c)
 *     NtfsMountVolume @ 0x1C0194190 (NtfsMountVolume.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C0003CB0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCorruptLogDecideCorruptionBatch @ 0x1C01FBFE4 (NtfsCorruptLogDecideCorruptionBatch.c)
 *     NtfsCorruptLogDeleteRecords @ 0x1C01FC39C (NtfsCorruptLogDeleteRecords.c)
 *     NtfsCancelSpotVerifyTimer @ 0x1C0202508 (NtfsCancelSpotVerifyTimer.c)
 *     NtfsSetSpotVerifyTimer @ 0x1C0204E98 (NtfsSetSpotVerifyTimer.c)
 *     NtfsUntriggerProactiveScan @ 0x1C0206110 (NtfsUntriggerProactiveScan.c)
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
  unsigned __int64 v17; // r12
  __int64 v18; // rcx
  int v19; // [rsp+28h] [rbp-50h]
  unsigned int v20; // [rsp+34h] [rbp-44h]

  v10 = 0;
  if ( !a2 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221227531LL, 4396628LL);
    return 3221227531LL;
  }
  v12 = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 96LL);
  v13 = *(_QWORD *)(v12 + 176);
  v14 = 7112LL;
  if ( a2 != v13 )
    v14 = 7184LL;
  v15 = v12 + v14;
  if ( (*(_DWORD *)(v12 + 4) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 4396644LL);
    return 3221225634LL;
  }
  if ( a2 == v13 && a3 != 4 && a3 - 9 > 7
    || a2 == *(_QWORD *)(v12 + 184) && (a3 > 0xE || (v16 = 25216, !_bittest(&v16, a3))) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4396654LL);
    return 3221225485LL;
  }
  ExAcquireResourceExclusiveLite((PERESOURCE)(v12 + 6848), 1u);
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
        if ( NtfsStatusDebugFlags
          && v20 < 0xFFFFFFED
          && v20 != -1073741802
          && v20 + 2147483643 > 1
          && v20 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v20, 4396698LL);
        }
        goto LABEL_41;
      }
    }
    v20 = NtfsCorruptLogDeleteRecords(a1, a2, v17, a6);
    if ( a2 == *(_QWORD *)(v12 + 176) )
    {
      if ( (*(_DWORD *)(v12 + 6960) & 8) != 0 )
        NtfsSetSpotVerifyTimer(v18, v12, dword_1C00961C8, 0, 1);
      else
        NtfsCancelSpotVerifyTimer(v18, v12);
      if ( a3 == 13 )
        NtfsUntriggerProactiveScan(a1, v12, &a5);
    }
    if ( v10 )
      *(_DWORD *)(v12 + 7356) += v10 - *(_DWORD *)(v15 + 32);
    goto LABEL_41;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 4396677LL);
  v20 = -1073741202;
LABEL_41:
  NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 168), 0);
  ExReleaseResourceLite((PERESOURCE)(v12 + 6848));
  if ( NtfsStatusDebugFlags
    && v20 != 294
    && v20
    && v20 - 298 > 1
    && v20 < 0xFFFFFFED
    && v20 != -1073741608
    && v20 != -1073741802
    && v20 + 2147483643 > 1
    && v20 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v20, 4396778LL);
  }
  return v20;
}
