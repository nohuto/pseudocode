/*
 * XREFs of WPP_SF_qq @ 0x1C0042C78
 * Callers:
 *     NtfsRestoreScbSnapshots @ 0x1C0007664 (NtfsRestoreScbSnapshots.c)
 *     NtfsSendUnusedClustersHint @ 0x1C001D22C (NtfsSendUnusedClustersHint.c)
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C0020C10 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 *     NtfsWakeupDeallocatedClustersWaiters @ 0x1C00213D8 (NtfsWakeupDeallocatedClustersWaiters.c)
 *     NtfsFlushCompletionRoutine @ 0x1C0025F10 (NtfsFlushCompletionRoutine.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C0029740 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsWaitForDeallocatedClustersToDrainAfterPrepare @ 0x1C00CED3C (NtfsWaitForDeallocatedClustersToDrainAfterPrepare.c)
 *     NtfsPrepareToWaitForDeallocatedClustersToDrain @ 0x1C00CEE68 (NtfsPrepareToWaitForDeallocatedClustersToDrain.c)
 *     NtfsCheckpointVolume @ 0x1C010A290 (NtfsCheckpointVolume.c)
 *     NtfsAllocateAttribute @ 0x1C0137FEC (NtfsAllocateAttribute.c)
 *     NtfsDeleteAllocationInternal @ 0x1C0139DA4 (NtfsDeleteAllocationInternal.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C013A674 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsGetDeallocatedClusters @ 0x1C013D33C (NtfsGetDeallocatedClusters.c)
 *     NtfsFlushVolume @ 0x1C01609D8 (NtfsFlushVolume.c)
 *     NtfsIsBootSectorNtfs @ 0x1C0193DF4 (NtfsIsBootSectorNtfs.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1C01A27C8 (NtfsGrowMftsAttributeListAllocation.c)
 *     NtfsWriteZerosToPages @ 0x1C01FA240 (NtfsWriteZerosToPages.c)
 *     NtfsZeroDaxRangeInternal @ 0x1C01FAFC0 (NtfsZeroDaxRangeInternal.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1C020C62C (NtfsQueryDaxExtentsInternal.c)
 *     NtfsRepairCopies @ 0x1C02221BC (NtfsRepairCopies.c)
 *     NtfsRepairCopiesInternal @ 0x1C0222B04 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubData @ 0x1C0223DA4 (NtfsScrubData.c)
 *     NtfsScrubDataInternal @ 0x1C0225060 (NtfsScrubDataInternal.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0033D80 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_qq(__int64 a1, unsigned __int16 a2, __int64 a3, ...)
{
  __int64 v4; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+78h] [rbp+20h]
  va_list va1; // [rsp+80h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v4 = va_arg(va1, _QWORD);
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           (__int64 *)va,
           8LL,
           va1,
           8LL,
           0LL);
}
