/*
 * XREFs of NtfsGetDelayedAllocation @ 0x1C0135C30
 * Callers:
 *     NtfsAddDelayedAllocation @ 0x1C01359C8 (NtfsAddDelayedAllocation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0003898 (ExFreeToNPagedLookasideList.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D3CC (ExAllocateFromNPagedLookasideList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 */

char *__fastcall NtfsGetDelayedAllocation(__int64 a1)
{
  char *v2; // rax
  char *v3; // rbx

  v2 = (char *)ExAllocateFromNPagedLookasideList(&NtfsDelayedAllocationLookasideList);
  v3 = v2;
  if ( !v2 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 73134LL);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 73134LL);
  }
  memset(v2, 0, 0x60uLL);
  FsRtlInitializeBaseMcb((PBASE_MCB)v3, PagedPool);
  *((_QWORD *)v3 + 4) = -1LL;
  FsRtlInitializeBaseMcb((PBASE_MCB)(v3 + 40), PagedPool);
  *((_QWORD *)v3 + 9) = -1LL;
  return v3;
}
