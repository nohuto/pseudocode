/*
 * XREFs of McTemplateK0pq_EtwWriteTransfer @ 0x1C0044D60
 * Callers:
 *     NtfsQueueClose @ 0x1C0002F40 (NtfsQueueClose.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C00057B0 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsAddToWorkqueInternal @ 0x1C0008548 (NtfsAddToWorkqueInternal.c)
 *     NtfsDiskFlushContextWorkItemProcessing @ 0x1C000A270 (NtfsDiskFlushContextWorkItemProcessing.c)
 *     NtfsMcbCleanupLruQueue @ 0x1C000B5C0 (NtfsMcbCleanupLruQueue.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C00133A0 (NtfsAddNtfsMcbEntry.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C001E758 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C0020C10 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 *     NtfsFspDispatch @ 0x1C00252D0 (NtfsFspDispatch.c)
 *     NtfsFlushCompletionRoutine @ 0x1C0025F10 (NtfsFlushCompletionRoutine.c)
 *     NtfsVolumeCheckpointDpc @ 0x1C00287F0 (NtfsVolumeCheckpointDpc.c)
 *     NtfsUsnTimeOutDpc @ 0x1C0029100 (NtfsUsnTimeOutDpc.c)
 *     TxfQueueDelayedRmWorkItem @ 0x1C002E9BC (TxfQueueDelayedRmWorkItem.c)
 *     TxfDelayedWorkItemRoutine @ 0x1C002FCD0 (TxfDelayedWorkItemRoutine.c)
 *     NtfsSpotVerifyTimerDpcRoutine @ 0x1C0045090 (NtfsSpotVerifyTimerDpcRoutine.c)
 *     NtfsPostHotFix @ 0x1C0047B8C (NtfsPostHotFix.c)
 *     TxfQueueRmRestartWorkItem @ 0x1C004A6D0 (TxfQueueRmRestartWorkItem.c)
 *     NtfsPostRepairRequest @ 0x1C00512B0 (NtfsPostRepairRequest.c)
 *     NtfsProcessRepairQueue @ 0x1C00518A0 (NtfsProcessRepairQueue.c)
 *     TxfRmRestartWorkItemRoutine @ 0x1C0056B20 (TxfRmRestartWorkItemRoutine.c)
 *     TxfThawRmsWorker @ 0x1C0056E70 (TxfThawRmsWorker.c)
 *     TxfAdvanceBaseLsnRequiredNotification @ 0x1C005D220 (TxfAdvanceBaseLsnRequiredNotification.c)
 *     NtfsAddToNewThread @ 0x1C005F7AC (NtfsAddToNewThread.c)
 *     NtfsFspCloseInternal @ 0x1C00E2E00 (NtfsFspCloseInternal.c)
 *     NtfsCheckpointAllVolumes @ 0x1C00FC7E0 (NtfsCheckpointAllVolumes.c)
 *     NtfsWriteLog @ 0x1C0105C80 (NtfsWriteLog.c)
 *     NtfsCheckpointVolume @ 0x1C010A290 (NtfsCheckpointVolume.c)
 *     NtfsCheckUsnTimeOut @ 0x1C015CA70 (NtfsCheckUsnTimeOut.c)
 *     TxfTransWriteLogArray @ 0x1C0164000 (TxfTransWriteLogArray.c)
 *     NtfsSpecialDispatch @ 0x1C0190A80 (NtfsSpecialDispatch.c)
 *     TxfCriticalRmWorkItem @ 0x1C019D2D0 (TxfCriticalRmWorkItem.c)
 *     NtfsPostSpecial @ 0x1C01A0400 (NtfsPostSpecial.c)
 *     NtfsSpotVerifyExpiry @ 0x1C02053E0 (NtfsSpotVerifyExpiry.c)
 *     NtfsCommonDeviceControl @ 0x1C0207E60 (NtfsCommonDeviceControl.c)
 *     NtfsPerformHotFix @ 0x1C020B130 (NtfsPerformHotFix.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0028078 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 */

NTSTATUS McTemplateK0pq_EtwWriteTransfer(__int64 a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, ...)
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
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 3u, (PEVENT_DATA_DESCRIPTOR)v4);
}
