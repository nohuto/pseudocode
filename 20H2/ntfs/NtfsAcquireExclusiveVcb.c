/*
 * XREFs of NtfsAcquireExclusiveVcb @ 0x1C0151308
 * Callers:
 *     NtfsUnlockVolumeInternal @ 0x1C002A410 (NtfsUnlockVolumeInternal.c)
 *     NtfsVolumeDasdIo @ 0x1C002C318 (NtfsVolumeDasdIo.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C004B174 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsRepairObjectId @ 0x1C004E350 (NtfsRepairObjectId.c)
 *     NtfsAcquireExclusiveVcbMounted @ 0x1C0058AF8 (NtfsAcquireExclusiveVcbMounted.c)
 *     NtfsVerifyVolumeRequest @ 0x1C005E8F4 (NtfsVerifyVolumeRequest.c)
 *     NtfsDefragFileInternal @ 0x1C00CD5B4 (NtfsDefragFileInternal.c)
 *     NtfsCommonClose @ 0x1C00E5B00 (NtfsCommonClose.c)
 *     NtfsCommonQueryInformation @ 0x1C00E76B0 (NtfsCommonQueryInformation.c)
 *     NtfsCommonCreate @ 0x1C00EA0E0 (NtfsCommonCreate.c)
 *     NtfsCommonCleanup @ 0x1C00EE980 (NtfsCommonCleanup.c)
 *     NtfsForEachVcb @ 0x1C0115B0C (NtfsForEachVcb.c)
 *     NtfsCommonFlushBuffers @ 0x1C011671C (NtfsCommonFlushBuffers.c)
 *     NtfsCheckpointVolume @ 0x1C0120C10 (NtfsCheckpointVolume.c)
 *     NtfsCommonSetInformation @ 0x1C01245F0 (NtfsCommonSetInformation.c)
 *     NtfsAcquireAllFiles @ 0x1C0150FF0 (NtfsAcquireAllFiles.c)
 *     NtfsCommonVolumeOpen @ 0x1C01533C4 (NtfsCommonVolumeOpen.c)
 *     NtfsFlushVolume @ 0x1C0161958 (NtfsFlushVolume.c)
 *     NtfsFsdPnp @ 0x1C0162B50 (NtfsFsdPnp.c)
 *     NtfsCommonPnp @ 0x1C0162D7C (NtfsCommonPnp.c)
 *     NtfsLockVolume @ 0x1C0164738 (NtfsLockVolume.c)
 *     NtfsLockVolumeInternal @ 0x1C0164B50 (NtfsLockVolumeInternal.c)
 *     NtfsDismountVolume @ 0x1C0164FA4 (NtfsDismountVolume.c)
 *     TxfShutdownVolume @ 0x1C01679BC (TxfShutdownVolume.c)
 *     TxfShutdownRm @ 0x1C0167CC0 (TxfShutdownRm.c)
 *     NtfsCommonSetVolumeInfo @ 0x1C0175AC0 (NtfsCommonSetVolumeInfo.c)
 *     NtfsSpecialDispatch @ 0x1C0184FB0 (NtfsSpecialDispatch.c)
 *     NtfsInitializeDevice @ 0x1C0185D4C (NtfsInitializeDevice.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C0188554 (NtfsFillVcbVolumeGuid.c)
 *     TxfInitializeVolume @ 0x1C018FDD4 (TxfInitializeVolume.c)
 *     TxfStartRm @ 0x1C0198494 (TxfStartRm.c)
 *     NtfsDeleteUsnJournal @ 0x1C01AF824 (NtfsDeleteUsnJournal.c)
 *     NtfsPerformHotFix @ 0x1C020A830 (NtfsPerformHotFix.c)
 *     NtfsChangeVolumeSize @ 0x1C02124C8 (NtfsChangeVolumeSize.c)
 *     NtfsCreateUsnJournal @ 0x1C0215F14 (NtfsCreateUsnJournal.c)
 *     NtfsResetVolsnapBehaviorForVolume @ 0x1C0223178 (NtfsResetVolsnapBehaviorForVolume.c)
 *     NtfsSetPersistentVolumeState @ 0x1C022967C (NtfsSetPersistentVolumeState.c)
 *     NtfsSetShortNameBehavior @ 0x1C0229C8C (NtfsSetShortNameBehavior.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C022C640 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsCleanLogFileMetadata @ 0x1C0231D08 (NtfsCleanLogFileMetadata.c)
 *     NtfsRepairQuotaIndex @ 0x1C023A460 (NtfsRepairQuotaIndex.c)
 *     NtfsShutdownVolume @ 0x1C0252524 (NtfsShutdownVolume.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C0252748 (TxfShutdownVolumeNoRaise.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C025FCB0 (TxfFsctlListTransLockedFiles.c)
 *     TxfFsctlTransactionActive @ 0x1C02614DC (TxfFsctlTransactionActive.c)
 *     TxfDoAddRemoveNameOnAbortRecoveryCheck @ 0x1C026ABC4 (TxfDoAddRemoveNameOnAbortRecoveryCheck.c)
 *     TxfDoSetShortNameWork @ 0x1C026CB68 (TxfDoSetShortNameWork.c)
 *     TxfRedoCreateBackupFile @ 0x1C0270C8C (TxfRedoCreateBackupFile.c)
 *     TxfRedoUndoFileRename @ 0x1C027508C (TxfRedoUndoFileRename.c)
 *     NtfsDeleteUsnSpecial @ 0x1C0280780 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000B778 (NtfsPurgeFileRecordCache.c)
 */

char __fastcall NtfsAcquireExclusiveVcb(__int64 a1, __int64 a2, char a3)
{
  ULONGLONG UnbiasedInterruptTime; // r14

  NtfsPurgeFileRecordCache(a1);
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  if ( ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 2168), *(_BYTE *)(a1 + 12) & 1) )
  {
    if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 2168)) == 1 )
    {
      *(_QWORD *)(a2 + 2272) = UnbiasedInterruptTime;
      *(_QWORD *)(a2 + 2280) = KeQueryUnbiasedInterruptTime();
    }
    return 1;
  }
  else
  {
    if ( a3 )
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1901605LL);
    return 0;
  }
}
