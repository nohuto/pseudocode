/*
 * XREFs of NtfsSetIrpContextVcb @ 0x1C000B7BC
 * Callers:
 *     NtfsProcessException @ 0x1C001CAF8 (NtfsProcessException.c)
 *     NtfsFlushLsnStreamsWorker @ 0x1C00257E0 (NtfsFlushLsnStreamsWorker.c)
 *     NtfsTelemetryPostVolumeInfo @ 0x1C0027294 (NtfsTelemetryPostVolumeInfo.c)
 *     NtfsPostHotFix @ 0x1C003F56C (NtfsPostHotFix.c)
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x1C0040C60 (NtfsFlushVolumeMultiThreadFcbWalkerWorker.c)
 *     NtfsVerifyVolumeRequest @ 0x1C0042E84 (NtfsVerifyVolumeRequest.c)
 *     TxfThawRmsWorker @ 0x1C004DE60 (TxfThawRmsWorker.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C00B3B48 (NtfsGetPurgeKernelEAState.c)
 *     NtfsForEachVcb @ 0x1C00CA460 (NtfsForEachVcb.c)
 *     NtfsFastQueryNetworkOpenInfo @ 0x1C00CA7F0 (NtfsFastQueryNetworkOpenInfo.c)
 *     NtfsPrepareMdlWriteA @ 0x1C0113870 (NtfsPrepareMdlWriteA.c)
 *     NtfsMdlReadA @ 0x1C01139B0 (NtfsMdlReadA.c)
 *     TxfTransMgrPrepareCommit @ 0x1C0129D38 (TxfTransMgrPrepareCommit.c)
 *     NtfsInitializeDevice @ 0x1C013F250 (NtfsInitializeDevice.c)
 *     NtfsMountVolume @ 0x1C014147C (NtfsMountVolume.c)
 *     TxfInitializeVolume @ 0x1C014914C (TxfInitializeVolume.c)
 *     TxfProcessDeferredAbortQueue @ 0x1C01569C8 (TxfProcessDeferredAbortQueue.c)
 *     TxfDeleteLinks @ 0x1C0156BDC (TxfDeleteLinks.c)
 *     TxfCriticalRmWorkItem @ 0x1C0157480 (TxfCriticalRmWorkItem.c)
 *     TxfScavengeTxfIds @ 0x1C0157698 (TxfScavengeTxfIds.c)
 *     NtfsPostSpecial @ 0x1C015B058 (NtfsPostSpecial.c)
 *     TxfFlushToLsn @ 0x1C015BFC8 (TxfFlushToLsn.c)
 *     TxfCreateIrpContextForRecovery @ 0x1C0165600 (TxfCreateIrpContextForRecovery.c)
 *     NtfsFastUnlockAll @ 0x1C01D86D0 (NtfsFastUnlockAll.c)
 *     NtfsFastUnlockAllByKey @ 0x1C01D8940 (NtfsFastUnlockAllByKey.c)
 *     NtfsCleanCheckpoint @ 0x1C01D8D44 (NtfsCleanCheckpoint.c)
 *     NtfsFastIoCheckIfPossible @ 0x1C01D9780 (NtfsFastIoCheckIfPossible.c)
 *     NtfsNotifyTraverseCheck @ 0x1C01E6840 (NtfsNotifyTraverseCheck.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C01EBAC8 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsRepairItem @ 0x1C01EF5D0 (NtfsRepairItem.c)
 *     TxfAsynchronousRmShutdown @ 0x1C01F9840 (TxfAsynchronousRmShutdown.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C0205394 (TxfTransMgrRebuildIsolation.c)
 *     TxfRollbackToSavepoint @ 0x1C021743C (TxfRollbackToSavepoint.c)
 *     TxfTransMgrAbort @ 0x1C0219910 (TxfTransMgrAbort.c)
 *     TxfTransSwitchLoggingMode @ 0x1C021B170 (TxfTransSwitchLoggingMode.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsSetIrpContextVcb(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 64) = a2;
  if ( a2 && (*(_DWORD *)(a2 + 24) & 0x20000) != 0 )
    *(_DWORD *)(a1 + 12) |= 0x100000u;
  else
    *(_DWORD *)(a1 + 12) &= ~0x100000u;
}
