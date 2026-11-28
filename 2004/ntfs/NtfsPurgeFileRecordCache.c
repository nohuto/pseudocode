/*
 * XREFs of NtfsPurgeFileRecordCache @ 0x1C0017BB8
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C0004280 (NtfsPreRequestProcessingExtend.c)
 *     NtfsFlushStreamThroughCache @ 0x1C0007348 (NtfsFlushStreamThroughCache.c)
 *     TxfProcessCancelList @ 0x1C000C2A0 (TxfProcessCancelList.c)
 *     NtfsPrepareComplexBuffers @ 0x1C000CF28 (NtfsPrepareComplexBuffers.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C00122E0 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsReleaseAllResources @ 0x1C0016C1C (NtfsReleaseAllResources.c)
 *     NtfsReserveClusters @ 0x1C00170DC (NtfsReserveClusters.c)
 *     NtfsIoCallSelf @ 0x1C002BE70 (NtfsIoCallSelf.c)
 *     NtfsFlushLsnStreamsWorker @ 0x1C002C6A0 (NtfsFlushLsnStreamsWorker.c)
 *     NtfsUpdateLockSystemFilePagesVolumeSetting @ 0x1C0044200 (NtfsUpdateLockSystemFilePagesVolumeSetting.c)
 *     NtfsRepairObjectId @ 0x1C004E1C0 (NtfsRepairObjectId.c)
 *     TxfTryAbortTransaction @ 0x1C0056A7C (TxfTryAbortTransaction.c)
 *     TxfFsctlRollforwardUndo @ 0x1C00582DC (TxfFsctlRollforwardUndo.c)
 *     TxfClearDir @ 0x1C00589E0 (TxfClearDir.c)
 *     TxfResetRm @ 0x1C00597C4 (TxfResetRm.c)
 *     TxfExtendTopsStream @ 0x1C005A474 (TxfExtendTopsStream.c)
 *     TxfAdvanceBaseLsn @ 0x1C005BD34 (TxfAdvanceBaseLsn.c)
 *     NtfsIterateMft @ 0x1C00CBCC8 (NtfsIterateMft.c)
 *     NtfsDefragFileInternal @ 0x1C00CC544 (NtfsDefragFileInternal.c)
 *     NtfsTrimUsnJournal @ 0x1C00F9E18 (NtfsTrimUsnJournal.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0105EB8 (NtfsAcquireExclusiveVcb.c)
 *     NtfsCommonVolumeOpen @ 0x1C0107F74 (NtfsCommonVolumeOpen.c)
 *     NtfsZeroData @ 0x1C010DC60 (NtfsZeroData.c)
 *     NtfsCreateOrGetObjectId @ 0x1C011B130 (NtfsCreateOrGetObjectId.c)
 *     NtfsFlushAndPurgeScb @ 0x1C012D244 (NtfsFlushAndPurgeScb.c)
 *     NtfsCheckpointAllVolumesWorker @ 0x1C012D920 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsForEachVcb @ 0x1C012ED1C (NtfsForEachVcb.c)
 *     NtfsFlushUserStream @ 0x1C012F1C8 (NtfsFlushUserStream.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C015E000 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsFlushVolume @ 0x1C0160938 (NtfsFlushVolume.c)
 *     NtfsCommonPnp @ 0x1C0161D5C (NtfsCommonPnp.c)
 *     TxfTransWriteLogArray @ 0x1C0164810 (TxfTransWriteLogArray.c)
 *     NtfsLockVolumeInternal @ 0x1C0168B38 (NtfsLockVolumeInternal.c)
 *     NtfsDismountVolume @ 0x1C0168F8C (NtfsDismountVolume.c)
 *     NtfsPerformDismountOnVcb @ 0x1C016A034 (NtfsPerformDismountOnVcb.c)
 *     NtfsUpdateCorruptionHandlingVolumeSetting @ 0x1C016B500 (NtfsUpdateCorruptionHandlingVolumeSetting.c)
 *     TxfShutdownRm @ 0x1C016BCB0 (TxfShutdownRm.c)
 *     TxfTransMgrPrepareCommit @ 0x1C016D0BC (TxfTransMgrPrepareCommit.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C016DB4C (TxfTransCleanupOnTransEnd.c)
 *     TxfActOnFile @ 0x1C016E2A0 (TxfActOnFile.c)
 *     TxfCloseHandlesForTransaction @ 0x1C016FA84 (TxfCloseHandlesForTransaction.c)
 *     TxfWriteUsnRecordsAtCommit @ 0x1C01700D4 (TxfWriteUsnRecordsAtCommit.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C0170550 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C0170AEC (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfFsctlModifyRm @ 0x1C0173D98 (TxfFsctlModifyRm.c)
 *     TxfFsctlQueryRmInformation @ 0x1C0174E1C (TxfFsctlQueryRmInformation.c)
 *     TxfIoCreateFile @ 0x1C0175A1C (TxfIoCreateFile.c)
 *     NtfsAbortTransaction @ 0x1C0178610 (NtfsAbortTransaction.c)
 *     TxfInitializeTxfDir @ 0x1C017CDA4 (TxfInitializeTxfDir.c)
 *     TxfTransMgrCheckpoint @ 0x1C017E0F8 (TxfTransMgrCheckpoint.c)
 *     TxfMakeRmLive @ 0x1C017F2A0 (TxfMakeRmLive.c)
 *     TxfStartRm @ 0x1C0180F50 (TxfStartRm.c)
 *     TxfConvertRmPoliciesToClfsPolicies @ 0x1C01831EC (TxfConvertRmPoliciesToClfsPolicies.c)
 *     TxfCreateKtmResourceManagerObject @ 0x1C0183BB4 (TxfCreateKtmResourceManagerObject.c)
 *     TxfInitializeVolume @ 0x1C01898D8 (TxfInitializeVolume.c)
 *     NtfsMountVolume @ 0x1C0194D70 (NtfsMountVolume.c)
 *     TxfDeleteLinks @ 0x1C019CB68 (TxfDeleteLinks.c)
 *     TxfScavengeTxfIds @ 0x1C019D758 (TxfScavengeTxfIds.c)
 *     TxfMarkObjectAsClfsLog @ 0x1C019ECC8 (TxfMarkObjectAsClfsLog.c)
 *     TxfFlushToLsn @ 0x1C01A0804 (TxfFlushToLsn.c)
 *     TxfRollforwardUndo @ 0x1C01A9910 (TxfRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C01AA884 (TxfRollforwardRedo.c)
 *     TxfCleanTxfDir @ 0x1C01ADCEC (TxfCleanTxfDir.c)
 *     NtfsZeroRangeInStream @ 0x1C01F3A5C (NtfsZeroRangeInStream.c)
 *     NtfsZeroDaxRange @ 0x1C01F9040 (NtfsZeroDaxRange.c)
 *     NtfsSpotVerifyExpiryWorker @ 0x1C0203C10 (NtfsSpotVerifyExpiryWorker.c)
 *     NtfsCompleteLargeAllocation @ 0x1C0204E6C (NtfsCompleteLargeAllocation.c)
 *     NtfsPostProcessEncryptedCreate @ 0x1C020558C (NtfsPostProcessEncryptedCreate.c)
 *     NtfsCommonDeviceControl @ 0x1C02064A0 (NtfsCommonDeviceControl.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0206EB8 (NtfsEncryptDecryptOnline.c)
 *     NtfsEncryptionKeyCtlWalker @ 0x1C02165F0 (NtfsEncryptionKeyCtlWalker.c)
 *     NtfsOffloadUpdateScb @ 0x1C02199DC (NtfsOffloadUpdateScb.c)
 *     NtfsOffloadWrite @ 0x1C0219C20 (NtfsOffloadWrite.c)
 *     NtfsQueryGlobalCorruptionStateWorker @ 0x1C021D5D0 (NtfsQueryGlobalCorruptionStateWorker.c)
 *     NtfsCleanLogFileMetadata @ 0x1C0230C48 (NtfsCleanLogFileMetadata.c)
 *     NtfsUpdateDeleteNotificationVolumeSetting @ 0x1C0233EA0 (NtfsUpdateDeleteNotificationVolumeSetting.c)
 *     NtfsUpdateShortNameCreationVolumeSetting @ 0x1C0233F60 (NtfsUpdateShortNameCreationVolumeSetting.c)
 *     NtfsUpdateTrimLimitsVolumeSetting @ 0x1C0233FF0 (NtfsUpdateTrimLimitsVolumeSetting.c)
 *     NtfsSetObjectIdExtendedInfoInternal @ 0x1C0234A1C (NtfsSetObjectIdExtendedInfoInternal.c)
 *     UndoPass @ 0x1C023F5AC (UndoPass.c)
 *     NtfsShutdownVolume @ 0x1C02512A4 (NtfsShutdownVolume.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C02514C8 (TxfShutdownVolumeNoRaise.c)
 *     TxfFreezeRmForSnapshot @ 0x1C0258DC8 (TxfFreezeRmForSnapshot.c)
 *     TxfSetAttrSize @ 0x1C025BD8C (TxfSetAttrSize.c)
 *     TxfFsctlRollforwardRedo @ 0x1C025F944 (TxfFsctlRollforwardRedo.c)
 *     TxfFsctlSavepoint @ 0x1C025FC38 (TxfFsctlSavepoint.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C026365C (TxfTransMgrRebuildIsolation.c)
 *     TxfOpenByNameInParentWithHandle @ 0x1C0265F70 (TxfOpenByNameInParentWithHandle.c)
 *     TxfAddLogContainerForLFFInRecovery @ 0x1C0267A54 (TxfAddLogContainerForLFFInRecovery.c)
 *     TxfHandleLogFileFull @ 0x1C026CD44 (TxfHandleLogFileFull.c)
 *     TxfProcessRedoCancelRecord @ 0x1C026D470 (TxfProcessRedoCancelRecord.c)
 *     TxfRedoCreateAttr @ 0x1C026F1B4 (TxfRedoCreateAttr.c)
 *     TxfRedoCreateNewFile @ 0x1C0270280 (TxfRedoCreateNewFile.c)
 *     TxfRedoMoveAttr @ 0x1C0270BC0 (TxfRedoMoveAttr.c)
 *     TxfRedoUndoFileRename @ 0x1C0273E0C (TxfRedoUndoFileRename.c)
 *     TxfRollbackToSavepoint @ 0x1C02768CC (TxfRollbackToSavepoint.c)
 *     TxfTransDoNextRedo @ 0x1C02773E0 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C0277EF4 (TxfTransDoNextUndo.c)
 *     TxfTransMgrAbort @ 0x1C0279064 (TxfTransMgrAbort.c)
 *     TxfTransSetAttrSizes @ 0x1C0279964 (TxfTransSetAttrSizes.c)
 *     TxfTransSwitchLoggingMode @ 0x1C027AB20 (TxfTransSwitchLoggingMode.c)
 *     NtfsDeleteUsnSpecial @ 0x1C027F500 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsPurgeFileRecordCache(__int64 a1)
{
  unsigned int v1; // edx
  __int64 result; // rax
  void *v4; // rcx

  v1 = *(_DWORD *)(a1 + 288);
  while ( v1 )
  {
    *(_DWORD *)(a1 + 288) = --v1;
    result = 2 * (v1 + 19LL);
    v4 = *(void **)(a1 + 16 * (v1 + 19LL));
    if ( v4 )
    {
      CcUnpinData(v4);
      result = 2 * (*(unsigned int *)(a1 + 288) + 19LL);
      *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 288) + 19LL)) = 0LL;
      v1 = *(_DWORD *)(a1 + 288);
    }
  }
  return result;
}
