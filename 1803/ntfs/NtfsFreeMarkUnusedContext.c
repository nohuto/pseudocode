/*
 * XREFs of NtfsFreeMarkUnusedContext @ 0x1C0003840
 * Callers:
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0005844 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C00131D0 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 *     NtfsSendUnusedClustersHint @ 0x1C0021458 (NtfsSendUnusedClustersHint.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C00C9344 (NtfsFreeRecentlyDeallocated.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0003898 (ExFreeToNPagedLookasideList.c)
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
