/*
 * XREFs of NtfsUpdateIrpContextWithTopLevel @ 0x1C00205C0
 * Callers:
 *     NtfsFspDispatch @ 0x1C0012390 (NtfsFspDispatch.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0024248 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsFlushLsnStreamsWorker @ 0x1C0028C10 (NtfsFlushLsnStreamsWorker.c)
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x1C00464E0 (NtfsFlushVolumeMultiThreadFcbWalkerWorker.c)
 *     NtfsFsdLockControl @ 0x1C0048170 (NtfsFsdLockControl.c)
 *     TxfThawRmsWorker @ 0x1C0051B20 (TxfThawRmsWorker.c)
 *     NtfsFsdDirectoryControl @ 0x1C00DA900 (NtfsFsdDirectoryControl.c)
 *     NtfsFsdSetInformation @ 0x1C00F4100 (NtfsFsdSetInformation.c)
 *     NtfsFsdFileSystemControl @ 0x1C00FC0B0 (NtfsFsdFileSystemControl.c)
 *     TxfTransMgrPrepareCommit @ 0x1C0112694 (TxfTransMgrPrepareCommit.c)
 *     TxfProcessDeferredAbortQueue @ 0x1C0116E88 (TxfProcessDeferredAbortQueue.c)
 *     TxfDeleteLinks @ 0x1C01170F4 (TxfDeleteLinks.c)
 *     TxfCriticalRmWorkItem @ 0x1C0117A50 (TxfCriticalRmWorkItem.c)
 *     NtfsCommonQueryOpen @ 0x1C011A880 (NtfsCommonQueryOpen.c)
 *     NtfsCheckpointAllVolumes @ 0x1C011DC00 (NtfsCheckpointAllVolumes.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C011F36C (NtfsGetPurgeKernelEAState.c)
 *     NtfsFspCloseInternal @ 0x1C0122510 (NtfsFspCloseInternal.c)
 *     NtfsFsdCreate @ 0x1C012AB30 (NtfsFsdCreate.c)
 *     NtfsFsdDispatchSwitch @ 0x1C012B090 (NtfsFsdDispatchSwitch.c)
 *     NtfsFsdClose @ 0x1C012C780 (NtfsFsdClose.c)
 *     NtfsFsdCleanup @ 0x1C012D720 (NtfsFsdCleanup.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C0139C60 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsFsdDeviceControl @ 0x1C01429F0 (NtfsFsdDeviceControl.c)
 *     NtfsFsdFlushBuffers @ 0x1C0145040 (NtfsFsdFlushBuffers.c)
 *     NtfsCheckUsnTimeOut @ 0x1C014C500 (NtfsCheckUsnTimeOut.c)
 *     TxfFlushToLsn @ 0x1C014C704 (TxfFlushToLsn.c)
 *     NtfsTelemetryLogFileObjectInfo @ 0x1C014EF90 (NtfsTelemetryLogFileObjectInfo.c)
 *     NtfsTelemetryVolumeInfoWorkItem @ 0x1C0159E90 (NtfsTelemetryVolumeInfoWorkItem.c)
 *     NtfsSpecialDispatch @ 0x1C015D150 (NtfsSpecialDispatch.c)
 *     TxfInitializeVolume @ 0x1C0168234 (TxfInitializeVolume.c)
 *     NtfsFsdPnp @ 0x1C0176CE0 (NtfsFsdPnp.c)
 *     TxfScavengeTxfIds @ 0x1C017E1C4 (TxfScavengeTxfIds.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C01837D0 (NtfsUpdateDynamicRegistrySettings.c)
 *     TxfCreateIrpContextForRecovery @ 0x1C0188238 (TxfCreateIrpContextForRecovery.c)
 *     NtfsSpotVerifyExpiry @ 0x1C01DAFD0 (NtfsSpotVerifyExpiry.c)
 *     NtfsPerformHotFix @ 0x1C01E31E0 (NtfsPerformHotFix.c)
 *     NtfsEdpKeysStateWnfCallback @ 0x1C020CEE0 (NtfsEdpKeysStateWnfCallback.c)
 *     NtfsNotifyTraverseCheck @ 0x1C0217990 (NtfsNotifyTraverseCheck.c)
 *     NtfsRepairItem @ 0x1C0220D14 (NtfsRepairItem.c)
 *     NtfsFsdShutdown @ 0x1C0227FC0 (NtfsFsdShutdown.c)
 *     TxfAsynchronousRmShutdown @ 0x1C022C3B8 (TxfAsynchronousRmShutdown.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C0238F7C (TxfTransMgrRebuildIsolation.c)
 *     TxfRollbackToSavepoint @ 0x1C024C20C (TxfRollbackToSavepoint.c)
 *     TxfTransMgrAbort @ 0x1C024E890 (TxfTransMgrAbort.c)
 *     TxfTransSwitchLoggingMode @ 0x1C02501BC (TxfTransSwitchLoggingMode.c)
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
  *(_DWORD *)(a1 + 12) |= 0x100000u;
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
