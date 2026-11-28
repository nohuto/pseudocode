/*
 * XREFs of NtfsGetDelayedAllocation @ 0x1C012D184
 * Callers:
 *     NtfsAddDelayedAllocation @ 0x1C012CE58 (NtfsAddDelayedAllocation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000F5BC (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000F780 (ExFreeToNPagedLookasideList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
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
      NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 73514LL);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 73514LL);
  }
  memset(v2, 0, 0x60uLL);
  FsRtlInitializeBaseMcb((PBASE_MCB)v3, PagedPool);
  *((_QWORD *)v3 + 4) = -1LL;
  FsRtlInitializeBaseMcb((PBASE_MCB)(v3 + 40), PagedPool);
  *((_QWORD *)v3 + 9) = -1LL;
  return v3;
}
