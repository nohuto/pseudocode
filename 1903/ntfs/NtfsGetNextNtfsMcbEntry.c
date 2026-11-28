/*
 * XREFs of NtfsGetNextNtfsMcbEntry @ 0x1C0004920
 * Callers:
 *     NtfsGetRetrievalPointers @ 0x1C00ADEF0 (NtfsGetRetrievalPointers.c)
 *     NtfsDeleteAllocationForward @ 0x1C00B07F4 (NtfsDeleteAllocationForward.c)
 *     NtfsDeleteAllocation @ 0x1C00B667C (NtfsDeleteAllocation.c)
 *     NtfsGetSizeForMappingPairs @ 0x1C00BAC60 (NtfsGetSizeForMappingPairs.c)
 *     NtfsBuildMappingPairs @ 0x1C00BB000 (NtfsBuildMappingPairs.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00BB460 (NtfsPreloadAllocationInternal.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C0132A70 (NtfsGetAllocatedClustersCount.c)
 *     NtfsIsRangeAllocated @ 0x1C014B4E8 (NtfsIsRangeAllocated.c)
 *     NtfsQueryRetrievalPointers @ 0x1C017ED54 (NtfsQueryRetrievalPointers.c)
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x1C01ECAEC (NtfsAddStreamLayoutEntryToBuffer.c)
 *     NtfsQueryFileRegionsAlignment @ 0x1C01F9680 (NtfsQueryFileRegionsAlignment.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsGetNextNtfsMcbEntry(
        __int64 a1,
        __int64 *a2,
        ULONG a3,
        LONGLONG *a4,
        LONGLONG *Lbn,
        PLONGLONG SectorCount)
{
  __int64 v10; // rdi
  __int64 v11; // r14
  unsigned __int8 v12; // bl
  LONGLONG v13; // rcx
  LONGLONG v14; // r8
  __int64 v15; // rdi

  v10 = *a2;
  v11 = ExAcquireAutoExpandPushLockShared(a1 + 32, 0LL);
  if ( v10 == 1 )
    v10 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL);
  if ( !v10 )
  {
LABEL_11:
    v12 = 0;
    goto LABEL_19;
  }
  if ( a3 == -1 )
  {
    v15 = *(_QWORD *)(v10 + 32);
    if ( v15 == *(_QWORD *)(a1 + 24) + 32LL * *(unsigned int *)(a1 + 12) - 32 )
    {
      v12 = 0;
      goto LABEL_19;
    }
    v10 = *(_QWORD *)(v15 + 48);
    *a2 = v10;
    a3 = 0;
  }
  if ( !v10 )
  {
    v12 = 0;
    goto LABEL_19;
  }
  if ( !FsRtlGetNextBaseMcbEntry((PBASE_MCB)(v10 + 40), a3, a4, Lbn, SectorCount) )
  {
    if ( FsRtlLookupLastBaseMcbEntry((PBASE_MCB)(v10 + 40), a4, Lbn) )
    {
      v13 = *a4;
    }
    else
    {
      *a4 = -1LL;
      v13 = -1LL;
    }
    v14 = v13 + **(_QWORD **)(v10 + 32);
    *a4 = v14 + 1;
    if ( v14 < *(_QWORD *)(*(_QWORD *)(v10 + 32) + 8LL) && a3 <= FsRtlNumberOfRunsInBaseMcb((PBASE_MCB)(v10 + 40)) )
    {
      *Lbn = -1LL;
      *SectorCount = *(_QWORD *)(*(_QWORD *)(v10 + 32) + 8LL) - *a4 + 1;
      v12 = 1;
      goto LABEL_19;
    }
    goto LABEL_11;
  }
  *a4 += **(_QWORD **)(v10 + 32);
  v12 = 1;
LABEL_19:
  ExReleaseAutoExpandPushLockShared(v11, 0LL);
  return v12;
}
