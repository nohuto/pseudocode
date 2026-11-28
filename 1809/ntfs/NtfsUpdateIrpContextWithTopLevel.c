/*
 * XREFs of NtfsUpdateIrpContextWithTopLevel @ 0x1C000AE90
 * Callers:
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C00189CC (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsFspDispatch @ 0x1C0023040 (NtfsFspDispatch.c)
 *     NtfsFlushLsnStreamsWorker @ 0x1C00287D0 (NtfsFlushLsnStreamsWorker.c)
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x1C0044AF0 (NtfsFlushVolumeMultiThreadFcbWalkerWorker.c)
 *     NtfsFsdLockControl @ 0x1C00480A0 (NtfsFsdLockControl.c)
 *     TxfThawRmsWorker @ 0x1C0052060 (TxfThawRmsWorker.c)
 *     NtfsNotifyAccessCheck @ 0x1C00AEBD8 (NtfsNotifyAccessCheck.c)
 *     NtfsFsdDirectoryControl @ 0x1C00BADA0 (NtfsFsdDirectoryControl.c)
 *     NtfsCommonQueryOpen @ 0x1C00CCC60 (NtfsCommonQueryOpen.c)
 *     NtfsFsdCleanup @ 0x1C00CD350 (NtfsFsdCleanup.c)
 *     NtfsFsdClose @ 0x1C00CD5F0 (NtfsFsdClose.c)
 *     NtfsFsdCreate @ 0x1C00CE290 (NtfsFsdCreate.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00CFB50 (NtfsFsdDispatchSwitch.c)
 *     NtfsFsdSetInformation @ 0x1C00DB510 (NtfsFsdSetInformation.c)
 *     NtfsCheckpointAllVolumes @ 0x1C00E55A0 (NtfsCheckpointAllVolumes.c)
 *     NtfsFsdFileSystemControl @ 0x1C00E62B0 (NtfsFsdFileSystemControl.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C01067D0 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C010734C (NtfsGetPurgeKernelEAState.c)
 *     NtfsFsdDeviceControl @ 0x1C0108470 (NtfsFsdDeviceControl.c)
 *     NtfsFspCloseInternal @ 0x1C011E0E0 (NtfsFspCloseInternal.c)
 *     NtfsFsdFlushBuffers @ 0x1C0126BA0 (NtfsFsdFlushBuffers.c)
 *     NtfsCheckUsnTimeOut @ 0x1C012ED10 (NtfsCheckUsnTimeOut.c)
 *     NtfsTelemetryLogFileObjectInfo @ 0x1C01320D0 (NtfsTelemetryLogFileObjectInfo.c)
 *     TxfTransMgrPrepareCommit @ 0x1C0139A08 (TxfTransMgrPrepareCommit.c)
 *     NtfsTelemetryVolumeInfoWorkItem @ 0x1C014B000 (NtfsTelemetryVolumeInfoWorkItem.c)
 *     TxfInitializeVolume @ 0x1C0153AC4 (TxfInitializeVolume.c)
 *     NtfsSpecialDispatch @ 0x1C0160470 (NtfsSpecialDispatch.c)
 *     TxfProcessDeferredAbortQueue @ 0x1C016DB44 (TxfProcessDeferredAbortQueue.c)
 *     TxfDeleteLinks @ 0x1C016DD64 (TxfDeleteLinks.c)
 *     TxfCriticalRmWorkItem @ 0x1C016E620 (TxfCriticalRmWorkItem.c)
 *     TxfScavengeTxfIds @ 0x1C016E850 (TxfScavengeTxfIds.c)
 *     NtfsFsdPnp @ 0x1C016F2D0 (NtfsFsdPnp.c)
 *     TxfFlushToLsn @ 0x1C01744D4 (TxfFlushToLsn.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C017A680 (NtfsUpdateDynamicRegistrySettings.c)
 *     TxfCreateIrpContextForRecovery @ 0x1C0183430 (TxfCreateIrpContextForRecovery.c)
 *     NtfsSpotVerifyExpiry @ 0x1C01C99C0 (NtfsSpotVerifyExpiry.c)
 *     NtfsPerformHotFix @ 0x1C01D1A30 (NtfsPerformHotFix.c)
 *     NtfsRepairItem @ 0x1C0214A34 (NtfsRepairItem.c)
 *     NtfsFsdShutdown @ 0x1C021BE90 (NtfsFsdShutdown.c)
 *     TxfAsynchronousRmShutdown @ 0x1C02219DC (TxfAsynchronousRmShutdown.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C022DEB8 (TxfTransMgrRebuildIsolation.c)
 *     TxfRollbackToSavepoint @ 0x1C0240F00 (TxfRollbackToSavepoint.c)
 *     TxfTransMgrAbort @ 0x1C0243534 (TxfTransMgrAbort.c)
 *     TxfTransSwitchLoggingMode @ 0x1C0244E5C (TxfTransSwitchLoggingMode.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsUpdateIrpContextWithTopLevel(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  int v5; // eax
  unsigned int v6; // eax
  __int64 result; // rax

  v2 = *(_QWORD *)(a2 + 32);
  if ( v2 )
  {
    *(_DWORD *)(a1 + 392) |= *(_DWORD *)(v2 + 396);
    v5 = *(_DWORD *)(a1 + 392);
  }
  else
  {
    *(_QWORD *)(a2 + 32) = a1;
    *(_DWORD *)(a2 + 4) = 1397118030;
    *(_DWORD *)(a1 + 8) |= 0x100000u;
    IoSetTopLevelIrp((PIRP)a2);
    if ( *(_BYTE *)(a2 + 1) )
      *(_DWORD *)(a1 + 392) |= *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 24) + 32LL) + 396LL);
    v5 = *(_DWORD *)(a1 + 392);
  }
  v6 = v5 & 0xFFFFFBFF;
  *(_DWORD *)(a1 + 396) |= v6;
  *(_DWORD *)(a1 + 392) = v6;
  result = *(_QWORD *)(a2 + 32);
  *(_QWORD *)(a1 + 104) = result;
  return result;
}
