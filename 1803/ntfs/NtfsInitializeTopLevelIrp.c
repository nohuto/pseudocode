/*
 * XREFs of NtfsInitializeTopLevelIrp @ 0x1C001A620
 * Callers:
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0005844 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsFspDispatch @ 0x1C001FDE0 (NtfsFspDispatch.c)
 *     NtfsFlushLsnStreamsWorker @ 0x1C00257E0 (NtfsFlushLsnStreamsWorker.c)
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x1C0040C60 (NtfsFlushVolumeMultiThreadFcbWalkerWorker.c)
 *     NtfsFsdLockControl @ 0x1C0044020 (NtfsFsdLockControl.c)
 *     TxfThawRmsWorker @ 0x1C004DE60 (TxfThawRmsWorker.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C00B2BB0 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C00B3B48 (NtfsGetPurgeKernelEAState.c)
 *     NtfsFsdSetInformation @ 0x1C00BE930 (NtfsFsdSetInformation.c)
 *     NtfsFsdFileSystemControl @ 0x1C00CD590 (NtfsFsdFileSystemControl.c)
 *     NtfsFsdDirectoryControl @ 0x1C00D0F80 (NtfsFsdDirectoryControl.c)
 *     NtfsFsdDeviceControl @ 0x1C00E47A0 (NtfsFsdDeviceControl.c)
 *     NtfsFsdCleanup @ 0x1C00FD260 (NtfsFsdCleanup.c)
 *     NtfsFsdClose @ 0x1C00FD9D0 (NtfsFsdClose.c)
 *     NtfsFsdCreate @ 0x1C00FF460 (NtfsFsdCreate.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00FFD80 (NtfsFsdDispatchSwitch.c)
 *     NtfsFspCloseInternal @ 0x1C010C980 (NtfsFspCloseInternal.c)
 *     NtfsCommonQueryOpen @ 0x1C010DB58 (NtfsCommonQueryOpen.c)
 *     NtfsFsdFlushBuffers @ 0x1C01153C0 (NtfsFsdFlushBuffers.c)
 *     NtfsCheckpointAllVolumes @ 0x1C01160D0 (NtfsCheckpointAllVolumes.c)
 *     NtfsCheckUsnTimeOut @ 0x1C0119960 (NtfsCheckUsnTimeOut.c)
 *     NtfsTelemetryLogFileObjectInfo @ 0x1C011D880 (NtfsTelemetryLogFileObjectInfo.c)
 *     NtfsFsdPnp @ 0x1C01202F0 (NtfsFsdPnp.c)
 *     TxfTransMgrPrepareCommit @ 0x1C0129D38 (TxfTransMgrPrepareCommit.c)
 *     NtfsTelemetryVolumeInfoWorkItem @ 0x1C013B490 (NtfsTelemetryVolumeInfoWorkItem.c)
 *     NtfsSpecialDispatch @ 0x1C013E150 (NtfsSpecialDispatch.c)
 *     TxfInitializeVolume @ 0x1C014914C (TxfInitializeVolume.c)
 *     TxfProcessDeferredAbortQueue @ 0x1C01569C8 (TxfProcessDeferredAbortQueue.c)
 *     TxfDeleteLinks @ 0x1C0156BDC (TxfDeleteLinks.c)
 *     TxfCriticalRmWorkItem @ 0x1C0157480 (TxfCriticalRmWorkItem.c)
 *     TxfScavengeTxfIds @ 0x1C0157698 (TxfScavengeTxfIds.c)
 *     TxfFlushToLsn @ 0x1C015BFC8 (TxfFlushToLsn.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C015D640 (NtfsUpdateDynamicRegistrySettings.c)
 *     TxfCreateIrpContextForRecovery @ 0x1C0165600 (TxfCreateIrpContextForRecovery.c)
 *     NtfsSpotVerifyExpiry @ 0x1C01AD670 (NtfsSpotVerifyExpiry.c)
 *     NtfsPerformHotFix @ 0x1C01B56C0 (NtfsPerformHotFix.c)
 *     NtfsNotifyTraverseCheck @ 0x1C01E6840 (NtfsNotifyTraverseCheck.c)
 *     NtfsRepairItem @ 0x1C01EF5D0 (NtfsRepairItem.c)
 *     NtfsFsdShutdown @ 0x1C01F6510 (NtfsFsdShutdown.c)
 *     TxfAsynchronousRmShutdown @ 0x1C01F9840 (TxfAsynchronousRmShutdown.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C0205394 (TxfTransMgrRebuildIsolation.c)
 *     TxfRollbackToSavepoint @ 0x1C021743C (TxfRollbackToSavepoint.c)
 *     TxfTransMgrAbort @ 0x1C0219910 (TxfTransMgrAbort.c)
 *     TxfTransSwitchLoggingMode @ 0x1C021B170 (TxfTransSwitchLoggingMode.c)
 * Callees:
 *     <none>
 */

ULONG_PTR __fastcall NtfsInitializeTopLevelIrp(__int64 a1, char a2, char a3)
{
  char v6; // bp
  bool v7; // r14
  ULONG_PTR TopLevelIrp; // rdi
  char v9; // al
  __int64 v11; // rax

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
      goto LABEL_17;
    if ( v7 )
    {
      v11 = *(_QWORD *)(TopLevelIrp + 32);
      if ( !v11 || (*(_DWORD *)(v11 + 4) & 0x200) == 0 )
        return TopLevelIrp;
    }
    if ( TopLevelIrp == 2147483650 )
LABEL_17:
      v6 = 0;
  }
  v9 = 0;
  *(_QWORD *)(a1 + 24) = TopLevelIrp;
  *(_DWORD *)(a1 + 4) = 0;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_BYTE *)a1 = v6;
  *(_BYTE *)(a1 + 3) = 0;
  if ( v7 )
  {
    *(_QWORD *)(a1 + 8) = *(_QWORD *)(TopLevelIrp + 8);
    *(_QWORD *)(a1 + 16) = *(_QWORD *)(TopLevelIrp + 16);
    *(_BYTE *)(a1 + 1) = 1;
    v9 = *(_BYTE *)(TopLevelIrp + 2);
  }
  else
  {
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
    *(_BYTE *)(a1 + 1) = 0;
  }
  *(_BYTE *)(a1 + 2) = v9;
  return a1;
}
