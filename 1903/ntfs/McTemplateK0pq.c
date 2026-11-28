/*
 * XREFs of McTemplateK0pq @ 0x1C004259C
 * Callers:
 *     TxfDelayedWorkItemRoutine @ 0x1C0008530 (TxfDelayedWorkItemRoutine.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C0013C30 (NtfsAddNtfsMcbEntry.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C001A360 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C001C4E0 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C001D560 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsDiskFlushContextWorkItemProcessing @ 0x1C001EA70 (NtfsDiskFlushContextWorkItemProcessing.c)
 *     NtfsAddToWorkqueInternal @ 0x1C0021598 (NtfsAddToWorkqueInternal.c)
 *     NtfsFspDispatch @ 0x1C0021890 (NtfsFspDispatch.c)
 *     NtfsQueueClose @ 0x1C0022EE0 (NtfsQueueClose.c)
 *     NtfsFlushCompletionRoutine @ 0x1C0024E80 (NtfsFlushCompletionRoutine.c)
 *     NtfsVolumeCheckpointDpc @ 0x1C0026B80 (NtfsVolumeCheckpointDpc.c)
 *     TxfQueueDelayedRmWorkItem @ 0x1C0027898 (TxfQueueDelayedRmWorkItem.c)
 *     NtfsUsnTimeOutDpc @ 0x1C0027C10 (NtfsUsnTimeOutDpc.c)
 *     NtfsMcbCleanupLruQueue @ 0x1C0029B30 (NtfsMcbCleanupLruQueue.c)
 *     NtfsSpotVerifyTimerDpcRoutine @ 0x1C00428F0 (NtfsSpotVerifyTimerDpcRoutine.c)
 *     NtfsPostHotFix @ 0x1C004532C (NtfsPostHotFix.c)
 *     TxfQueueRmRestartWorkItem @ 0x1C0047A58 (TxfQueueRmRestartWorkItem.c)
 *     NtfsPostRepairRequest @ 0x1C004D010 (NtfsPostRepairRequest.c)
 *     NtfsProcessRepairQueue @ 0x1C004D620 (NtfsProcessRepairQueue.c)
 *     TxfRmRestartWorkItemRoutine @ 0x1C0051D90 (TxfRmRestartWorkItemRoutine.c)
 *     TxfThawRmsWorker @ 0x1C00520E0 (TxfThawRmsWorker.c)
 *     TxfAdvanceBaseLsnRequiredNotification @ 0x1C0058280 (TxfAdvanceBaseLsnRequiredNotification.c)
 *     NtfsAddToNewThread @ 0x1C005A80C (NtfsAddToNewThread.c)
 *     NtfsCheckpointVolume @ 0x1C00C5C8C (NtfsCheckpointVolume.c)
 *     TxfTransWriteLogArray @ 0x1C00D7BA8 (TxfTransWriteLogArray.c)
 *     TxfCriticalRmWorkItem @ 0x1C00E01F0 (TxfCriticalRmWorkItem.c)
 *     NtfsWriteLog @ 0x1C00EA410 (NtfsWriteLog.c)
 *     NtfsFspCloseInternal @ 0x1C010F9C0 (NtfsFspCloseInternal.c)
 *     NtfsCheckpointAllVolumes @ 0x1C0128E00 (NtfsCheckpointAllVolumes.c)
 *     NtfsCheckUsnTimeOut @ 0x1C014C4C0 (NtfsCheckUsnTimeOut.c)
 *     NtfsSpecialDispatch @ 0x1C015BCA0 (NtfsSpecialDispatch.c)
 *     NtfsPostSpecial @ 0x1C017A648 (NtfsPostSpecial.c)
 *     NtfsSpotVerifyExpiry @ 0x1C01DBE90 (NtfsSpotVerifyExpiry.c)
 *     NtfsCommonDeviceControl @ 0x1C01DE970 (NtfsCommonDeviceControl.c)
 *     NtfsPerformHotFix @ 0x1C01E40A0 (NtfsPerformHotFix.c)
 * Callees:
 *     McGenEventWrite @ 0x1C002B604 (McGenEventWrite.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 */

ULONG McTemplateK0pq(struct _MCGEN_TRACE_CONTEXT *a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, ...)
{
  _QWORD v4[3]; // [rsp+30h] [rbp-48h] BYREF
  int v5; // [rsp+48h] [rbp-30h]
  int v6; // [rsp+4Ch] [rbp-2Ch]
  va_list v7; // [rsp+50h] [rbp-28h]
  int v8; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+5Ch] [rbp-1Ch]
  __int64 v10; // [rsp+98h] [rbp+20h] BYREF
  va_list va; // [rsp+98h] [rbp+20h]
  va_list va1; // [rsp+A0h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v10 = va_arg(va1, _QWORD);
  va_copy((va_list)&v4[2], va);
  v6 = 0;
  v5 = 8;
  va_copy(v7, va1);
  v9 = 0;
  v8 = 4;
  return McGenEventWrite(a1, a2, a3, 3u, (EVENT_DATA_DESCRIPTOR *)v4);
}
