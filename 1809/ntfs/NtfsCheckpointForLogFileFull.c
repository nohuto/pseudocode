/*
 * XREFs of NtfsCheckpointForLogFileFull @ 0x1C01FA028
 * Callers:
 *     NtfsFsdRead @ 0x1C0009B50 (NtfsFsdRead.c)
 *     NtfsFsdWrite @ 0x1C001D890 (NtfsFsdWrite.c)
 *     NtfsFspDispatch @ 0x1C0023040 (NtfsFspDispatch.c)
 *     NtfsFsdLockControl @ 0x1C00480A0 (NtfsFsdLockControl.c)
 *     NtfsFsdDirectoryControl @ 0x1C00BADA0 (NtfsFsdDirectoryControl.c)
 *     NtfsFsdCleanup @ 0x1C00CD350 (NtfsFsdCleanup.c)
 *     NtfsFsdClose @ 0x1C00CD5F0 (NtfsFsdClose.c)
 *     NtfsFsdCreate @ 0x1C00CE290 (NtfsFsdCreate.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00CFB50 (NtfsFsdDispatchSwitch.c)
 *     NtfsFsdSetInformation @ 0x1C00DB510 (NtfsFsdSetInformation.c)
 *     NtfsFsdFileSystemControl @ 0x1C00E62B0 (NtfsFsdFileSystemControl.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C01067D0 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsFsdDeviceControl @ 0x1C0108470 (NtfsFsdDeviceControl.c)
 *     NtfsFspCloseInternal @ 0x1C011E0E0 (NtfsFspCloseInternal.c)
 *     NtfsFsdFlushBuffers @ 0x1C0126BA0 (NtfsFsdFlushBuffers.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C0139804 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfActOnFile @ 0x1C013AD10 (TxfActOnFile.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C013CFCC (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfFsctlModifyRm @ 0x1C014059C (TxfFsctlModifyRm.c)
 *     TxfInitializeVolume @ 0x1C0153AC4 (TxfInitializeVolume.c)
 *     TxfTransMgrCheckpoint @ 0x1C0157FC0 (TxfTransMgrCheckpoint.c)
 *     TxfConvertRmPoliciesToClfsPolicies @ 0x1C015D004 (TxfConvertRmPoliciesToClfsPolicies.c)
 *     NtfsSpecialDispatch @ 0x1C0160470 (NtfsSpecialDispatch.c)
 *     TxfScavengeTxfIds @ 0x1C016E850 (TxfScavengeTxfIds.c)
 *     NtfsFsdPnp @ 0x1C016F2D0 (NtfsFsdPnp.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C017A680 (NtfsUpdateDynamicRegistrySettings.c)
 *     TxfRollforwardRedo @ 0x1C01821E4 (TxfRollforwardRedo.c)
 *     NtfsCreateUsnJournal @ 0x1C01DD234 (NtfsCreateUsnJournal.c)
 *     NtfsIterateMft @ 0x1C01FA834 (NtfsIterateMft.c)
 *     NtfsRepairItem @ 0x1C0214A34 (NtfsRepairItem.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C021C328 (TxfShutdownVolumeNoRaise.c)
 *     TxfAsynchronousRmShutdown @ 0x1C02219DC (TxfAsynchronousRmShutdown.c)
 *     TxfThawRmForSnapshot @ 0x1C0227AB0 (TxfThawRmForSnapshot.c)
 *     TxfCreateNewRMGuid @ 0x1C0228600 (TxfCreateNewRMGuid.c)
 *     TxfTransDoNextRedo @ 0x1C0241998 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C0242480 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 */

NTSTATUS __fastcall NtfsCheckpointForLogFileFull(__int64 a1)
{
  NTSTATUS result; // eax
  __int64 Parameter[4]; // [rsp+30h] [rbp-38h] BYREF
  int v4; // [rsp+50h] [rbp-18h]

  v4 = 0;
  Parameter[0] = a1;
  result = KeExpandKernelStackAndCalloutEx(
             NtfsCheckpointForLogFileFullCallout,
             Parameter,
             0x3000uLL,
             0,
             NtfsReserveStackLogFileFull);
  if ( v4 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v4, 1445827LL);
    NtfsRaiseStatusInternal(a1, v4, 0, 0, 1445827LL);
  }
  return result;
}
