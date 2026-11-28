/*
 * XREFs of NtfsSetIrpContextVcb @ 0x1C0009684
 * Callers:
 *     NtfsProcessException @ 0x1C0006684 (NtfsProcessException.c)
 *     NtfsTelemetryPostVolumeInfo @ 0x1C002B508 (NtfsTelemetryPostVolumeInfo.c)
 *     NtfsFlushLsnStreamsWorker @ 0x1C002CC70 (NtfsFlushLsnStreamsWorker.c)
 *     NtfsPostHotFix @ 0x1C0047B8C (NtfsPostHotFix.c)
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x1C0049300 (NtfsFlushVolumeMultiThreadFcbWalkerWorker.c)
 *     TxfThawRmsWorker @ 0x1C0056E70 (TxfThawRmsWorker.c)
 *     NtfsVerifyVolumeRequest @ 0x1C005EEC4 (NtfsVerifyVolumeRequest.c)
 *     NtfsFspCloseInternal @ 0x1C00E2E00 (NtfsFspCloseInternal.c)
 *     NtfsMdlReadA @ 0x1C00FEA00 (NtfsMdlReadA.c)
 *     NtfsForEachVcb @ 0x1C00FEDDC (NtfsForEachVcb.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C0104D14 (NtfsGetPurgeKernelEAState.c)
 *     NtfsPrepareMdlWriteA @ 0x1C015D750 (NtfsPrepareMdlWriteA.c)
 *     TxfTransMgrPrepareCommit @ 0x1C016C93C (TxfTransMgrPrepareCommit.c)
 *     TxfInitializeVolume @ 0x1C017CDF4 (TxfInitializeVolume.c)
 *     NtfsInitializeDevice @ 0x1C019181C (NtfsInitializeDevice.c)
 *     NtfsMountVolume @ 0x1C0194190 (NtfsMountVolume.c)
 *     TxfProcessDeferredAbortQueue @ 0x1C019C6FC (TxfProcessDeferredAbortQueue.c)
 *     TxfDeleteLinks @ 0x1C019C970 (TxfDeleteLinks.c)
 *     TxfCriticalRmWorkItem @ 0x1C019D2D0 (TxfCriticalRmWorkItem.c)
 *     TxfScavengeTxfIds @ 0x1C019D558 (TxfScavengeTxfIds.c)
 *     NtfsPostSpecial @ 0x1C01A0400 (NtfsPostSpecial.c)
 *     TxfFlushToLsn @ 0x1C01A0604 (TxfFlushToLsn.c)
 *     TxfCreateIrpContextForRecovery @ 0x1C01ABB48 (TxfCreateIrpContextForRecovery.c)
 *     NtfsFastUnlockAll @ 0x1C0231E90 (NtfsFastUnlockAll.c)
 *     NtfsFastUnlockAllByKey @ 0x1C0232140 (NtfsFastUnlockAllByKey.c)
 *     NtfsCleanCheckpoint @ 0x1C02323F8 (NtfsCleanCheckpoint.c)
 *     NtfsFastIoCheckIfPossible @ 0x1C0234AF0 (NtfsFastIoCheckIfPossible.c)
 *     NtfsNotifyTraverseCheck @ 0x1C0241C20 (NtfsNotifyTraverseCheck.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C0247588 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsRepairItem @ 0x1C024B3F4 (NtfsRepairItem.c)
 *     TxfAsynchronousRmShutdown @ 0x1C0258430 (TxfAsynchronousRmShutdown.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C0264F5C (TxfTransMgrRebuildIsolation.c)
 *     TxfRollbackToSavepoint @ 0x1C02780A4 (TxfRollbackToSavepoint.c)
 *     TxfTransMgrAbort @ 0x1C027A83C (TxfTransMgrAbort.c)
 *     TxfTransSwitchLoggingMode @ 0x1C027C2F8 (TxfTransSwitchLoggingMode.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsSetIrpContextVcb(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 96) = a2;
  if ( a2 && (*(_DWORD *)(a2 + 24) & 0x20000) != 0 )
    *(_DWORD *)(a1 + 12) |= 0x100000u;
  else
    *(_DWORD *)(a1 + 12) &= ~0x100000u;
}
