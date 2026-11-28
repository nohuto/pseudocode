/*
 * XREFs of NtfsGetDelayedAllocation @ 0x1C010C478
 * Callers:
 *     NtfsAddDelayedAllocation @ 0x1C010C508 (NtfsAddDelayedAllocation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C0008DD4 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000A278 (ExFreeToNPagedLookasideList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0033A80 (memset.c)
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
      NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 73921LL);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 73921LL);
  }
  memset(v2, 0, 0x60uLL);
  FsRtlInitializeBaseMcbEx((PBASE_MCB)v3, PoolType, 1u);
  *((_QWORD *)v3 + 4) = -1LL;
  FsRtlInitializeBaseMcbEx((PBASE_MCB)(v3 + 40), PoolType, 1u);
  *((_QWORD *)v3 + 9) = -1LL;
  return v3;
}
