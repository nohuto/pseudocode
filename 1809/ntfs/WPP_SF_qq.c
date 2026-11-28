/*
 * XREFs of WPP_SF_qq @ 0x1C003E548
 * Callers:
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C0018330 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 *     NtfsWakeupDeallocatedClustersWaiters @ 0x1C0019134 (NtfsWakeupDeallocatedClustersWaiters.c)
 *     NtfsSendUnusedClustersHint @ 0x1C001B5DC (NtfsSendUnusedClustersHint.c)
 *     NtfsFlushCompletionRoutine @ 0x1C0023F70 (NtfsFlushCompletionRoutine.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C00265A8 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1C002E978 (NtfsGrowMftsAttributeListAllocation.c)
 *     NtfsAllocateAttribute @ 0x1C00B5A78 (NtfsAllocateAttribute.c)
 *     NtfsCheckpointVolume @ 0x1C00D9140 (NtfsCheckpointVolume.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C010A0C4 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsGetDeallocatedClusters @ 0x1C010B10C (NtfsGetDeallocatedClusters.c)
 *     NtfsFlushVolume @ 0x1C0132C64 (NtfsFlushVolume.c)
 *     NtfsIsBootSectorNtfs @ 0x1C01616D8 (NtfsIsBootSectorNtfs.c)
 *     NtfsPrepareToWaitForDeallocatedClustersToDrain @ 0x1C01CC1E4 (NtfsPrepareToWaitForDeallocatedClustersToDrain.c)
 *     NtfsWaitForDeallocatedClustersToDrainAfterPrepare @ 0x1C01CC620 (NtfsWaitForDeallocatedClustersToDrainAfterPrepare.c)
 *     NtfsRepairCopies @ 0x1C01EA008 (NtfsRepairCopies.c)
 *     NtfsRepairCopiesInternal @ 0x1C01EA8E4 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubData @ 0x1C01EBB10 (NtfsScrubData.c)
 *     NtfsScrubDataInternal @ 0x1C01ECCC8 (NtfsScrubDataInternal.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0031A70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qq(__int64 a1, unsigned __int16 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v6; // [rsp+78h] [rbp+20h] BYREF

  v6 = a4;
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, __int64 *, __int64, __int64 *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           &v6,
           8LL,
           &a5,
           8LL,
           0LL);
}
