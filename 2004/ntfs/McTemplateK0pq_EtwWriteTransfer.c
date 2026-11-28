/*
 * XREFs of McTemplateK0pq_EtwWriteTransfer @ 0x1C0044600
 * Callers:
 *     NtfsQueueClose @ 0x1C0002F40 (NtfsQueueClose.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C0005650 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C0006400 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 *     NtfsAddToWorkqueInternal @ 0x1C000C4C8 (NtfsAddToWorkqueInternal.c)
 *     NtfsFspDispatch @ 0x1C000EDB0 (NtfsFspDispatch.c)
 *     NtfsFlushCompletionRoutine @ 0x1C000F9D0 (NtfsFlushCompletionRoutine.c)
 *     NtfsVolumeCheckpointDpc @ 0x1C0012230 (NtfsVolumeCheckpointDpc.c)
 *     NtfsUsnTimeOutDpc @ 0x1C0012CE0 (NtfsUsnTimeOutDpc.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0015B40 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsDiskFlushContextWorkItemProcessing @ 0x1C0017CA0 (NtfsDiskFlushContextWorkItemProcessing.c)
 *     NtfsMcbCleanupLruQueue @ 0x1C0018D90 (NtfsMcbCleanupLruQueue.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C0020A20 (NtfsAddNtfsMcbEntry.c)
 *     TxfQueueDelayedRmWorkItem @ 0x1C002DF70 (TxfQueueDelayedRmWorkItem.c)
 *     TxfDelayedWorkItemRoutine @ 0x1C0030100 (TxfDelayedWorkItemRoutine.c)
 *     NtfsSpotVerifyTimerDpcRoutine @ 0x1C0044930 (NtfsSpotVerifyTimerDpcRoutine.c)
 *     NtfsPostHotFix @ 0x1C004742C (NtfsPostHotFix.c)
 *     TxfQueueRmRestartWorkItem @ 0x1C0049F70 (TxfQueueRmRestartWorkItem.c)
 *     NtfsPostRepairRequest @ 0x1C0050B50 (NtfsPostRepairRequest.c)
 *     NtfsProcessRepairQueue @ 0x1C0051140 (NtfsProcessRepairQueue.c)
 *     TxfRmRestartWorkItemRoutine @ 0x1C00563C0 (TxfRmRestartWorkItemRoutine.c)
 *     TxfThawRmsWorker @ 0x1C0056710 (TxfThawRmsWorker.c)
 *     TxfAdvanceBaseLsnRequiredNotification @ 0x1C005CAC0 (TxfAdvanceBaseLsnRequiredNotification.c)
 *     NtfsAddToNewThread @ 0x1C005F04C (NtfsAddToNewThread.c)
 *     NtfsFspCloseInternal @ 0x1C00E22C0 (NtfsFspCloseInternal.c)
 *     NtfsCheckUsnTimeOut @ 0x1C01126A0 (NtfsCheckUsnTimeOut.c)
 *     NtfsCheckpointAllVolumes @ 0x1C012C730 (NtfsCheckpointAllVolumes.c)
 *     NtfsWriteLog @ 0x1C0135570 (NtfsWriteLog.c)
 *     NtfsCheckpointVolume @ 0x1C0139EF0 (NtfsCheckpointVolume.c)
 *     TxfTransWriteLogArray @ 0x1C0164810 (TxfTransWriteLogArray.c)
 *     NtfsSpecialDispatch @ 0x1C0191660 (NtfsSpecialDispatch.c)
 *     TxfCriticalRmWorkItem @ 0x1C019D4D0 (TxfCriticalRmWorkItem.c)
 *     NtfsPostSpecial @ 0x1C01A0600 (NtfsPostSpecial.c)
 *     NtfsSpotVerifyExpiry @ 0x1C0203A20 (NtfsSpotVerifyExpiry.c)
 *     NtfsCommonDeviceControl @ 0x1C02064A0 (NtfsCommonDeviceControl.c)
 *     NtfsPerformHotFix @ 0x1C0209770 (NtfsPerformHotFix.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0011B38 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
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
