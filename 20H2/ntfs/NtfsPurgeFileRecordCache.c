/*
 * XREFs of NtfsPurgeFileRecordCache @ 0x1C000B778
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C0004240 (NtfsPreRequestProcessingExtend.c)
 *     NtfsFlushStreamThroughCache @ 0x1C000664C (NtfsFlushStreamThroughCache.c)
 *     NtfsReleaseAllResources @ 0x1C000A7D8 (NtfsReleaseAllResources.c)
 *     NtfsReserveClusters @ 0x1C000AC9C (NtfsReserveClusters.c)
 *     TxfProcessCancelList @ 0x1C00221F0 (TxfProcessCancelList.c)
 *     NtfsPrepareComplexBuffers @ 0x1C0022E78 (NtfsPrepareComplexBuffers.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C0028230 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsIoCallSelf @ 0x1C002B8E0 (NtfsIoCallSelf.c)
 *     NtfsFlushLsnStreamsWorker @ 0x1C002C110 (NtfsFlushLsnStreamsWorker.c)
 *     NtfsUpdateLockSystemFilePagesVolumeSetting @ 0x1C0044390 (NtfsUpdateLockSystemFilePagesVolumeSetting.c)
 *     NtfsRepairObjectId @ 0x1C004E350 (NtfsRepairObjectId.c)
 *     TxfTryAbortTransaction @ 0x1C0056C0C (TxfTryAbortTransaction.c)
 *     TxfFsctlRollforwardUndo @ 0x1C005846C (TxfFsctlRollforwardUndo.c)
 *     TxfClearDir @ 0x1C0058B70 (TxfClearDir.c)
 *     TxfResetRm @ 0x1C0059954 (TxfResetRm.c)
 *     TxfExtendTopsStream @ 0x1C005A604 (TxfExtendTopsStream.c)
 *     TxfAdvanceBaseLsn @ 0x1C005BEC4 (TxfAdvanceBaseLsn.c)
 *     NtfsUpdateVcbStateToReloadClusters @ 0x1C00CA190 (NtfsUpdateVcbStateToReloadClusters.c)
 *     NtfsIterateMft @ 0x1C00CCD38 (NtfsIterateMft.c)
 *     NtfsDefragFileInternal @ 0x1C00CD5B4 (NtfsDefragFileInternal.c)
 *     NtfsTrimUsnJournal @ 0x1C00F8EE8 (NtfsTrimUsnJournal.c)
 *     NtfsCreateOrGetObjectId @ 0x1C0101F28 (NtfsCreateOrGetObjectId.c)
 *     NtfsFlushAndPurgeScb @ 0x1C0114034 (NtfsFlushAndPurgeScb.c)
 *     NtfsCheckpointAllVolumesWorker @ 0x1C0114710 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsForEachVcb @ 0x1C0115B0C (NtfsForEachVcb.c)
 *     NtfsFlushUserStream @ 0x1C0115FB8 (NtfsFlushUserStream.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0144D10 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0151308 (NtfsAcquireExclusiveVcb.c)
 *     NtfsCommonVolumeOpen @ 0x1C01533C4 (NtfsCommonVolumeOpen.c)
 *     NtfsZeroData @ 0x1C01590C8 (NtfsZeroData.c)
 *     NtfsFlushVolume @ 0x1C0161958 (NtfsFlushVolume.c)
 *     NtfsCommonPnp @ 0x1C0162D7C (NtfsCommonPnp.c)
 *     NtfsLockVolumeInternal @ 0x1C0164B50 (NtfsLockVolumeInternal.c)
 *     NtfsDismountVolume @ 0x1C0164FA4 (NtfsDismountVolume.c)
 *     NtfsPerformDismountOnVcb @ 0x1C016604C (NtfsPerformDismountOnVcb.c)
 *     NtfsUpdateCorruptionHandlingVolumeSetting @ 0x1C0167510 (NtfsUpdateCorruptionHandlingVolumeSetting.c)
 *     TxfShutdownRm @ 0x1C0167CC0 (TxfShutdownRm.c)
 *     TxfTransMgrPrepareCommit @ 0x1C01690CC (TxfTransMgrPrepareCommit.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C0169B5C (TxfTransCleanupOnTransEnd.c)
 *     TxfActOnFile @ 0x1C016A2B0 (TxfActOnFile.c)
 *     TxfCloseHandlesForTransaction @ 0x1C016BAD4 (TxfCloseHandlesForTransaction.c)
 *     TxfWriteUsnRecordsAtCommit @ 0x1C016C124 (TxfWriteUsnRecordsAtCommit.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C016C5A0 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C016CB3C (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfFsctlModifyRm @ 0x1C016FDE8 (TxfFsctlModifyRm.c)
 *     TxfFsctlQueryRmInformation @ 0x1C0170E6C (TxfFsctlQueryRmInformation.c)
 *     TxfIoCreateFile @ 0x1C0171A6C (TxfIoCreateFile.c)
 *     NtfsAbortTransaction @ 0x1C0174660 (NtfsAbortTransaction.c)
 *     TxfTransWriteLogArray @ 0x1C017AE5C (TxfTransWriteLogArray.c)
 *     NtfsMountVolume @ 0x1C01886C0 (NtfsMountVolume.c)
 *     TxfInitializeVolume @ 0x1C018FDD4 (TxfInitializeVolume.c)
 *     TxfInitializeTxfDir @ 0x1C01942E8 (TxfInitializeTxfDir.c)
 *     TxfTransMgrCheckpoint @ 0x1C019563C (TxfTransMgrCheckpoint.c)
 *     TxfMakeRmLive @ 0x1C01967E4 (TxfMakeRmLive.c)
 *     TxfStartRm @ 0x1C0198494 (TxfStartRm.c)
 *     TxfConvertRmPoliciesToClfsPolicies @ 0x1C019A730 (TxfConvertRmPoliciesToClfsPolicies.c)
 *     TxfCreateKtmResourceManagerObject @ 0x1C019B0F8 (TxfCreateKtmResourceManagerObject.c)
 *     TxfDeleteLinks @ 0x1C019E16C (TxfDeleteLinks.c)
 *     TxfScavengeTxfIds @ 0x1C019ED58 (TxfScavengeTxfIds.c)
 *     TxfMarkObjectAsClfsLog @ 0x1C01A02C8 (TxfMarkObjectAsClfsLog.c)
 *     TxfFlushToLsn @ 0x1C01A1AB0 (TxfFlushToLsn.c)
 *     TxfRollforwardUndo @ 0x1C01AAA18 (TxfRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C01AB98C (TxfRollforwardRedo.c)
 *     TxfCleanTxfDir @ 0x1C01AEDF4 (TxfCleanTxfDir.c)
 *     NtfsZeroRangeInStream @ 0x1C01F4B1C (NtfsZeroRangeInStream.c)
 *     NtfsZeroDaxRange @ 0x1C01FA100 (NtfsZeroDaxRange.c)
 *     NtfsSpotVerifyExpiryWorker @ 0x1C0204CD0 (NtfsSpotVerifyExpiryWorker.c)
 *     NtfsCompleteLargeAllocation @ 0x1C0205F2C (NtfsCompleteLargeAllocation.c)
 *     NtfsPostProcessEncryptedCreate @ 0x1C020664C (NtfsPostProcessEncryptedCreate.c)
 *     NtfsCommonDeviceControl @ 0x1C0207560 (NtfsCommonDeviceControl.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0207F78 (NtfsEncryptDecryptOnline.c)
 *     NtfsEncryptionKeyCtlWalker @ 0x1C02176B0 (NtfsEncryptionKeyCtlWalker.c)
 *     NtfsOffloadUpdateScb @ 0x1C021AA9C (NtfsOffloadUpdateScb.c)
 *     NtfsOffloadWrite @ 0x1C021ACE0 (NtfsOffloadWrite.c)
 *     NtfsQueryGlobalCorruptionStateWorker @ 0x1C021E690 (NtfsQueryGlobalCorruptionStateWorker.c)
 *     NtfsCleanLogFileMetadata @ 0x1C0231D08 (NtfsCleanLogFileMetadata.c)
 *     NtfsUpdateDeleteNotificationVolumeSetting @ 0x1C0234F60 (NtfsUpdateDeleteNotificationVolumeSetting.c)
 *     NtfsUpdateShortNameCreationVolumeSetting @ 0x1C0235020 (NtfsUpdateShortNameCreationVolumeSetting.c)
 *     NtfsUpdateTrimLimitsVolumeSetting @ 0x1C02350B0 (NtfsUpdateTrimLimitsVolumeSetting.c)
 *     NtfsSetObjectIdExtendedInfoInternal @ 0x1C0235ADC (NtfsSetObjectIdExtendedInfoInternal.c)
 *     UndoPass @ 0x1C0240820 (UndoPass.c)
 *     NtfsShutdownVolume @ 0x1C0252524 (NtfsShutdownVolume.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C0252748 (TxfShutdownVolumeNoRaise.c)
 *     TxfFreezeRmForSnapshot @ 0x1C025A048 (TxfFreezeRmForSnapshot.c)
 *     TxfSetAttrSize @ 0x1C025D00C (TxfSetAttrSize.c)
 *     TxfFsctlRollforwardRedo @ 0x1C0260BC4 (TxfFsctlRollforwardRedo.c)
 *     TxfFsctlSavepoint @ 0x1C0260EB8 (TxfFsctlSavepoint.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C02648DC (TxfTransMgrRebuildIsolation.c)
 *     TxfOpenByNameInParentWithHandle @ 0x1C02671F0 (TxfOpenByNameInParentWithHandle.c)
 *     TxfAddLogContainerForLFFInRecovery @ 0x1C0268CD4 (TxfAddLogContainerForLFFInRecovery.c)
 *     TxfHandleLogFileFull @ 0x1C026DFC4 (TxfHandleLogFileFull.c)
 *     TxfProcessRedoCancelRecord @ 0x1C026E6F0 (TxfProcessRedoCancelRecord.c)
 *     TxfRedoCreateAttr @ 0x1C0270434 (TxfRedoCreateAttr.c)
 *     TxfRedoCreateNewFile @ 0x1C0271500 (TxfRedoCreateNewFile.c)
 *     TxfRedoMoveAttr @ 0x1C0271E40 (TxfRedoMoveAttr.c)
 *     TxfRedoUndoFileRename @ 0x1C027508C (TxfRedoUndoFileRename.c)
 *     TxfRollbackToSavepoint @ 0x1C0277B4C (TxfRollbackToSavepoint.c)
 *     TxfTransDoNextRedo @ 0x1C0278660 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C0279174 (TxfTransDoNextUndo.c)
 *     TxfTransMgrAbort @ 0x1C027A2E4 (TxfTransMgrAbort.c)
 *     TxfTransSetAttrSizes @ 0x1C027ABE4 (TxfTransSetAttrSizes.c)
 *     TxfTransSwitchLoggingMode @ 0x1C027BDA0 (TxfTransSwitchLoggingMode.c)
 *     NtfsDeleteUsnSpecial @ 0x1C0280780 (NtfsDeleteUsnSpecial.c)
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
