/*
 * XREFs of NtfsCheckpointForLogFileFull @ 0x1C015B0C4
 * Callers:
 *     NtfsFsdWrite @ 0x1C0004140 (NtfsFsdWrite.c)
 *     NtfsFspDispatch @ 0x1C0012390 (NtfsFspDispatch.c)
 *     NtfsFsdRead @ 0x1C001C010 (NtfsFsdRead.c)
 *     NtfsFsdLockControl @ 0x1C0048170 (NtfsFsdLockControl.c)
 *     NtfsIterateMft @ 0x1C00ADD94 (NtfsIterateMft.c)
 *     NtfsFsdDirectoryControl @ 0x1C00DA900 (NtfsFsdDirectoryControl.c)
 *     NtfsFsdSetInformation @ 0x1C00F4100 (NtfsFsdSetInformation.c)
 *     NtfsFsdFileSystemControl @ 0x1C00FC0B0 (NtfsFsdFileSystemControl.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C010C4A8 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C0113654 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfFsctlModifyRm @ 0x1C0113CA0 (TxfFsctlModifyRm.c)
 *     TxfActOnFile @ 0x1C0115968 (TxfActOnFile.c)
 *     NtfsFspCloseInternal @ 0x1C0122510 (NtfsFspCloseInternal.c)
 *     NtfsFsdCreate @ 0x1C012AB30 (NtfsFsdCreate.c)
 *     NtfsFsdDispatchSwitch @ 0x1C012B090 (NtfsFsdDispatchSwitch.c)
 *     NtfsFsdClose @ 0x1C012C780 (NtfsFsdClose.c)
 *     NtfsFsdCleanup @ 0x1C012D720 (NtfsFsdCleanup.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C0139C60 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsFsdDeviceControl @ 0x1C01429F0 (NtfsFsdDeviceControl.c)
 *     NtfsFsdFlushBuffers @ 0x1C0145040 (NtfsFsdFlushBuffers.c)
 *     NtfsSpecialDispatch @ 0x1C015D150 (NtfsSpecialDispatch.c)
 *     TxfInitializeVolume @ 0x1C0168234 (TxfInitializeVolume.c)
 *     TxfConvertRmPoliciesToClfsPolicies @ 0x1C0170D4C (TxfConvertRmPoliciesToClfsPolicies.c)
 *     TxfTransMgrCheckpoint @ 0x1C0172584 (TxfTransMgrCheckpoint.c)
 *     NtfsFsdPnp @ 0x1C0176CE0 (NtfsFsdPnp.c)
 *     TxfScavengeTxfIds @ 0x1C017E1C4 (TxfScavengeTxfIds.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C01837D0 (NtfsUpdateDynamicRegistrySettings.c)
 *     TxfRollforwardRedo @ 0x1C0186FEC (TxfRollforwardRedo.c)
 *     NtfsCreateUsnJournal @ 0x1C01EFC88 (NtfsCreateUsnJournal.c)
 *     NtfsEdpKeysStateWnfCallback @ 0x1C020CEE0 (NtfsEdpKeysStateWnfCallback.c)
 *     NtfsRepairItem @ 0x1C0220D14 (NtfsRepairItem.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C02284A8 (TxfShutdownVolumeNoRaise.c)
 *     TxfAsynchronousRmShutdown @ 0x1C022C3B8 (TxfAsynchronousRmShutdown.c)
 *     TxfThawRmForSnapshot @ 0x1C02327C0 (TxfThawRmForSnapshot.c)
 *     TxfCreateNewRMGuid @ 0x1C0233658 (TxfCreateNewRMGuid.c)
 *     TxfTransDoNextRedo @ 0x1C024CD04 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C024D7F4 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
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
