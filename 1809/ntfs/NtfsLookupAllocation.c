/*
 * XREFs of NtfsLookupAllocation @ 0x1C000D8A8
 * Callers:
 *     NtfsIsCompressionUnitFullySparse @ 0x1C0002B74 (NtfsIsCompressionUnitFullySparse.c)
 *     NtfsPlanComplexIoRuns @ 0x1C0003AD4 (NtfsPlanComplexIoRuns.c)
 *     NtfsFinishBuffers @ 0x1C0003EA0 (NtfsFinishBuffers.c)
 *     NtfsPrepareComplexBuffers @ 0x1C0005684 (NtfsPrepareComplexBuffers.c)
 *     NtfsPrepareSimpleBuffers @ 0x1C000CA80 (NtfsPrepareSimpleBuffers.c)
 *     NtfsIsCompressionUnitFullyAllocated @ 0x1C00122FC (NtfsIsCompressionUnitFullyAllocated.c)
 *     NtfsGetAllocationHint @ 0x1C001C3E0 (NtfsGetAllocationHint.c)
 *     NtfsFixDataError @ 0x1C0025A44 (NtfsFixDataError.c)
 *     NtfsZeroEndOfSectorNonCached @ 0x1C0043FE4 (NtfsZeroEndOfSectorNonCached.c)
 *     NtfsQueryDirectAccessExtents @ 0x1C00457E4 (NtfsQueryDirectAccessExtents.c)
 *     NtfsGetNextHoleToFill @ 0x1C01100D4 (NtfsGetNextHoleToFill.c)
 *     NtfsCountClustersToFill @ 0x1C01102C4 (NtfsCountClustersToFill.c)
 *     NtfsTelemetryLogFileObjectInfo @ 0x1C01320D0 (NtfsTelemetryLogFileObjectInfo.c)
 *     NtfsFileLevelTrim @ 0x1C0178500 (NtfsFileLevelTrim.c)
 *     NtfsZeroRangeInStream @ 0x1C01B9FA4 (NtfsZeroRangeInStream.c)
 *     NtfsDefragFileInternal @ 0x1C01CD74C (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01CF5F0 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C01D1A30 (NtfsPerformHotFix.c)
 *     NtfsQueryBadRanges @ 0x1C01E3F04 (NtfsQueryBadRanges.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C000A130 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C000DB90 (NtfsLookupRealAllocationInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 */

char __fastcall NtfsLookupAllocation(__int64 a1, __int64 a2, LONGLONG a3, LONGLONG *a4, LONGLONG *a5)
{
  __int64 v7; // r13
  char v9; // r12
  LONGLONG v10; // r15
  LONGLONG v11; // rbx
  BOOLEAN v12; // al
  bool v13; // zf
  LONGLONG v14; // rdx
  char v15; // [rsp+40h] [rbp-68h]
  char v16; // [rsp+41h] [rbp-67h]
  LONGLONG SectorCountFromLbn; // [rsp+48h] [rbp-60h] BYREF
  LONGLONG Lbn; // [rsp+50h] [rbp-58h] BYREF
  __int64 v19; // [rsp+58h] [rbp-50h]
  LONGLONG i; // [rsp+60h] [rbp-48h]

  v16 = 0;
  v7 = *(_QWORD *)(a1 + 152);
  if ( !v7
    || *(_QWORD *)(v7 + 80) != a2
    || (*(_DWORD *)(a1 + 12) & 0x40000) != 0
    || a3 > *(_QWORD *)(v7 + 32) && a3 > *(_QWORD *)(v7 + 72) )
  {
    return NtfsLookupRealAllocationInternal(a1, a2, 0LL, a3, a4, a5, 0LL, 0LL);
  }
  v9 = 0;
  v15 = 0;
  v10 = a3;
  for ( i = a3; ; i = v10 )
  {
    v11 = 0x7FFFFFFFFFFFFFFFLL;
    v19 = 0x7FFFFFFFFFFFFFFFLL;
    v12 = FsRtlLookupBaseMcbEntry((PBASE_MCB)v7, v10, &Lbn, &SectorCountFromLbn, 0LL, 0LL, 0LL);
    v13 = v12 == 0;
    if ( v12 )
    {
      if ( Lbn != -1 )
        break;
      v13 = v12 == 0;
    }
    if ( !v13 )
      v11 = SectorCountFromLbn;
    v19 = v11;
    if ( FsRtlLookupBaseMcbEntry((PBASE_MCB)(v7 + 40), v10, &Lbn, &SectorCountFromLbn, 0LL, 0LL, 0LL) )
    {
      if ( Lbn != -1 )
        goto LABEL_13;
      if ( SectorCountFromLbn < v11 )
        v11 = SectorCountFromLbn;
      v19 = v11;
    }
    if ( !v16 )
    {
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(a2 + 168), a2, 0);
      v16 = 1;
    }
    if ( !(unsigned __int8)NtfsLookupRealAllocationInternal(a1, a2, 0LL, v10, &Lbn, &SectorCountFromLbn, 0LL, 0LL) )
      break;
LABEL_13:
    if ( v15 )
      goto LABEL_37;
    v14 = SectorCountFromLbn;
    if ( SectorCountFromLbn > v11 )
      v14 = v11;
    SectorCountFromLbn = v14;
    if ( v9 )
    {
      if ( Lbn != *a5 + *a4 )
        goto LABEL_37;
      *a5 += v14;
    }
    else
    {
      *a4 = Lbn;
      *a5 = v14;
      v9 = 1;
    }
LABEL_18:
    v10 += v14;
  }
  if ( v9 )
    goto LABEL_37;
  v14 = SectorCountFromLbn;
  if ( SectorCountFromLbn < 0x7FFFFFFFFFFFFFFFLL - v10 )
  {
    if ( SectorCountFromLbn > v11 )
      v14 = v11;
    SectorCountFromLbn = v14;
    if ( v15 )
    {
      *a5 += v14;
    }
    else
    {
      *a4 = -1LL;
      *a5 = v14;
      v15 = 1;
    }
    goto LABEL_18;
  }
  *a4 = -1LL;
  *a5 = 0x7FFFFFFFFFFFFFFFLL - a3;
LABEL_37:
  if ( v16 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 168), 0);
  return v9;
}
