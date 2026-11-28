/*
 * XREFs of NtfsUpdateIrpContextWithTopLevel @ 0x1C0004590
 * Callers:
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C001E758 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsFspDispatch @ 0x1C00252D0 (NtfsFspDispatch.c)
 *     NtfsFlushLsnStreamsWorker @ 0x1C002CC70 (NtfsFlushLsnStreamsWorker.c)
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x1C0049300 (NtfsFlushVolumeMultiThreadFcbWalkerWorker.c)
 *     NtfsFsdLockControl @ 0x1C004B3C0 (NtfsFsdLockControl.c)
 *     TxfThawRmsWorker @ 0x1C0056E70 (TxfThawRmsWorker.c)
 *     NtfsFsdDirectoryControl @ 0x1C00E2410 (NtfsFsdDirectoryControl.c)
 *     NtfsFspCloseInternal @ 0x1C00E2E00 (NtfsFspCloseInternal.c)
 *     NtfsCommonQueryOpen @ 0x1C00E34F0 (NtfsCommonQueryOpen.c)
 *     NtfsFsdClose @ 0x1C00E53D0 (NtfsFsdClose.c)
 *     NtfsFsdCleanup @ 0x1C00E5D70 (NtfsFsdCleanup.c)
 *     NtfsFsdCreate @ 0x1C00E6F80 (NtfsFsdCreate.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00E7600 (NtfsFsdDispatchSwitch.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C00F7CC0 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsCheckpointAllVolumes @ 0x1C00FC7E0 (NtfsCheckpointAllVolumes.c)
 *     NtfsFsdDeviceControl @ 0x1C0101D80 (NtfsFsdDeviceControl.c)
 *     NtfsFsdFileSystemControl @ 0x1C0101F00 (NtfsFsdFileSystemControl.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C0104D14 (NtfsGetPurgeKernelEAState.c)
 *     NtfsFsdSetInformation @ 0x1C010D970 (NtfsFsdSetInformation.c)
 *     NtfsFsdFlushBuffers @ 0x1C0153C70 (NtfsFsdFlushBuffers.c)
 *     NtfsCheckUsnTimeOut @ 0x1C015CA70 (NtfsCheckUsnTimeOut.c)
 *     NtfsTelemetryLogFileObjectInfo @ 0x1C015F5C0 (NtfsTelemetryLogFileObjectInfo.c)
 *     NtfsFsdPnp @ 0x1C0161BD0 (NtfsFsdPnp.c)
 *     TxfTransMgrPrepareCommit @ 0x1C016C93C (TxfTransMgrPrepareCommit.c)
 *     NtfsTelemetryVolumeInfoWorkItem @ 0x1C017B6A0 (NtfsTelemetryVolumeInfoWorkItem.c)
 *     TxfInitializeVolume @ 0x1C017CDF4 (TxfInitializeVolume.c)
 *     NtfsSpecialDispatch @ 0x1C0190A80 (NtfsSpecialDispatch.c)
 *     TxfProcessDeferredAbortQueue @ 0x1C019C6FC (TxfProcessDeferredAbortQueue.c)
 *     TxfDeleteLinks @ 0x1C019C970 (TxfDeleteLinks.c)
 *     TxfCriticalRmWorkItem @ 0x1C019D2D0 (TxfCriticalRmWorkItem.c)
 *     TxfScavengeTxfIds @ 0x1C019D558 (TxfScavengeTxfIds.c)
 *     TxfFlushToLsn @ 0x1C01A0604 (TxfFlushToLsn.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C01A6AA0 (NtfsUpdateDynamicRegistrySettings.c)
 *     TxfCreateIrpContextForRecovery @ 0x1C01ABB48 (TxfCreateIrpContextForRecovery.c)
 *     NtfsSpotVerifyExpiry @ 0x1C02053E0 (NtfsSpotVerifyExpiry.c)
 *     NtfsPerformHotFix @ 0x1C020B130 (NtfsPerformHotFix.c)
 *     NtfsEdpKeysStateWnfCallback @ 0x1C02353D0 (NtfsEdpKeysStateWnfCallback.c)
 *     NtfsNotifyTraverseCheck @ 0x1C0241C20 (NtfsNotifyTraverseCheck.c)
 *     NtfsRepairItem @ 0x1C024B3F4 (NtfsRepairItem.c)
 *     NtfsFsdShutdown @ 0x1C02528C0 (NtfsFsdShutdown.c)
 *     TxfAsynchronousRmShutdown @ 0x1C0258430 (TxfAsynchronousRmShutdown.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C0264F5C (TxfTransMgrRebuildIsolation.c)
 *     TxfRollbackToSavepoint @ 0x1C02780A4 (TxfRollbackToSavepoint.c)
 *     TxfTransMgrAbort @ 0x1C027A83C (TxfTransMgrAbort.c)
 *     TxfTransSwitchLoggingMode @ 0x1C027C2F8 (TxfTransSwitchLoggingMode.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsUpdateIrpContextWithTopLevel(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  int v5; // edx
  unsigned int v6; // edx
  __int64 result; // rax

  v4 = *(_QWORD *)(a2 + 32);
  if ( v4 )
    goto LABEL_6;
  *(_DWORD *)(a2 + 4) = 1397118030;
  *(_QWORD *)(a2 + 32) = a1;
  *(_DWORD *)(a1 + 8) |= 0x100000u;
  IoSetTopLevelIrp((PIRP)a2);
  if ( *(_BYTE *)(a2 + 1) )
  {
    v4 = *(_QWORD *)(*(_QWORD *)(a2 + 24) + 32LL);
LABEL_6:
    v5 = *(_DWORD *)(a1 + 424) | *(_DWORD *)(v4 + 428);
    goto LABEL_4;
  }
  v5 = *(_DWORD *)(a1 + 424);
LABEL_4:
  v6 = v5 & 0xFFFFFBFF;
  *(_DWORD *)(a1 + 428) |= v6;
  *(_DWORD *)(a1 + 424) = v6;
  result = *(_QWORD *)(a2 + 32);
  *(_QWORD *)(a1 + 136) = result;
  return result;
}
