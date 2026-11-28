/*
 * XREFs of WPP_SF_qq @ 0x1C003D194
 * Callers:
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C0002100 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsWakeupDeallocatedClustersWaiters @ 0x1C00037EC (NtfsWakeupDeallocatedClustersWaiters.c)
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C00131D0 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 *     NtfsFlushCompletionRoutine @ 0x1C00206E0 (NtfsFlushCompletionRoutine.c)
 *     NtfsSendUnusedClustersHint @ 0x1C0021458 (NtfsSendUnusedClustersHint.c)
 *     NtfsFlushVolume @ 0x1C00B429C (NtfsFlushVolume.c)
 *     NtfsGetDeallocatedClusters @ 0x1C00B6DA8 (NtfsGetDeallocatedClusters.c)
 *     NtfsCheckpointVolume @ 0x1C00C7130 (NtfsCheckpointVolume.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C00C9344 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsIsBootSectorNtfs @ 0x1C0140FF8 (NtfsIsBootSectorNtfs.c)
 *     NtfsPrepareToWaitForDeallocatedClustersToDrain @ 0x1C01AFF3C (NtfsPrepareToWaitForDeallocatedClustersToDrain.c)
 *     NtfsWaitForDeallocatedClustersToDrainAfterPrepare @ 0x1C01B0348 (NtfsWaitForDeallocatedClustersToDrainAfterPrepare.c)
 *     NtfsRepairCopies @ 0x1C01CAEE0 (NtfsRepairCopies.c)
 *     NtfsRepairCopiesInternal @ 0x1C01CB790 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubData @ 0x1C01CC968 (NtfsScrubData.c)
 *     NtfsScrubDataInternal @ 0x1C01CDAEC (NtfsScrubDataInternal.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002CFF0 (_guard_dispatch_icall_nop.c)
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
