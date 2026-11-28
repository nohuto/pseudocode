/*
 * XREFs of NtfsLookupAllocation @ 0x1C001241C
 * Callers:
 *     NtfsIsCompressionUnitFullySparse @ 0x1C0001508 (NtfsIsCompressionUnitFullySparse.c)
 *     NtfsZeroEndOfSectorNonCached @ 0x1C0001710 (NtfsZeroEndOfSectorNonCached.c)
 *     NtfsPlanComplexIoRuns @ 0x1C0002274 (NtfsPlanComplexIoRuns.c)
 *     NtfsPrepareComplexBuffers @ 0x1C0002648 (NtfsPrepareComplexBuffers.c)
 *     NtfsFinishBuffers @ 0x1C0003650 (NtfsFinishBuffers.c)
 *     NtfsGetAllocationHint @ 0x1C0005454 (NtfsGetAllocationHint.c)
 *     NtfsPrepareSimpleBuffers @ 0x1C0011AC0 (NtfsPrepareSimpleBuffers.c)
 *     NtfsIsCompressionUnitFullyAllocated @ 0x1C001BFAC (NtfsIsCompressionUnitFullyAllocated.c)
 *     NtfsFixDataError @ 0x1C0026DE0 (NtfsFixDataError.c)
 *     NtfsZeroRangeInStream @ 0x1C00AEFAC (NtfsZeroRangeInStream.c)
 *     NtfsGetNextHoleToFill @ 0x1C00BD85C (NtfsGetNextHoleToFill.c)
 *     NtfsCountClustersToFill @ 0x1C00BDA4C (NtfsCountClustersToFill.c)
 *     NtfsTelemetryLogFileObjectInfo @ 0x1C014DAE0 (NtfsTelemetryLogFileObjectInfo.c)
 *     NtfsFileLevelTrim @ 0x1C0176BC4 (NtfsFileLevelTrim.c)
 *     NtfsZeroDaxRangeInternal @ 0x1C01D1DD8 (NtfsZeroDaxRangeInternal.c)
 *     NtfsDefragFileInternal @ 0x1C01DF958 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01E18B4 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C01E40A0 (NtfsPerformHotFix.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1C01E533C (NtfsQueryDaxExtentsInternal.c)
 *     NtfsQueryBadRanges @ 0x1C01F6AD0 (NtfsQueryBadRanges.c)
 * Callees:
 *     NtfsLookupRealAllocationInternal @ 0x1C0012700 (NtfsLookupRealAllocationInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C00158E0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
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
  v7 = *(_QWORD *)(a1 + 184);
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
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(a2 + 168), a2, 0LL);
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
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 168), 0LL);
  return v9;
}
