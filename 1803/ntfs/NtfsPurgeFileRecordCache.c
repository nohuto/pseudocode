/*
 * XREFs of NtfsPurgeFileRecordCache @ 0x1C000B968
 * Callers:
 *     NtfsFlushStreamThroughCache @ 0x1C0001A04 (NtfsFlushStreamThroughCache.c)
 *     NtfsReleaseAllResources @ 0x1C00020C4 (NtfsReleaseAllResources.c)
 *     NtfsReserveClusters @ 0x1C0002E7C (NtfsReserveClusters.c)
 *     NtfsPrepareComplexBuffers @ 0x1C00046E0 (NtfsPrepareComplexBuffers.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C0019FC0 (NtfsPreRequestProcessingExtend.c)
 *     TxfProcessCancelList @ 0x1C001E53C (TxfProcessCancelList.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C0022D10 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsIoCallSelf @ 0x1C00254EC (NtfsIoCallSelf.c)
 *     NtfsFlushLsnStreamsWorker @ 0x1C00257E0 (NtfsFlushLsnStreamsWorker.c)
 *     NtfsRepairObjectId @ 0x1C0046240 (NtfsRepairObjectId.c)
 *     TxfTryAbortTransaction @ 0x1C004E150 (TxfTryAbortTransaction.c)
 *     TxfFsctlRollforwardUndo @ 0x1C004F800 (TxfFsctlRollforwardUndo.c)
 *     TxfClearDir @ 0x1C004FEF4 (TxfClearDir.c)
 *     TxfResetRm @ 0x1C0050B14 (TxfResetRm.c)
 *     TxfExtendTopsStream @ 0x1C0051730 (TxfExtendTopsStream.c)
 *     TxfAdvanceBaseLsn @ 0x1C0052E7C (TxfAdvanceBaseLsn.c)
 *     NtfsCheckpointAllVolumesWorker @ 0x1C00ADB50 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsTrimUsnJournal @ 0x1C00B34EC (NtfsTrimUsnJournal.c)
 *     NtfsFlushAndPurgeScb @ 0x1C00B4178 (NtfsFlushAndPurgeScb.c)
 *     NtfsFlushVolume @ 0x1C00B429C (NtfsFlushVolume.c)
 *     NtfsForEachVcb @ 0x1C00CA460 (NtfsForEachVcb.c)
 *     NtfsFlushUserStream @ 0x1C00CAFA8 (NtfsFlushUserStream.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E2830 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCommonVolumeOpen @ 0x1C010EBDC (NtfsCommonVolumeOpen.c)
 *     NtfsZeroData @ 0x1C0117818 (NtfsZeroData.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C011963C (NtfsAcquireExclusiveVcb.c)
 *     NtfsCreateOrGetObjectId @ 0x1C011AF94 (NtfsCreateOrGetObjectId.c)
 *     NtfsCommonPnp @ 0x1C01204D0 (NtfsCommonPnp.c)
 *     TxfTransWriteLogArray @ 0x1C01238E0 (TxfTransWriteLogArray.c)
 *     NtfsLockVolumeInternal @ 0x1C01263D0 (NtfsLockVolumeInternal.c)
 *     NtfsDismountVolume @ 0x1C01267D8 (NtfsDismountVolume.c)
 *     NtfsPerformDismountOnVcb @ 0x1C0126ED0 (NtfsPerformDismountOnVcb.c)
 *     NtfsUpdateCorruptionHandlingVolumeSetting @ 0x1C0128180 (NtfsUpdateCorruptionHandlingVolumeSetting.c)
 *     TxfShutdownRm @ 0x1C01288E0 (TxfShutdownRm.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C0129B4C (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfTransMgrPrepareCommit @ 0x1C0129D38 (TxfTransMgrPrepareCommit.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C012A6CC (TxfTransCleanupOnTransEnd.c)
 *     TxfActOnFile @ 0x1C012ADC0 (TxfActOnFile.c)
 *     TxfCloseHandlesForTransaction @ 0x1C012C240 (TxfCloseHandlesForTransaction.c)
 *     TxfWriteUsnRecordsAtCommit @ 0x1C012C838 (TxfWriteUsnRecordsAtCommit.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C012CC38 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfFsctlModifyRm @ 0x1C0130AAC (TxfFsctlModifyRm.c)
 *     TxfFsctlQueryRmInformation @ 0x1C0131AD8 (TxfFsctlQueryRmInformation.c)
 *     TxfIoCreateFile @ 0x1C01325B8 (TxfIoCreateFile.c)
 *     NtfsMountVolume @ 0x1C014147C (NtfsMountVolume.c)
 *     TxfInitializeTxfDir @ 0x1C0147588 (TxfInitializeTxfDir.c)
 *     TxfInitializeVolume @ 0x1C014914C (TxfInitializeVolume.c)
 *     TxfTransMgrCheckpoint @ 0x1C014D28C (TxfTransMgrCheckpoint.c)
 *     TxfMakeRmLive @ 0x1C014E2EC (TxfMakeRmLive.c)
 *     TxfStartRm @ 0x1C014FEA4 (TxfStartRm.c)
 *     TxfConvertRmPoliciesToClfsPolicies @ 0x1C0151F20 (TxfConvertRmPoliciesToClfsPolicies.c)
 *     TxfCreateKtmResourceManagerObject @ 0x1C01528E0 (TxfCreateKtmResourceManagerObject.c)
 *     TxfDeleteLinks @ 0x1C0156BDC (TxfDeleteLinks.c)
 *     TxfScavengeTxfIds @ 0x1C0157698 (TxfScavengeTxfIds.c)
 *     TxfMarkObjectAsClfsLog @ 0x1C0158A6C (TxfMarkObjectAsClfsLog.c)
 *     TxfFlushToLsn @ 0x1C015BFC8 (TxfFlushToLsn.c)
 *     TxfRollforwardUndo @ 0x1C016356C (TxfRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C0164438 (TxfRollforwardRedo.c)
 *     TxfCleanTxfDir @ 0x1C01667FC (TxfCleanTxfDir.c)
 *     NtfsZeroRangeInStream @ 0x1C019EBC0 (NtfsZeroRangeInStream.c)
 *     NtfsSpotVerifyExpiryWorker @ 0x1C01AD7F0 (NtfsSpotVerifyExpiryWorker.c)
 *     NtfsCompleteLargeAllocation @ 0x1C01AEDD0 (NtfsCompleteLargeAllocation.c)
 *     NtfsPostProcessEncryptedCreate @ 0x1C01AF2F4 (NtfsPostProcessEncryptedCreate.c)
 *     NtfsCommonDeviceControl @ 0x1C01B04B0 (NtfsCommonDeviceControl.c)
 *     NtfsDefragFileInternal @ 0x1C01B1368 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01B3178 (NtfsEncryptDecryptOnline.c)
 *     NtfsOffloadUpdateScb @ 0x1C01C449C (NtfsOffloadUpdateScb.c)
 *     NtfsOffloadWrite @ 0x1C01C472C (NtfsOffloadWrite.c)
 *     NtfsQueryGlobalCorruptionStateWorker @ 0x1C01C8A70 (NtfsQueryGlobalCorruptionStateWorker.c)
 *     NtfsCleanLogFileMetadata @ 0x1C01D8E18 (NtfsCleanLogFileMetadata.c)
 *     NtfsIterateMft @ 0x1C01D9324 (NtfsIterateMft.c)
 *     NtfsUpdateDeleteNotificationVolumeSetting @ 0x1C01D9970 (NtfsUpdateDeleteNotificationVolumeSetting.c)
 *     NtfsUpdateShortNameCreationVolumeSetting @ 0x1C01D99C0 (NtfsUpdateShortNameCreationVolumeSetting.c)
 *     NtfsUpdateTrimLimitsVolumeSetting @ 0x1C01D9A50 (NtfsUpdateTrimLimitsVolumeSetting.c)
 *     NtfsSetObjectIdExtendedInfoInternal @ 0x1C01DA230 (NtfsSetObjectIdExtendedInfoInternal.c)
 *     NtfsAbortTransaction @ 0x1C01E3CAC (NtfsAbortTransaction.c)
 *     UndoPass @ 0x1C01E6160 (UndoPass.c)
 *     NtfsShutdownVolume @ 0x1C01F6780 (NtfsShutdownVolume.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C01F6938 (TxfShutdownVolumeNoRaise.c)
 *     TxfFreezeRmForSnapshot @ 0x1C01FBA08 (TxfFreezeRmForSnapshot.c)
 *     TxfSetAttrSize @ 0x1C01FE4E4 (TxfSetAttrSize.c)
 *     TxfFsctlRollforwardRedo @ 0x1C02017FC (TxfFsctlRollforwardRedo.c)
 *     TxfFsctlSavepoint @ 0x1C0201AE0 (TxfFsctlSavepoint.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C0205394 (TxfTransMgrRebuildIsolation.c)
 *     TxfOpenByNameInParentWithHandle @ 0x1C0207950 (TxfOpenByNameInParentWithHandle.c)
 *     TxfAddLogContainerForLFFInRecovery @ 0x1C02091A8 (TxfAddLogContainerForLFFInRecovery.c)
 *     TxfHandleLogFileFull @ 0x1C020E158 (TxfHandleLogFileFull.c)
 *     TxfProcessRedoCancelRecord @ 0x1C020E55C (TxfProcessRedoCancelRecord.c)
 *     TxfRedoCreateAttr @ 0x1C0210144 (TxfRedoCreateAttr.c)
 *     TxfRedoCreateNewFile @ 0x1C02110E8 (TxfRedoCreateNewFile.c)
 *     TxfRedoMoveAttr @ 0x1C02119AC (TxfRedoMoveAttr.c)
 *     TxfRedoUndoFileRename @ 0x1C0214A4C (TxfRedoUndoFileRename.c)
 *     TxfRollbackToSavepoint @ 0x1C021743C (TxfRollbackToSavepoint.c)
 *     TxfTransDoNextRedo @ 0x1C0217E54 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C02188D0 (TxfTransDoNextUndo.c)
 *     TxfTransMgrAbort @ 0x1C0219910 (TxfTransMgrAbort.c)
 *     TxfTransSetAttrSizes @ 0x1C021A170 (TxfTransSetAttrSizes.c)
 *     TxfTransSwitchLoggingMode @ 0x1C021B170 (TxfTransSwitchLoggingMode.c)
 *     NtfsDeleteUsnSpecial @ 0x1C02204A0 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsPurgeFileRecordCache(__int64 a1)
{
  unsigned int v1; // edx
  __int64 result; // rax
  void *v4; // rcx

  v1 = *(_DWORD *)(a1 + 256);
  while ( v1 )
  {
    *(_DWORD *)(a1 + 256) = --v1;
    result = 2 * (v1 + 17LL);
    v4 = *(void **)(a1 + 16 * (v1 + 17LL));
    if ( v4 )
    {
      CcUnpinData(v4);
      result = 2 * (*(unsigned int *)(a1 + 256) + 17LL);
      *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 256) + 17LL)) = 0LL;
      v1 = *(_DWORD *)(a1 + 256);
    }
  }
  return result;
}
