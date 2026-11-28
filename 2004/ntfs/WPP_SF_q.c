/*
 * XREFs of WPP_SF_q @ 0x1C0043D14
 * Callers:
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C0005650 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C0006400 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 *     NtfsAsyncSendUnusedClustersHintCompletionRoutine @ 0x1C0012A50 (NtfsAsyncSendUnusedClustersHintCompletionRoutine.c)
 *     NtfsSendUnusedClustersHint @ 0x1C0014614 (NtfsSendUnusedClustersHint.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C0014F88 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsRemoveNtfsMcbEntry @ 0x1C00154D8 (NtfsRemoveNtfsMcbEntry.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0015B40 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsCommonRead @ 0x1C001A4A0 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x1C0024200 (NtfsCommonWrite.c)
 *     NtfsAreClustersDangling @ 0x1C003071C (NtfsAreClustersDangling.c)
 *     NtfsPostHotFix @ 0x1C004742C (NtfsPostHotFix.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C004AFE4 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsDefragFileInternal @ 0x1C00CC544 (NtfsDefragFileInternal.c)
 *     NtfsPrepareToWaitForDeallocatedClustersToDrain @ 0x1C00CE348 (NtfsPrepareToWaitForDeallocatedClustersToDrain.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C01244F0 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsDeallocateClusters @ 0x1C012623C (NtfsDeallocateClusters.c)
 *     NtfsCheckpointVolume @ 0x1C0139EF0 (NtfsCheckpointVolume.c)
 *     NtfsPerformDismountOnVcb @ 0x1C016A034 (NtfsPerformDismountOnVcb.c)
 *     NtfsUpdateVcbFromGptAttributes @ 0x1C0193988 (NtfsUpdateVcbFromGptAttributes.c)
 *     NtfsZeroDataInCache @ 0x1C01F8CEC (NtfsZeroDataInCache.c)
 *     NtfsWaitForDeallocatedClustersToDrain @ 0x1C020628C (NtfsWaitForDeallocatedClustersToDrain.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0206EB8 (NtfsEncryptDecryptOnline.c)
 *     NtfsChangeVolumeSize @ 0x1C0211408 (NtfsChangeVolumeSize.c)
 *     NtfsAddToMatchingDeallocatedClusters @ 0x1C0252E88 (NtfsAddToMatchingDeallocatedClusters.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0033620 (_guard_dispatch_icall_nop.c)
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
