/*
 * XREFs of McTemplateK0pq @ 0x1C0041FDC
 * Callers:
 *     NtfsAddNtfsMcbEntry @ 0x1C000BAA0 (NtfsAddNtfsMcbEntry.c)
 *     NtfsDiskFlushContextWorkItemProcessing @ 0x1C000EEC0 (NtfsDiskFlushContextWorkItemProcessing.c)
 *     NtfsAddToWorkqueInternal @ 0x1C00120A0 (NtfsAddToWorkqueInternal.c)
 *     NtfsFspDispatch @ 0x1C0012390 (NtfsFspDispatch.c)
 *     TxfDelayedWorkItemRoutine @ 0x1C0017960 (TxfDelayedWorkItemRoutine.c)
 *     TxfQueueDelayedRmWorkItem @ 0x1C001A260 (TxfQueueDelayedRmWorkItem.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C0020100 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsQueueClose @ 0x1C0021E50 (NtfsQueueClose.c)
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C0023A20 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0024248 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsFlushCompletionRoutine @ 0x1C0024BB0 (NtfsFlushCompletionRoutine.c)
 *     NtfsVolumeCheckpointDpc @ 0x1C00265F0 (NtfsVolumeCheckpointDpc.c)
 *     NtfsUsnTimeOutDpc @ 0x1C0027840 (NtfsUsnTimeOutDpc.c)
 *     NtfsMcbCleanupLruQueue @ 0x1C00296A0 (NtfsMcbCleanupLruQueue.c)
 *     NtfsSpotVerifyTimerDpcRoutine @ 0x1C0042330 (NtfsSpotVerifyTimerDpcRoutine.c)
 *     NtfsPostHotFix @ 0x1C0044D6C (NtfsPostHotFix.c)
 *     TxfQueueRmRestartWorkItem @ 0x1C0047498 (TxfQueueRmRestartWorkItem.c)
 *     NtfsPostRepairRequest @ 0x1C004CA50 (NtfsPostRepairRequest.c)
 *     NtfsProcessRepairQueue @ 0x1C004D060 (NtfsProcessRepairQueue.c)
 *     TxfRmRestartWorkItemRoutine @ 0x1C00517D0 (TxfRmRestartWorkItemRoutine.c)
 *     TxfThawRmsWorker @ 0x1C0051B20 (TxfThawRmsWorker.c)
 *     TxfAdvanceBaseLsnRequiredNotification @ 0x1C0057CC0 (TxfAdvanceBaseLsnRequiredNotification.c)
 *     NtfsAddToNewThread @ 0x1C005A24C (NtfsAddToNewThread.c)
 *     NtfsCheckpointVolume @ 0x1C00BA9B0 (NtfsCheckpointVolume.c)
 *     NtfsWriteLog @ 0x1C00C5140 (NtfsWriteLog.c)
 *     TxfTransWriteLogArray @ 0x1C010D9E0 (TxfTransWriteLogArray.c)
 *     TxfCriticalRmWorkItem @ 0x1C0117A50 (TxfCriticalRmWorkItem.c)
 *     NtfsCheckpointAllVolumes @ 0x1C011DC00 (NtfsCheckpointAllVolumes.c)
 *     NtfsFspCloseInternal @ 0x1C0122510 (NtfsFspCloseInternal.c)
 *     NtfsCheckUsnTimeOut @ 0x1C014C500 (NtfsCheckUsnTimeOut.c)
 *     NtfsSpecialDispatch @ 0x1C015D150 (NtfsSpecialDispatch.c)
 *     NtfsPostSpecial @ 0x1C017B978 (NtfsPostSpecial.c)
 *     NtfsSpotVerifyExpiry @ 0x1C01DAFD0 (NtfsSpotVerifyExpiry.c)
 *     NtfsCommonDeviceControl @ 0x1C01DDAB0 (NtfsCommonDeviceControl.c)
 *     NtfsPerformHotFix @ 0x1C01E31E0 (NtfsPerformHotFix.c)
 * Callees:
 *     McGenEventWrite @ 0x1C002B174 (McGenEventWrite.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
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
