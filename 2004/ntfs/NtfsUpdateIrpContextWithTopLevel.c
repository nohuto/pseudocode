/*
 * XREFs of NtfsUpdateIrpContextWithTopLevel @ 0x1C0004590
 * Callers:
 *     NtfsFspDispatch @ 0x1C000EDB0 (NtfsFspDispatch.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0015B40 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsFlushLsnStreamsWorker @ 0x1C002C6A0 (NtfsFlushLsnStreamsWorker.c)
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x1C0048BA0 (NtfsFlushVolumeMultiThreadFcbWalkerWorker.c)
 *     NtfsFsdLockControl @ 0x1C004AC60 (NtfsFsdLockControl.c)
 *     TxfThawRmsWorker @ 0x1C0056710 (TxfThawRmsWorker.c)
 *     NtfsFsdDirectoryControl @ 0x1C00E18D0 (NtfsFsdDirectoryControl.c)
 *     NtfsFspCloseInternal @ 0x1C00E22C0 (NtfsFspCloseInternal.c)
 *     NtfsCommonQueryOpen @ 0x1C00E29B0 (NtfsCommonQueryOpen.c)
 *     NtfsFsdClose @ 0x1C00E4890 (NtfsFsdClose.c)
 *     NtfsFsdCleanup @ 0x1C00E5230 (NtfsFsdCleanup.c)
 *     NtfsFsdCreate @ 0x1C00E6440 (NtfsFsdCreate.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00E6AC0 (NtfsFsdDispatchSwitch.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C00F9330 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C00FA220 (NtfsGetPurgeKernelEAState.c)
 *     NtfsFsdFlushBuffers @ 0x1C0107BB0 (NtfsFsdFlushBuffers.c)
 *     NtfsCheckUsnTimeOut @ 0x1C01126A0 (NtfsCheckUsnTimeOut.c)
 *     NtfsCheckpointAllVolumes @ 0x1C012C730 (NtfsCheckpointAllVolumes.c)
 *     NtfsFsdDeviceControl @ 0x1C0131D90 (NtfsFsdDeviceControl.c)
 *     NtfsFsdFileSystemControl @ 0x1C0131F10 (NtfsFsdFileSystemControl.c)
 *     NtfsFsdSetInformation @ 0x1C013D5D0 (NtfsFsdSetInformation.c)
 *     NtfsTelemetryLogFileObjectInfo @ 0x1C015F520 (NtfsTelemetryLogFileObjectInfo.c)
 *     NtfsFsdPnp @ 0x1C0161B30 (NtfsFsdPnp.c)
 *     TxfTransMgrPrepareCommit @ 0x1C016D0BC (TxfTransMgrPrepareCommit.c)
 *     NtfsTelemetryVolumeInfoWorkItem @ 0x1C017BD30 (NtfsTelemetryVolumeInfoWorkItem.c)
 *     TxfInitializeVolume @ 0x1C01898D8 (TxfInitializeVolume.c)
 *     NtfsSpecialDispatch @ 0x1C0191660 (NtfsSpecialDispatch.c)
 *     TxfProcessDeferredAbortQueue @ 0x1C019C8F4 (TxfProcessDeferredAbortQueue.c)
 *     TxfDeleteLinks @ 0x1C019CB68 (TxfDeleteLinks.c)
 *     TxfCriticalRmWorkItem @ 0x1C019D4D0 (TxfCriticalRmWorkItem.c)
 *     TxfScavengeTxfIds @ 0x1C019D758 (TxfScavengeTxfIds.c)
 *     TxfFlushToLsn @ 0x1C01A0804 (TxfFlushToLsn.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C01A6A50 (NtfsUpdateDynamicRegistrySettings.c)
 *     TxfCreateIrpContextForRecovery @ 0x1C01ABAF8 (TxfCreateIrpContextForRecovery.c)
 *     NtfsSpotVerifyExpiry @ 0x1C0203A20 (NtfsSpotVerifyExpiry.c)
 *     NtfsPerformHotFix @ 0x1C0209770 (NtfsPerformHotFix.c)
 *     NtfsEdpKeysStateWnfCallback @ 0x1C0233AC0 (NtfsEdpKeysStateWnfCallback.c)
 *     NtfsNotifyTraverseCheck @ 0x1C0240310 (NtfsNotifyTraverseCheck.c)
 *     NtfsRepairItem @ 0x1C0249AE4 (NtfsRepairItem.c)
 *     NtfsFsdShutdown @ 0x1C0250FB0 (NtfsFsdShutdown.c)
 *     TxfAsynchronousRmShutdown @ 0x1C0256B20 (TxfAsynchronousRmShutdown.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C026365C (TxfTransMgrRebuildIsolation.c)
 *     TxfRollbackToSavepoint @ 0x1C02768CC (TxfRollbackToSavepoint.c)
 *     TxfTransMgrAbort @ 0x1C0279064 (TxfTransMgrAbort.c)
 *     TxfTransSwitchLoggingMode @ 0x1C027AB20 (TxfTransSwitchLoggingMode.c)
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
