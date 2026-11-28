/*
 * XREFs of NtfsUpdateIrpContextWithTopLevel @ 0x1C001A820
 * Callers:
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C001D560 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsFspDispatch @ 0x1C0021890 (NtfsFspDispatch.c)
 *     NtfsFlushLsnStreamsWorker @ 0x1C00290A0 (NtfsFlushLsnStreamsWorker.c)
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x1C0046AA0 (NtfsFlushVolumeMultiThreadFcbWalkerWorker.c)
 *     NtfsFsdLockControl @ 0x1C0048730 (NtfsFsdLockControl.c)
 *     TxfThawRmsWorker @ 0x1C00520E0 (TxfThawRmsWorker.c)
 *     TxfTransMgrPrepareCommit @ 0x1C00DA4A4 (TxfTransMgrPrepareCommit.c)
 *     TxfProcessDeferredAbortQueue @ 0x1C00DF628 (TxfProcessDeferredAbortQueue.c)
 *     TxfDeleteLinks @ 0x1C00DF894 (TxfDeleteLinks.c)
 *     TxfCriticalRmWorkItem @ 0x1C00E01F0 (TxfCriticalRmWorkItem.c)
 *     NtfsFsdSetInformation @ 0x1C00E39C0 (NtfsFsdSetInformation.c)
 *     NtfsFsdDirectoryControl @ 0x1C00FF930 (NtfsFsdDirectoryControl.c)
 *     NtfsFspCloseInternal @ 0x1C010F9C0 (NtfsFspCloseInternal.c)
 *     NtfsFsdCreate @ 0x1C0118310 (NtfsFsdCreate.c)
 *     NtfsFsdDispatchSwitch @ 0x1C0118870 (NtfsFsdDispatchSwitch.c)
 *     NtfsFsdClose @ 0x1C0119F60 (NtfsFsdClose.c)
 *     NtfsFsdCleanup @ 0x1C011AF00 (NtfsFsdCleanup.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C01270C0 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C0127DDC (NtfsGetPurgeKernelEAState.c)
 *     NtfsFsdDeviceControl @ 0x1C0128530 (NtfsFsdDeviceControl.c)
 *     NtfsCheckpointAllVolumes @ 0x1C0128E00 (NtfsCheckpointAllVolumes.c)
 *     NtfsFsdFileSystemControl @ 0x1C012C310 (NtfsFsdFileSystemControl.c)
 *     NtfsCommonQueryOpen @ 0x1C013B6B0 (NtfsCommonQueryOpen.c)
 *     NtfsFsdFlushBuffers @ 0x1C01434A0 (NtfsFsdFlushBuffers.c)
 *     NtfsCheckUsnTimeOut @ 0x1C014C4C0 (NtfsCheckUsnTimeOut.c)
 *     TxfFlushToLsn @ 0x1C014C6C4 (TxfFlushToLsn.c)
 *     NtfsTelemetryLogFileObjectInfo @ 0x1C014DAE0 (NtfsTelemetryLogFileObjectInfo.c)
 *     NtfsTelemetryVolumeInfoWorkItem @ 0x1C01589E0 (NtfsTelemetryVolumeInfoWorkItem.c)
 *     NtfsSpecialDispatch @ 0x1C015BCA0 (NtfsSpecialDispatch.c)
 *     TxfInitializeVolume @ 0x1C016AAAC (TxfInitializeVolume.c)
 *     NtfsFsdPnp @ 0x1C0175660 (NtfsFsdPnp.c)
 *     TxfScavengeTxfIds @ 0x1C017CD14 (TxfScavengeTxfIds.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C0182320 (NtfsUpdateDynamicRegistrySettings.c)
 *     TxfCreateIrpContextForRecovery @ 0x1C0186D88 (TxfCreateIrpContextForRecovery.c)
 *     NtfsSpotVerifyExpiry @ 0x1C01DBE90 (NtfsSpotVerifyExpiry.c)
 *     NtfsPerformHotFix @ 0x1C01E40A0 (NtfsPerformHotFix.c)
 *     NtfsEdpKeysStateWnfCallback @ 0x1C020D650 (NtfsEdpKeysStateWnfCallback.c)
 *     NtfsNotifyTraverseCheck @ 0x1C0218100 (NtfsNotifyTraverseCheck.c)
 *     NtfsRepairItem @ 0x1C0221484 (NtfsRepairItem.c)
 *     NtfsFsdShutdown @ 0x1C0228730 (NtfsFsdShutdown.c)
 *     TxfAsynchronousRmShutdown @ 0x1C022CB28 (TxfAsynchronousRmShutdown.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C02396DC (TxfTransMgrRebuildIsolation.c)
 *     TxfRollbackToSavepoint @ 0x1C024C844 (TxfRollbackToSavepoint.c)
 *     TxfTransMgrAbort @ 0x1C024EEC8 (TxfTransMgrAbort.c)
 *     TxfTransSwitchLoggingMode @ 0x1C02507F4 (TxfTransSwitchLoggingMode.c)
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
