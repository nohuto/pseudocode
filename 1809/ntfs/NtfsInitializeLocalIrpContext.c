/*
 * XREFs of NtfsInitializeLocalIrpContext @ 0x1C000A248
 * Callers:
 *     NtfsFsdWrite @ 0x1C001D890 (NtfsFsdWrite.c)
 *     NtfsFlushLsnStreamsWorker @ 0x1C00287D0 (NtfsFlushLsnStreamsWorker.c)
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x1C0044AF0 (NtfsFlushVolumeMultiThreadFcbWalkerWorker.c)
 *     TxfThawRmsWorker @ 0x1C0052060 (TxfThawRmsWorker.c)
 *     NtfsCommonQueryOpen @ 0x1C00CCC60 (NtfsCommonQueryOpen.c)
 *     NtfsFsdCleanup @ 0x1C00CD350 (NtfsFsdCleanup.c)
 *     NtfsCheckpointAllVolumes @ 0x1C00E55A0 (NtfsCheckpointAllVolumes.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C01067D0 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C010734C (NtfsGetPurgeKernelEAState.c)
 *     NtfsCheckUsnTimeOut @ 0x1C012ED10 (NtfsCheckUsnTimeOut.c)
 *     TxfTransMgrPrepareCommit @ 0x1C0139A08 (TxfTransMgrPrepareCommit.c)
 *     TxfProcessDeferredAbortQueue @ 0x1C016DB44 (TxfProcessDeferredAbortQueue.c)
 *     TxfDeleteLinks @ 0x1C016DD64 (TxfDeleteLinks.c)
 *     TxfCriticalRmWorkItem @ 0x1C016E620 (TxfCriticalRmWorkItem.c)
 *     TxfScavengeTxfIds @ 0x1C016E850 (TxfScavengeTxfIds.c)
 *     TxfFlushToLsn @ 0x1C01744D4 (TxfFlushToLsn.c)
 *     TxfCreateIrpContextForRecovery @ 0x1C0183430 (TxfCreateIrpContextForRecovery.c)
 *     NtfsSpotVerifyExpiry @ 0x1C01C99C0 (NtfsSpotVerifyExpiry.c)
 *     NtfsCleanCheckpoint @ 0x1C01FA1D8 (NtfsCleanCheckpoint.c)
 *     NtfsEdpKeysStateWnfCallback @ 0x1C01FADF0 (NtfsEdpKeysStateWnfCallback.c)
 *     NtfsRepairItem @ 0x1C0214A34 (NtfsRepairItem.c)
 *     NtfsFsdShutdown @ 0x1C021BE90 (NtfsFsdShutdown.c)
 *     TxfAsynchronousRmShutdown @ 0x1C02219DC (TxfAsynchronousRmShutdown.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C022DEB8 (TxfTransMgrRebuildIsolation.c)
 *     TxfRollbackToSavepoint @ 0x1C0240F00 (TxfRollbackToSavepoint.c)
 *     TxfTransSwitchLoggingMode @ 0x1C0244E5C (TxfTransSwitchLoggingMode.c)
 * Callees:
 *     NtfsInitializeIrpContext @ 0x1C000AF30 (NtfsInitializeIrpContext.c)
 */

__int64 __fastcall NtfsInitializeLocalIrpContext(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = a2;
  LOBYTE(a2) = 1;
  result = NtfsInitializeIrpContext(a1, a2, 0LL, &v3);
  if ( !(_DWORD)result )
    *(_WORD *)(v3 + 2) = 568;
  return result;
}
