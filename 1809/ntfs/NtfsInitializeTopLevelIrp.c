/*
 * XREFs of NtfsInitializeTopLevelIrp @ 0x1C000B200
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

ULONG_PTR __fastcall NtfsInitializeTopLevelIrp(ULONG_PTR a1, char a2, char a3)
{
  char v6; // bp
  bool v7; // r14
  ULONG_PTR TopLevelIrp; // rdi
  __int64 v9; // rax
  char v10; // cl
  ULONG_PTR result; // rax
  __int64 v12; // rax

  v6 = 1;
  v7 = 0;
  TopLevelIrp = (ULONG_PTR)IoGetTopLevelIrp();
  if ( IoWithinStackLimits(TopLevelIrp, 0x28uLL) && (TopLevelIrp & 3) == 0 )
    v7 = *(_DWORD *)(TopLevelIrp + 4) == 1397118030;
  if ( a2 )
  {
    v6 = a3;
  }
  else if ( TopLevelIrp )
  {
    if ( TopLevelIrp <= 0xFFFF )
      goto LABEL_9;
    if ( v7 )
    {
      v12 = *(_QWORD *)(TopLevelIrp + 32);
      if ( !v12 || (*(_DWORD *)(v12 + 4) & 0x200) == 0 )
        return TopLevelIrp;
    }
    if ( TopLevelIrp == 2147483650 )
LABEL_9:
      v6 = 0;
  }
  v9 = 0LL;
  *(_QWORD *)(a1 + 24) = TopLevelIrp;
  *(_DWORD *)(a1 + 4) = 0;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_BYTE *)a1 = v6;
  *(_BYTE *)(a1 + 2) = 0;
  if ( v7 )
  {
    v10 = 1;
    *(_QWORD *)(a1 + 8) = *(_QWORD *)(TopLevelIrp + 8);
    v9 = *(_QWORD *)(TopLevelIrp + 16);
  }
  else
  {
    *(_QWORD *)(a1 + 8) = 0LL;
    v10 = 0;
  }
  *(_QWORD *)(a1 + 16) = v9;
  result = a1;
  *(_BYTE *)(a1 + 1) = v10;
  return result;
}
