/*
 * XREFs of McTemplateK0pq_EtwWriteTransfer @ 0x1C0044790
 * Callers:
 *     NtfsQueueClose @ 0x1C0002F00 (NtfsQueueClose.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C00057A0 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C00096FC (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsDiskFlushContextWorkItemProcessing @ 0x1C000B860 (NtfsDiskFlushContextWorkItemProcessing.c)
 *     NtfsMcbCleanupLruQueue @ 0x1C000C950 (NtfsMcbCleanupLruQueue.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C00145E0 (NtfsAddNtfsMcbEntry.c)
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C001CC60 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 *     NtfsAddToWorkqueInternal @ 0x1C0022418 (NtfsAddToWorkqueInternal.c)
 *     NtfsFspDispatch @ 0x1C0024D00 (NtfsFspDispatch.c)
 *     NtfsFlushCompletionRoutine @ 0x1C0025920 (NtfsFlushCompletionRoutine.c)
 *     NtfsVolumeCheckpointDpc @ 0x1C0028180 (NtfsVolumeCheckpointDpc.c)
 *     NtfsUsnTimeOutDpc @ 0x1C0028C10 (NtfsUsnTimeOutDpc.c)
 *     TxfQueueDelayedRmWorkItem @ 0x1C002F85C (TxfQueueDelayedRmWorkItem.c)
 *     TxfDelayedWorkItemRoutine @ 0x1C0030230 (TxfDelayedWorkItemRoutine.c)
 *     NtfsSpotVerifyTimerDpcRoutine @ 0x1C0044AC0 (NtfsSpotVerifyTimerDpcRoutine.c)
 *     NtfsPostHotFix @ 0x1C00475BC (NtfsPostHotFix.c)
 *     TxfQueueRmRestartWorkItem @ 0x1C004A100 (TxfQueueRmRestartWorkItem.c)
 *     NtfsPostRepairRequest @ 0x1C0050CE0 (NtfsPostRepairRequest.c)
 *     NtfsProcessRepairQueue @ 0x1C00512D0 (NtfsProcessRepairQueue.c)
 *     TxfRmRestartWorkItemRoutine @ 0x1C0056550 (TxfRmRestartWorkItemRoutine.c)
 *     TxfThawRmsWorker @ 0x1C00568A0 (TxfThawRmsWorker.c)
 *     TxfAdvanceBaseLsnRequiredNotification @ 0x1C005CC50 (TxfAdvanceBaseLsnRequiredNotification.c)
 *     NtfsAddToNewThread @ 0x1C005F1DC (NtfsAddToNewThread.c)
 *     NtfsFspCloseInternal @ 0x1C00E2840 (NtfsFspCloseInternal.c)
 *     NtfsCheckpointAllVolumes @ 0x1C0113520 (NtfsCheckpointAllVolumes.c)
 *     NtfsWriteLog @ 0x1C011C290 (NtfsWriteLog.c)
 *     NtfsCheckpointVolume @ 0x1C0120C10 (NtfsCheckpointVolume.c)
 *     NtfsCheckUsnTimeOut @ 0x1C015D840 (NtfsCheckUsnTimeOut.c)
 *     TxfTransWriteLogArray @ 0x1C017AE5C (TxfTransWriteLogArray.c)
 *     NtfsSpecialDispatch @ 0x1C0184FB0 (NtfsSpecialDispatch.c)
 *     TxfCriticalRmWorkItem @ 0x1C019EAD0 (TxfCriticalRmWorkItem.c)
 *     NtfsPostSpecial @ 0x1C01A18AC (NtfsPostSpecial.c)
 *     NtfsSpotVerifyExpiry @ 0x1C0204AE0 (NtfsSpotVerifyExpiry.c)
 *     NtfsCommonDeviceControl @ 0x1C0207560 (NtfsCommonDeviceControl.c)
 *     NtfsPerformHotFix @ 0x1C020A830 (NtfsPerformHotFix.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0027A88 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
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
