/*
 * XREFs of NtfsSetIrpContextVcb @ 0x1C00170B4
 * Callers:
 *     NtfsProcessException @ 0x1C000A604 (NtfsProcessException.c)
 *     NtfsTelemetryPostVolumeInfo @ 0x1C002AF38 (NtfsTelemetryPostVolumeInfo.c)
 *     NtfsFlushLsnStreamsWorker @ 0x1C002C6A0 (NtfsFlushLsnStreamsWorker.c)
 *     NtfsPostHotFix @ 0x1C004742C (NtfsPostHotFix.c)
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x1C0048BA0 (NtfsFlushVolumeMultiThreadFcbWalkerWorker.c)
 *     TxfThawRmsWorker @ 0x1C0056710 (TxfThawRmsWorker.c)
 *     NtfsVerifyVolumeRequest @ 0x1C005E764 (NtfsVerifyVolumeRequest.c)
 *     NtfsFspCloseInternal @ 0x1C00E22C0 (NtfsFspCloseInternal.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C00FA220 (NtfsGetPurgeKernelEAState.c)
 *     NtfsPrepareMdlWriteA @ 0x1C01133E0 (NtfsPrepareMdlWriteA.c)
 *     NtfsMdlReadA @ 0x1C012E940 (NtfsMdlReadA.c)
 *     NtfsForEachVcb @ 0x1C012ED1C (NtfsForEachVcb.c)
 *     TxfTransMgrPrepareCommit @ 0x1C016D0BC (TxfTransMgrPrepareCommit.c)
 *     TxfInitializeVolume @ 0x1C01898D8 (TxfInitializeVolume.c)
 *     NtfsInitializeDevice @ 0x1C01923FC (NtfsInitializeDevice.c)
 *     NtfsMountVolume @ 0x1C0194D70 (NtfsMountVolume.c)
 *     TxfProcessDeferredAbortQueue @ 0x1C019C8F4 (TxfProcessDeferredAbortQueue.c)
 *     TxfDeleteLinks @ 0x1C019CB68 (TxfDeleteLinks.c)
 *     TxfCriticalRmWorkItem @ 0x1C019D4D0 (TxfCriticalRmWorkItem.c)
 *     TxfScavengeTxfIds @ 0x1C019D758 (TxfScavengeTxfIds.c)
 *     NtfsPostSpecial @ 0x1C01A0600 (NtfsPostSpecial.c)
 *     TxfFlushToLsn @ 0x1C01A0804 (TxfFlushToLsn.c)
 *     TxfCreateIrpContextForRecovery @ 0x1C01ABAF8 (TxfCreateIrpContextForRecovery.c)
 *     NtfsFastUnlockAll @ 0x1C0230580 (NtfsFastUnlockAll.c)
 *     NtfsFastUnlockAllByKey @ 0x1C0230830 (NtfsFastUnlockAllByKey.c)
 *     NtfsCleanCheckpoint @ 0x1C0230AE8 (NtfsCleanCheckpoint.c)
 *     NtfsFastIoCheckIfPossible @ 0x1C02331E0 (NtfsFastIoCheckIfPossible.c)
 *     NtfsNotifyTraverseCheck @ 0x1C0240310 (NtfsNotifyTraverseCheck.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C0245C78 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsRepairItem @ 0x1C0249AE4 (NtfsRepairItem.c)
 *     TxfAsynchronousRmShutdown @ 0x1C0256B20 (TxfAsynchronousRmShutdown.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C026365C (TxfTransMgrRebuildIsolation.c)
 *     TxfRollbackToSavepoint @ 0x1C02768CC (TxfRollbackToSavepoint.c)
 *     TxfTransMgrAbort @ 0x1C0279064 (TxfTransMgrAbort.c)
 *     TxfTransSwitchLoggingMode @ 0x1C027AB20 (TxfTransSwitchLoggingMode.c)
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
