/*
 * XREFs of NtfsCheckpointForLogFileFull @ 0x1C0159C14
 * Callers:
 *     NtfsFsdWrite @ 0x1C000C2D0 (NtfsFsdWrite.c)
 *     NtfsFsdRead @ 0x1C0016290 (NtfsFsdRead.c)
 *     NtfsFspDispatch @ 0x1C0021890 (NtfsFspDispatch.c)
 *     NtfsFsdLockControl @ 0x1C0048730 (NtfsFsdLockControl.c)
 *     NtfsIterateMft @ 0x1C00AD890 (NtfsIterateMft.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C00D549C (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C00DB298 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfFsctlModifyRm @ 0x1C00DB8E4 (TxfFsctlModifyRm.c)
 *     TxfActOnFile @ 0x1C00DE108 (TxfActOnFile.c)
 *     NtfsFsdSetInformation @ 0x1C00E39C0 (NtfsFsdSetInformation.c)
 *     NtfsFsdDirectoryControl @ 0x1C00FF930 (NtfsFsdDirectoryControl.c)
 *     NtfsFspCloseInternal @ 0x1C010F9C0 (NtfsFspCloseInternal.c)
 *     NtfsFsdCreate @ 0x1C0118310 (NtfsFsdCreate.c)
 *     NtfsFsdDispatchSwitch @ 0x1C0118870 (NtfsFsdDispatchSwitch.c)
 *     NtfsFsdClose @ 0x1C0119F60 (NtfsFsdClose.c)
 *     NtfsFsdCleanup @ 0x1C011AF00 (NtfsFsdCleanup.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C01270C0 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsFsdDeviceControl @ 0x1C0128530 (NtfsFsdDeviceControl.c)
 *     NtfsFsdFileSystemControl @ 0x1C012C310 (NtfsFsdFileSystemControl.c)
 *     NtfsFsdFlushBuffers @ 0x1C01434A0 (NtfsFsdFlushBuffers.c)
 *     NtfsSpecialDispatch @ 0x1C015BCA0 (NtfsSpecialDispatch.c)
 *     TxfInitializeVolume @ 0x1C016AAAC (TxfInitializeVolume.c)
 *     TxfConvertRmPoliciesToClfsPolicies @ 0x1C0171244 (TxfConvertRmPoliciesToClfsPolicies.c)
 *     TxfTransMgrCheckpoint @ 0x1C0172A7C (TxfTransMgrCheckpoint.c)
 *     NtfsFsdPnp @ 0x1C0175660 (NtfsFsdPnp.c)
 *     TxfScavengeTxfIds @ 0x1C017CD14 (TxfScavengeTxfIds.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C0182320 (NtfsUpdateDynamicRegistrySettings.c)
 *     TxfRollforwardRedo @ 0x1C0185B3C (TxfRollforwardRedo.c)
 *     NtfsCreateUsnJournal @ 0x1C01F0444 (NtfsCreateUsnJournal.c)
 *     NtfsEdpKeysStateWnfCallback @ 0x1C020D650 (NtfsEdpKeysStateWnfCallback.c)
 *     NtfsRepairItem @ 0x1C0221484 (NtfsRepairItem.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C0228C18 (TxfShutdownVolumeNoRaise.c)
 *     TxfAsynchronousRmShutdown @ 0x1C022CB28 (TxfAsynchronousRmShutdown.c)
 *     TxfThawRmForSnapshot @ 0x1C0232F30 (TxfThawRmForSnapshot.c)
 *     TxfCreateNewRMGuid @ 0x1C0233DC8 (TxfCreateNewRMGuid.c)
 *     TxfTransDoNextRedo @ 0x1C024D33C (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C024DE2C (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 */

NTSTATUS __fastcall NtfsCheckpointForLogFileFull(__int64 a1)
{
  NTSTATUS result; // eax
  __int64 Parameter; // [rsp+30h] [rbp-38h] BYREF
  __int128 v4; // [rsp+38h] [rbp-30h]
  __int64 v5; // [rsp+48h] [rbp-20h]
  int v6; // [rsp+50h] [rbp-18h]
  int v7; // [rsp+54h] [rbp-14h]

  v5 = 0LL;
  v7 = 0;
  v6 = 0;
  Parameter = a1;
  v4 = 0LL;
  result = KeExpandKernelStackAndCalloutEx(
             (PEXPAND_STACK_CALLOUT)NtfsCheckpointForLogFileFullCallout,
             &Parameter,
             0x3000uLL,
             0,
             NtfsReserveStackLogFileFull);
  if ( v6 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v6, 1445689LL);
    NtfsRaiseStatusInternal(a1, v6, 0, 0, 1445689LL);
  }
  return result;
}
