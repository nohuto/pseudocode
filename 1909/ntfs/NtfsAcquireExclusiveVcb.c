/*
 * XREFs of NtfsAcquireExclusiveVcb @ 0x1C014A554
 * Callers:
 *     NtfsUnlockVolumeInternal @ 0x1C0029B24 (NtfsUnlockVolumeInternal.c)
 *     NtfsVolumeDasdIo @ 0x1C002A248 (NtfsVolumeDasdIo.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C0048318 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsRepairObjectId @ 0x1C004A7F0 (NtfsRepairObjectId.c)
 *     NtfsAcquireExclusiveVcbMounted @ 0x1C0053CB8 (NtfsAcquireExclusiveVcbMounted.c)
 *     NtfsVerifyVolumeRequest @ 0x1C0059948 (NtfsVerifyVolumeRequest.c)
 *     NtfsCheckpointVolume @ 0x1C00BA9B0 (NtfsCheckpointVolume.c)
 *     NtfsCommonSetInformation @ 0x1C00F43A0 (NtfsCommonSetInformation.c)
 *     NtfsCommonFlushBuffers @ 0x1C00FA9C0 (NtfsCommonFlushBuffers.c)
 *     NtfsForEachVcb @ 0x1C011F810 (NtfsForEachVcb.c)
 *     NtfsCommonClose @ 0x1C01233B0 (NtfsCommonClose.c)
 *     NtfsCommonCreate @ 0x1C0127320 (NtfsCommonCreate.c)
 *     NtfsCommonQueryInformation @ 0x1C012B7B0 (NtfsCommonQueryInformation.c)
 *     NtfsCommonCleanup @ 0x1C012DD40 (NtfsCommonCleanup.c)
 *     NtfsCommonVolumeOpen @ 0x1C0143ED4 (NtfsCommonVolumeOpen.c)
 *     NtfsFlushVolume @ 0x1C014F3F0 (NtfsFlushVolume.c)
 *     NtfsLockVolume @ 0x1C01511B0 (NtfsLockVolume.c)
 *     NtfsLockVolumeInternal @ 0x1C01515D8 (NtfsLockVolumeInternal.c)
 *     NtfsDismountVolume @ 0x1C0151A44 (NtfsDismountVolume.c)
 *     TxfShutdownVolume @ 0x1C0153D8C (TxfShutdownVolume.c)
 *     TxfShutdownRm @ 0x1C01540A0 (TxfShutdownRm.c)
 *     NtfsAcquireAllFiles @ 0x1C0156640 (NtfsAcquireAllFiles.c)
 *     NtfsCommonSetVolumeInfo @ 0x1C0159990 (NtfsCommonSetVolumeInfo.c)
 *     NtfsSpecialDispatch @ 0x1C015D150 (NtfsSpecialDispatch.c)
 *     NtfsInitializeDevice @ 0x1C015E140 (NtfsInitializeDevice.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C01607EC (NtfsFillVcbVolumeGuid.c)
 *     TxfInitializeVolume @ 0x1C0168234 (TxfInitializeVolume.c)
 *     TxfStartRm @ 0x1C016EA24 (TxfStartRm.c)
 *     NtfsFsdPnp @ 0x1C0176CE0 (NtfsFsdPnp.c)
 *     NtfsCommonPnp @ 0x1C0176ED0 (NtfsCommonPnp.c)
 *     NtfsDeleteUsnJournal @ 0x1C018B2F4 (NtfsDeleteUsnJournal.c)
 *     NtfsDefragFileInternal @ 0x1C01DEA98 (NtfsDefragFileInternal.c)
 *     NtfsPerformHotFix @ 0x1C01E31E0 (NtfsPerformHotFix.c)
 *     NtfsChangeVolumeSize @ 0x1C01ECF78 (NtfsChangeVolumeSize.c)
 *     NtfsCreateUsnJournal @ 0x1C01EFC88 (NtfsCreateUsnJournal.c)
 *     NtfsResetVolsnapBehaviorForVolume @ 0x1C01FE08C (NtfsResetVolsnapBehaviorForVolume.c)
 *     NtfsSetPersistentVolumeState @ 0x1C0204508 (NtfsSetPersistentVolumeState.c)
 *     NtfsSetShortNameBehavior @ 0x1C0204B38 (NtfsSetShortNameBehavior.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C0207430 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsCleanLogFileMetadata @ 0x1C020C740 (NtfsCleanLogFileMetadata.c)
 *     NtfsRepairQuotaIndex @ 0x1C0211ED0 (NtfsRepairQuotaIndex.c)
 *     NtfsShutdownVolume @ 0x1C02282B0 (NtfsShutdownVolume.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C02284A8 (TxfShutdownVolumeNoRaise.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C0234204 (TxfFsctlListTransLockedFiles.c)
 *     TxfFsctlTransactionActive @ 0x1C0235AB0 (TxfFsctlTransactionActive.c)
 *     TxfDoAddRemoveNameOnAbortRecoveryCheck @ 0x1C023F210 (TxfDoAddRemoveNameOnAbortRecoveryCheck.c)
 *     TxfDoSetShortNameWork @ 0x1C0241148 (TxfDoSetShortNameWork.c)
 *     TxfRedoCreateBackupFile @ 0x1C0245244 (TxfRedoCreateBackupFile.c)
 *     TxfRedoUndoFileRename @ 0x1C02496C0 (TxfRedoUndoFileRename.c)
 *     NtfsDeleteUsnSpecial @ 0x1C0254D00 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C00111D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 */

char __fastcall NtfsAcquireExclusiveVcb(__int64 a1, __int64 a2, char a3)
{
  NtfsPurgeFileRecordCache(a1);
  if ( ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 2160), *(_BYTE *)(a1 + 12) & 1) )
    return 1;
  if ( a3 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 1901584LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1901584LL);
  }
  return 0;
}
