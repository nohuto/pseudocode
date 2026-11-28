/*
 * XREFs of NtfsLookupAllocation @ 0x1C0009CA0
 * Callers:
 *     NtfsIsCompressionUnitFullyAllocated @ 0x1C0003688 (NtfsIsCompressionUnitFullyAllocated.c)
 *     NtfsFinishBuffers @ 0x1C00038E8 (NtfsFinishBuffers.c)
 *     NtfsPrepareComplexBuffers @ 0x1C00046E0 (NtfsPrepareComplexBuffers.c)
 *     NtfsGetAllocationHint @ 0x1C0006514 (NtfsGetAllocationHint.c)
 *     NtfsPrepareSimpleBuffers @ 0x1C00092C0 (NtfsPrepareSimpleBuffers.c)
 *     NtfsPlanComplexIoRuns @ 0x1C0021008 (NtfsPlanComplexIoRuns.c)
 *     NtfsFixDataError @ 0x1C00232C0 (NtfsFixDataError.c)
 *     NtfsIsCompressionUnitFullySparse @ 0x1C0026E84 (NtfsIsCompressionUnitFullySparse.c)
 *     NtfsZeroEndOfSectorNonCached @ 0x1C0040110 (NtfsZeroEndOfSectorNonCached.c)
 *     NtfsQueryDirectAccessExtents @ 0x1C00418E0 (NtfsQueryDirectAccessExtents.c)
 *     NtfsGetNextHoleToFill @ 0x1C00BA078 (NtfsGetNextHoleToFill.c)
 *     NtfsCountClustersToFill @ 0x1C00BA1FC (NtfsCountClustersToFill.c)
 *     NtfsTelemetryLogFileObjectInfo @ 0x1C011D880 (NtfsTelemetryLogFileObjectInfo.c)
 *     NtfsFileLevelTrim @ 0x1C011E854 (NtfsFileLevelTrim.c)
 *     NtfsZeroRangeInStream @ 0x1C019EBC0 (NtfsZeroRangeInStream.c)
 *     NtfsDefragFileInternal @ 0x1C01B1368 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01B3178 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C01B56C0 (NtfsPerformHotFix.c)
 *     NtfsQueryBadRanges @ 0x1C01C5D64 (NtfsQueryBadRanges.c)
 * Callees:
 *     NtfsLookupRealAllocation @ 0x1C0009F70 (NtfsLookupRealAllocation.c)
 *     NtfsAcquireSharedFcb @ 0x1C0019EB0 (NtfsAcquireSharedFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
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
    return NtfsLookupRealAllocation(a1, a2, a3, a4, a5, 0LL, 0LL);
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
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(a2 + 168), a2, 0LL);
      v16 = 1;
    }
    if ( !(unsigned __int8)NtfsLookupRealAllocation(a1, a2, v10, &Lbn, &SectorCountFromLbn, 0LL, 0LL) )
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
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 168), 0LL);
  return v9;
}
