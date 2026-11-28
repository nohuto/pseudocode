/*
 * XREFs of NtfsSetIrpContextVcb @ 0x1C000AC74
 * Callers:
 *     NtfsProcessException @ 0x1C0020554 (NtfsProcessException.c)
 *     NtfsTelemetryPostVolumeInfo @ 0x1C002A9A8 (NtfsTelemetryPostVolumeInfo.c)
 *     NtfsFlushLsnStreamsWorker @ 0x1C002C110 (NtfsFlushLsnStreamsWorker.c)
 *     NtfsPostHotFix @ 0x1C00475BC (NtfsPostHotFix.c)
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x1C0048D30 (NtfsFlushVolumeMultiThreadFcbWalkerWorker.c)
 *     TxfThawRmsWorker @ 0x1C00568A0 (TxfThawRmsWorker.c)
 *     NtfsVerifyVolumeRequest @ 0x1C005E8F4 (NtfsVerifyVolumeRequest.c)
 *     NtfsFspCloseInternal @ 0x1C00E2840 (NtfsFspCloseInternal.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C00F92F0 (NtfsGetPurgeKernelEAState.c)
 *     NtfsMdlReadA @ 0x1C0115730 (NtfsMdlReadA.c)
 *     NtfsForEachVcb @ 0x1C0115B0C (NtfsForEachVcb.c)
 *     NtfsPrepareMdlWriteA @ 0x1C015E500 (NtfsPrepareMdlWriteA.c)
 *     TxfTransMgrPrepareCommit @ 0x1C01690CC (TxfTransMgrPrepareCommit.c)
 *     NtfsInitializeDevice @ 0x1C0185D4C (NtfsInitializeDevice.c)
 *     NtfsMountVolume @ 0x1C01886C0 (NtfsMountVolume.c)
 *     TxfInitializeVolume @ 0x1C018FDD4 (TxfInitializeVolume.c)
 *     TxfProcessDeferredAbortQueue @ 0x1C019DEF8 (TxfProcessDeferredAbortQueue.c)
 *     TxfDeleteLinks @ 0x1C019E16C (TxfDeleteLinks.c)
 *     TxfCriticalRmWorkItem @ 0x1C019EAD0 (TxfCriticalRmWorkItem.c)
 *     TxfScavengeTxfIds @ 0x1C019ED58 (TxfScavengeTxfIds.c)
 *     NtfsPostSpecial @ 0x1C01A18AC (NtfsPostSpecial.c)
 *     TxfFlushToLsn @ 0x1C01A1AB0 (TxfFlushToLsn.c)
 *     TxfCreateIrpContextForRecovery @ 0x1C01ACC00 (TxfCreateIrpContextForRecovery.c)
 *     NtfsFastUnlockAll @ 0x1C0231640 (NtfsFastUnlockAll.c)
 *     NtfsFastUnlockAllByKey @ 0x1C02318F0 (NtfsFastUnlockAllByKey.c)
 *     NtfsCleanCheckpoint @ 0x1C0231BA8 (NtfsCleanCheckpoint.c)
 *     NtfsFastIoCheckIfPossible @ 0x1C02342A0 (NtfsFastIoCheckIfPossible.c)
 *     NtfsNotifyTraverseCheck @ 0x1C0241590 (NtfsNotifyTraverseCheck.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C0246EF8 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsRepairItem @ 0x1C024AD64 (NtfsRepairItem.c)
 *     TxfAsynchronousRmShutdown @ 0x1C0257DA0 (TxfAsynchronousRmShutdown.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C02648DC (TxfTransMgrRebuildIsolation.c)
 *     TxfRollbackToSavepoint @ 0x1C0277B4C (TxfRollbackToSavepoint.c)
 *     TxfTransMgrAbort @ 0x1C027A2E4 (TxfTransMgrAbort.c)
 *     TxfTransSwitchLoggingMode @ 0x1C027BDA0 (TxfTransSwitchLoggingMode.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsSetIrpContextVcb(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 96) = a2;
  if ( a2 && (*(_DWORD *)(a2 + 24) & 0x20000) != 0 )
    *(_DWORD *)(a1 + 16) |= 0x100000u;
  else
    *(_DWORD *)(a1 + 16) &= ~0x100000u;
}
