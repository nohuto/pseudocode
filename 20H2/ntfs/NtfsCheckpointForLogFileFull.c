/*
 * XREFs of NtfsCheckpointForLogFileFull @ 0x1C0153244
 * Callers:
 *     NtfsFsdRead @ 0x1C000DC30 (NtfsFsdRead.c)
 *     NtfsFsdWrite @ 0x1C0017710 (NtfsFsdWrite.c)
 *     NtfsFspDispatch @ 0x1C0024D00 (NtfsFspDispatch.c)
 *     NtfsFsdLockControl @ 0x1C004ADF0 (NtfsFsdLockControl.c)
 *     NtfsIterateMft @ 0x1C00CCD38 (NtfsIterateMft.c)
 *     NtfsFsdDirectoryControl @ 0x1C00E1E50 (NtfsFsdDirectoryControl.c)
 *     NtfsFspCloseInternal @ 0x1C00E2840 (NtfsFspCloseInternal.c)
 *     NtfsFsdClose @ 0x1C00E4E10 (NtfsFsdClose.c)
 *     NtfsFsdCleanup @ 0x1C00E57B0 (NtfsFsdCleanup.c)
 *     NtfsFsdCreate @ 0x1C00E69C0 (NtfsFsdCreate.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00E7040 (NtfsFsdDispatchSwitch.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C00F8400 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsFsdDeviceControl @ 0x1C0118AB0 (NtfsFsdDeviceControl.c)
 *     NtfsFsdFileSystemControl @ 0x1C0118C30 (NtfsFsdFileSystemControl.c)
 *     NtfsFsdSetInformation @ 0x1C01242F0 (NtfsFsdSetInformation.c)
 *     NtfsFsdFlushBuffers @ 0x1C0153000 (NtfsFsdFlushBuffers.c)
 *     NtfsFsdPnp @ 0x1C0162B50 (NtfsFsdPnp.c)
 *     TxfActOnFile @ 0x1C016A2B0 (TxfActOnFile.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C016C5A0 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C016CB3C (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfFsctlModifyRm @ 0x1C016FDE8 (TxfFsctlModifyRm.c)
 *     NtfsSpecialDispatch @ 0x1C0184FB0 (NtfsSpecialDispatch.c)
 *     TxfInitializeVolume @ 0x1C018FDD4 (TxfInitializeVolume.c)
 *     TxfTransMgrCheckpoint @ 0x1C019563C (TxfTransMgrCheckpoint.c)
 *     TxfConvertRmPoliciesToClfsPolicies @ 0x1C019A730 (TxfConvertRmPoliciesToClfsPolicies.c)
 *     TxfScavengeTxfIds @ 0x1C019ED58 (TxfScavengeTxfIds.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C01A7BF0 (NtfsUpdateDynamicRegistrySettings.c)
 *     TxfRollforwardRedo @ 0x1C01AB98C (TxfRollforwardRedo.c)
 *     NtfsCreateUsnJournal @ 0x1C0215F14 (NtfsCreateUsnJournal.c)
 *     NtfsEdpKeysStateWnfCallback @ 0x1C0234B80 (NtfsEdpKeysStateWnfCallback.c)
 *     NtfsRepairItem @ 0x1C024AD64 (NtfsRepairItem.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C0252748 (TxfShutdownVolumeNoRaise.c)
 *     TxfAsynchronousRmShutdown @ 0x1C0257DA0 (TxfAsynchronousRmShutdown.c)
 *     TxfThawRmForSnapshot @ 0x1C025E2A0 (TxfThawRmForSnapshot.c)
 *     TxfCreateNewRMGuid @ 0x1C025F110 (TxfCreateNewRMGuid.c)
 *     TxfTransDoNextRedo @ 0x1C0278660 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C0279174 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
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
