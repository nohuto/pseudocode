/*
 * XREFs of NtfsCheckpointForLogFileFull @ 0x1C0107DF4
 * Callers:
 *     NtfsFspDispatch @ 0x1C000EDB0 (NtfsFspDispatch.c)
 *     NtfsFsdRead @ 0x1C001A070 (NtfsFsdRead.c)
 *     NtfsFsdWrite @ 0x1C0023BC0 (NtfsFsdWrite.c)
 *     NtfsFsdLockControl @ 0x1C004AC60 (NtfsFsdLockControl.c)
 *     NtfsIterateMft @ 0x1C00CBCC8 (NtfsIterateMft.c)
 *     NtfsFsdDirectoryControl @ 0x1C00E18D0 (NtfsFsdDirectoryControl.c)
 *     NtfsFspCloseInternal @ 0x1C00E22C0 (NtfsFspCloseInternal.c)
 *     NtfsFsdClose @ 0x1C00E4890 (NtfsFsdClose.c)
 *     NtfsFsdCleanup @ 0x1C00E5230 (NtfsFsdCleanup.c)
 *     NtfsFsdCreate @ 0x1C00E6440 (NtfsFsdCreate.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00E6AC0 (NtfsFsdDispatchSwitch.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C00F9330 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsFsdFlushBuffers @ 0x1C0107BB0 (NtfsFsdFlushBuffers.c)
 *     NtfsFsdDeviceControl @ 0x1C0131D90 (NtfsFsdDeviceControl.c)
 *     NtfsFsdFileSystemControl @ 0x1C0131F10 (NtfsFsdFileSystemControl.c)
 *     NtfsFsdSetInformation @ 0x1C013D5D0 (NtfsFsdSetInformation.c)
 *     NtfsFsdPnp @ 0x1C0161B30 (NtfsFsdPnp.c)
 *     TxfActOnFile @ 0x1C016E2A0 (TxfActOnFile.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C0170550 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C0170AEC (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfFsctlModifyRm @ 0x1C0173D98 (TxfFsctlModifyRm.c)
 *     TxfTransMgrCheckpoint @ 0x1C017E0F8 (TxfTransMgrCheckpoint.c)
 *     TxfConvertRmPoliciesToClfsPolicies @ 0x1C01831EC (TxfConvertRmPoliciesToClfsPolicies.c)
 *     TxfInitializeVolume @ 0x1C01898D8 (TxfInitializeVolume.c)
 *     NtfsSpecialDispatch @ 0x1C0191660 (NtfsSpecialDispatch.c)
 *     TxfScavengeTxfIds @ 0x1C019D758 (TxfScavengeTxfIds.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C01A6A50 (NtfsUpdateDynamicRegistrySettings.c)
 *     TxfRollforwardRedo @ 0x1C01AA884 (TxfRollforwardRedo.c)
 *     NtfsCreateUsnJournal @ 0x1C0214E54 (NtfsCreateUsnJournal.c)
 *     NtfsEdpKeysStateWnfCallback @ 0x1C0233AC0 (NtfsEdpKeysStateWnfCallback.c)
 *     NtfsRepairItem @ 0x1C0249AE4 (NtfsRepairItem.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C02514C8 (TxfShutdownVolumeNoRaise.c)
 *     TxfAsynchronousRmShutdown @ 0x1C0256B20 (TxfAsynchronousRmShutdown.c)
 *     TxfThawRmForSnapshot @ 0x1C025D020 (TxfThawRmForSnapshot.c)
 *     TxfCreateNewRMGuid @ 0x1C025DE90 (TxfCreateNewRMGuid.c)
 *     TxfTransDoNextRedo @ 0x1C02773E0 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C0277EF4 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 */

NTSTATUS __fastcall NtfsCheckpointForLogFileFull(__int64 a1)
{
  NTSTATUS result; // eax
  int v3; // edx
  __int64 Parameter; // [rsp+30h] [rbp-38h] BYREF
  __int128 v5; // [rsp+38h] [rbp-30h]
  __int64 v6; // [rsp+48h] [rbp-20h]
  int v7; // [rsp+50h] [rbp-18h]
  int v8; // [rsp+54h] [rbp-14h]

  v6 = 0LL;
  v8 = 0;
  v7 = 0;
  Parameter = a1;
  v5 = 0LL;
  result = KeExpandKernelStackAndCalloutEx(
             NtfsCheckpointForLogFileFullCallout,
             &Parameter,
             0x3000uLL,
             0,
             NtfsReserveStackLogFileFull);
  if ( v7 < 0 )
  {
    v3 = v7;
    if ( NtfsStatusDebugFlags
      && ((v7 - 294) & 0xFFFFFFFA) != 0
      && (unsigned int)v7 < 0xFFFFFFED
      && v7 != -1073741608
      && v7 != -1073741802
      && (unsigned int)(v7 + 2147483643) > 1 )
    {
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v7, 1445717LL);
      v3 = v7;
    }
    NtfsRaiseStatusInternal(a1, v3, 0, 0, 1445717LL);
  }
  return result;
}
