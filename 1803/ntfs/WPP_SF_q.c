/*
 * XREFs of WPP_SF_q @ 0x1C003BD68
 * Callers:
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0005844 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C0005E10 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsRemoveNtfsMcbEntry @ 0x1C00060E0 (NtfsRemoveNtfsMcbEntry.c)
 *     NtfsCommonWrite @ 0x1C000E7A0 (NtfsCommonWrite.c)
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C00131D0 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 *     NtfsCommonRead @ 0x1C0016540 (NtfsCommonRead.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C001AE30 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsSendUnusedClustersHint @ 0x1C0021458 (NtfsSendUnusedClustersHint.c)
 *     NtfsAsyncSendUnusedClustersHintCompletionRoutine @ 0x1C0023240 (NtfsAsyncSendUnusedClustersHintCompletionRoutine.c)
 *     NtfsAreClustersDangling @ 0x1C002B77C (NtfsAreClustersDangling.c)
 *     NtfsPostHotFix @ 0x1C003F56C (NtfsPostHotFix.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C00441B8 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsDeallocateClusters @ 0x1C00B60E4 (NtfsDeallocateClusters.c)
 *     NtfsCheckpointVolume @ 0x1C00C7130 (NtfsCheckpointVolume.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C00C9344 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsPerformDismountOnVcb @ 0x1C0126ED0 (NtfsPerformDismountOnVcb.c)
 *     NtfsUpdateVcbFromGptAttributes @ 0x1C013FB38 (NtfsUpdateVcbFromGptAttributes.c)
 *     NtfsZeroDataInCache @ 0x1C01A32CC (NtfsZeroDataInCache.c)
 *     NtfsPrepareToWaitForDeallocatedClustersToDrain @ 0x1C01AFF3C (NtfsPrepareToWaitForDeallocatedClustersToDrain.c)
 *     NtfsWaitForDeallocatedClustersToDrain @ 0x1C01B015C (NtfsWaitForDeallocatedClustersToDrain.c)
 *     NtfsDefragFileInternal @ 0x1C01B1368 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01B3178 (NtfsEncryptDecryptOnline.c)
 *     NtfsChangeVolumeSize @ 0x1C01BCA54 (NtfsChangeVolumeSize.c)
 *     NtfsAddToMatchingDeallocatedClusters @ 0x1C01F6A6C (NtfsAddToMatchingDeallocatedClusters.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002CFF0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_q(__int64 a1, unsigned __int16 a2, __int64 a3, ...)
{
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, a3);
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, __int64 *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           (__int64 *)va,
           8LL,
           0LL);
}
