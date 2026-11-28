/*
 * XREFs of NtfsFreeMarkUnusedContext @ 0x1C0016BBC
 * Callers:
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C0006400 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 *     NtfsSendUnusedClustersHint @ 0x1C0014614 (NtfsSendUnusedClustersHint.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0015B40 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C01244F0 (NtfsFreeRecentlyDeallocated.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C00166BC (ExFreeToNPagedLookasideList.c)
 */

void __fastcall NtfsFreeMarkUnusedContext(PVOID Entry)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)Entry + 3);
  if ( v2 )
  {
    FsRtlUninitializeBaseMcb((PBASE_MCB)(v2 + 16));
    ExFreeToNPagedLookasideList(&NtfsDeallocatedClustersLookasideList, *((PVOID *)Entry + 3));
  }
  ExFreeToNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList, *((PVOID *)Entry + 4));
  ExFreeToNPagedLookasideList(&NtfsMarkUnusedContextLookasideList, Entry);
}
