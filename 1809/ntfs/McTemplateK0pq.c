/*
 * XREFs of McTemplateK0pq @ 0x1C0040700
 * Callers:
 *     NtfsQueueClose @ 0x1C0007420 (NtfsQueueClose.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C000BE80 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C000EFC4 (NtfsAddNtfsMcbEntry.c)
 *     NtfsDiskFlushContextWorkItemProcessing @ 0x1C000F600 (NtfsDiskFlushContextWorkItemProcessing.c)
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C0018330 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C00189CC (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsFspDispatch @ 0x1C0023040 (NtfsFspDispatch.c)
 *     NtfsAddToWorkqueInternal @ 0x1C0023CB8 (NtfsAddToWorkqueInternal.c)
 *     NtfsFlushCompletionRoutine @ 0x1C0023F70 (NtfsFlushCompletionRoutine.c)
 *     NtfsVolumeCheckpointDpc @ 0x1C0024750 (NtfsVolumeCheckpointDpc.c)
 *     NtfsUsnTimeOutDpc @ 0x1C0025D00 (NtfsUsnTimeOutDpc.c)
 *     TxfQueueDelayedRmWorkItem @ 0x1C002C874 (TxfQueueDelayedRmWorkItem.c)
 *     TxfDelayedWorkItemRoutine @ 0x1C002E3E0 (TxfDelayedWorkItemRoutine.c)
 *     NtfsSpotVerifyTimerDpcRoutine @ 0x1C0040AA0 (NtfsSpotVerifyTimerDpcRoutine.c)
 *     NtfsPostHotFix @ 0x1C00433BC (NtfsPostHotFix.c)
 *     TxfQueueRmRestartWorkItem @ 0x1C004714C (TxfQueueRmRestartWorkItem.c)
 *     NtfsMcbCleanupLruQueue @ 0x1C0048BF0 (NtfsMcbCleanupLruQueue.c)
 *     NtfsPostRepairRequest @ 0x1C004CB40 (NtfsPostRepairRequest.c)
 *     NtfsProcessRepairQueue @ 0x1C004D130 (NtfsProcessRepairQueue.c)
 *     TxfRmRestartWorkItemRoutine @ 0x1C0051D20 (TxfRmRestartWorkItemRoutine.c)
 *     TxfThawRmsWorker @ 0x1C0052060 (TxfThawRmsWorker.c)
 *     TxfAdvanceBaseLsnRequiredNotification @ 0x1C0058100 (TxfAdvanceBaseLsnRequiredNotification.c)
 *     NtfsAddToNewThread @ 0x1C005A368 (NtfsAddToNewThread.c)
 *     NtfsWriteLog @ 0x1C00D4FE0 (NtfsWriteLog.c)
 *     NtfsCheckpointVolume @ 0x1C00D9140 (NtfsCheckpointVolume.c)
 *     NtfsCheckpointAllVolumes @ 0x1C00E55A0 (NtfsCheckpointAllVolumes.c)
 *     NtfsFspCloseInternal @ 0x1C011E0E0 (NtfsFspCloseInternal.c)
 *     NtfsCheckUsnTimeOut @ 0x1C012ED10 (NtfsCheckUsnTimeOut.c)
 *     TxfTransWriteLogArray @ 0x1C014F004 (TxfTransWriteLogArray.c)
 *     NtfsSpecialDispatch @ 0x1C0160470 (NtfsSpecialDispatch.c)
 *     TxfCriticalRmWorkItem @ 0x1C016E620 (TxfCriticalRmWorkItem.c)
 *     NtfsPostSpecial @ 0x1C0174348 (NtfsPostSpecial.c)
 *     NtfsSpotVerifyExpiry @ 0x1C01C99C0 (NtfsSpotVerifyExpiry.c)
 *     NtfsCommonDeviceControl @ 0x1C01CC7B0 (NtfsCommonDeviceControl.c)
 *     NtfsPerformHotFix @ 0x1C01D1A30 (NtfsPerformHotFix.c)
 * Callees:
 *     McGenEventWrite @ 0x1C002D79C (McGenEventWrite.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateK0pq(__int64 a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, __int64 a4, __int64 a5)
{
  __int64 v6; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v7[6]; // [rsp+38h] [rbp-40h] BYREF

  v7[3] = 8LL;
  v7[2] = &v6;
  v6 = 0LL;
  v7[4] = &a5;
  v7[5] = 4LL;
  return McGenEventWrite(0LL, a2, a3, 3u, (EVENT_DATA_DESCRIPTOR *)v7);
}
