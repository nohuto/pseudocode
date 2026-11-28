/*
 * XREFs of NtfsPurgeFileRecordCache @ 0x1C00121D4
 * Callers:
 *     NtfsFlushStreamThroughCache @ 0x1C00023D8 (NtfsFlushStreamThroughCache.c)
 *     NtfsPrepareComplexBuffers @ 0x1C0005684 (NtfsPrepareComplexBuffers.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000A280 (NtfsPreRequestProcessingExtend.c)
 *     NtfsReleaseAllResources @ 0x1C00114C8 (NtfsReleaseAllResources.c)
 *     NtfsReserveClusters @ 0x1C0011914 (NtfsReserveClusters.c)
 *     TxfProcessCancelList @ 0x1C001B110 (TxfProcessCancelList.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C0024C50 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsIoCallSelf @ 0x1C0027954 (NtfsIoCallSelf.c)
 *     NtfsFlushLsnStreamsWorker @ 0x1C00287D0 (NtfsFlushLsnStreamsWorker.c)
 *     NtfsRepairObjectId @ 0x1C004A930 (NtfsRepairObjectId.c)
 *     TxfTryAbortTransaction @ 0x1C0052380 (TxfTryAbortTransaction.c)
 *     TxfFsctlRollforwardUndo @ 0x1C0053AD0 (TxfFsctlRollforwardUndo.c)
 *     TxfClearDir @ 0x1C00541F8 (TxfClearDir.c)
 *     TxfResetRm @ 0x1C0054E60 (TxfResetRm.c)
 *     TxfExtendTopsStream @ 0x1C0055B0C (TxfExtendTopsStream.c)
 *     TxfAdvanceBaseLsn @ 0x1C0057384 (TxfAdvanceBaseLsn.c)
 *     NtfsUpdateVcbStateToReloadClusters @ 0x1C00AE930 (NtfsUpdateVcbStateToReloadClusters.c)
 *     NtfsCheckpointAllVolumesWorker @ 0x1C00E4170 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsFlushUserStream @ 0x1C00E438C (NtfsFlushUserStream.c)
 *     NtfsForEachVcb @ 0x1C00E5178 (NtfsForEachVcb.c)
 *     NtfsCreateOrGetObjectId @ 0x1C00EF410 (NtfsCreateOrGetObjectId.c)
 *     NtfsTrimUsnJournal @ 0x1C0107254 (NtfsTrimUsnJournal.c)
 *     NtfsFlushAndPurgeScb @ 0x1C01086F0 (NtfsFlushAndPurgeScb.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C011D600 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCommonVolumeOpen @ 0x1C01245AC (NtfsCommonVolumeOpen.c)
 *     NtfsZeroData @ 0x1C0128450 (NtfsZeroData.c)
 *     NtfsFlushVolume @ 0x1C0132C64 (NtfsFlushVolume.c)
 *     NtfsLockVolumeInternal @ 0x1C0135AC0 (NtfsLockVolumeInternal.c)
 *     NtfsDismountVolume @ 0x1C0135F2C (NtfsDismountVolume.c)
 *     NtfsPerformDismountOnVcb @ 0x1C013670C (NtfsPerformDismountOnVcb.c)
 *     NtfsUpdateCorruptionHandlingVolumeSetting @ 0x1C0137AB0 (NtfsUpdateCorruptionHandlingVolumeSetting.c)
 *     TxfShutdownRm @ 0x1C0138418 (TxfShutdownRm.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C0139804 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfTransMgrPrepareCommit @ 0x1C0139A08 (TxfTransMgrPrepareCommit.c)
 *     NtfsCompleteLargeAllocation @ 0x1C013A26C (NtfsCompleteLargeAllocation.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C013A5BC (TxfTransCleanupOnTransEnd.c)
 *     TxfActOnFile @ 0x1C013AD10 (TxfActOnFile.c)
 *     TxfCloseHandlesForTransaction @ 0x1C013C250 (TxfCloseHandlesForTransaction.c)
 *     TxfWriteUsnRecordsAtCommit @ 0x1C013C8DC (TxfWriteUsnRecordsAtCommit.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C013CFCC (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfFsctlModifyRm @ 0x1C014059C (TxfFsctlModifyRm.c)
 *     TxfFsctlQueryRmInformation @ 0x1C0141620 (TxfFsctlQueryRmInformation.c)
 *     TxfIoCreateFile @ 0x1C01421E8 (TxfIoCreateFile.c)
 *     TxfTransWriteLogArray @ 0x1C014F004 (TxfTransWriteLogArray.c)
 *     TxfInitializeVolume @ 0x1C0153AC4 (TxfInitializeVolume.c)
 *     TxfInitializeTxfDir @ 0x1C0155BE4 (TxfInitializeTxfDir.c)
 *     TxfTransMgrCheckpoint @ 0x1C0157FC0 (TxfTransMgrCheckpoint.c)
 *     TxfMakeRmLive @ 0x1C01590F8 (TxfMakeRmLive.c)
 *     TxfStartRm @ 0x1C015ADBC (TxfStartRm.c)
 *     TxfConvertRmPoliciesToClfsPolicies @ 0x1C015D004 (TxfConvertRmPoliciesToClfsPolicies.c)
 *     TxfCreateKtmResourceManagerObject @ 0x1C015D9E4 (TxfCreateKtmResourceManagerObject.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0163908 (NtfsAcquireExclusiveVcb.c)
 *     NtfsMountVolume @ 0x1C0163AC0 (NtfsMountVolume.c)
 *     TxfDeleteLinks @ 0x1C016DD64 (TxfDeleteLinks.c)
 *     TxfScavengeTxfIds @ 0x1C016E850 (TxfScavengeTxfIds.c)
 *     NtfsCommonPnp @ 0x1C016F4BC (NtfsCommonPnp.c)
 *     TxfMarkObjectAsClfsLog @ 0x1C017118C (TxfMarkObjectAsClfsLog.c)
 *     TxfFlushToLsn @ 0x1C01744D4 (TxfFlushToLsn.c)
 *     TxfRollforwardUndo @ 0x1C0181258 (TxfRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C01821E4 (TxfRollforwardRedo.c)
 *     TxfCleanTxfDir @ 0x1C0184768 (TxfCleanTxfDir.c)
 *     NtfsZeroRangeInStream @ 0x1C01B9FA4 (NtfsZeroRangeInStream.c)
 *     NtfsSpotVerifyExpiryWorker @ 0x1C01C9B50 (NtfsSpotVerifyExpiryWorker.c)
 *     NtfsPostProcessEncryptedCreate @ 0x1C01CB5C4 (NtfsPostProcessEncryptedCreate.c)
 *     NtfsCommonDeviceControl @ 0x1C01CC7B0 (NtfsCommonDeviceControl.c)
 *     NtfsDefragFileInternal @ 0x1C01CD74C (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01CF5F0 (NtfsEncryptDecryptOnline.c)
 *     NtfsEncryptionKeyCtlWalker @ 0x1C01DE4C0 (NtfsEncryptionKeyCtlWalker.c)
 *     NtfsOffloadUpdateScb @ 0x1C01E2600 (NtfsOffloadUpdateScb.c)
 *     NtfsOffloadWrite @ 0x1C01E28A0 (NtfsOffloadWrite.c)
 *     NtfsQueryGlobalCorruptionStateWorker @ 0x1C01E6E30 (NtfsQueryGlobalCorruptionStateWorker.c)
 *     NtfsCleanLogFileMetadata @ 0x1C01FA2B8 (NtfsCleanLogFileMetadata.c)
 *     NtfsIterateMft @ 0x1C01FA834 (NtfsIterateMft.c)
 *     NtfsUpdateDeleteNotificationVolumeSetting @ 0x1C01FAEF0 (NtfsUpdateDeleteNotificationVolumeSetting.c)
 *     NtfsUpdateShortNameCreationVolumeSetting @ 0x1C01FAF40 (NtfsUpdateShortNameCreationVolumeSetting.c)
 *     NtfsUpdateTrimLimitsVolumeSetting @ 0x1C01FAFD0 (NtfsUpdateTrimLimitsVolumeSetting.c)
 *     NtfsSetObjectIdExtendedInfoInternal @ 0x1C01FB7D0 (NtfsSetObjectIdExtendedInfoInternal.c)
 *     NtfsAbortTransaction @ 0x1C02082AC (NtfsAbortTransaction.c)
 *     UndoPass @ 0x1C020AE18 (UndoPass.c)
 *     NtfsShutdownVolume @ 0x1C021C140 (NtfsShutdownVolume.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C021C328 (TxfShutdownVolumeNoRaise.c)
 *     TxfFreezeRmForSnapshot @ 0x1C0223CAC (TxfFreezeRmForSnapshot.c)
 *     TxfSetAttrSize @ 0x1C022696C (TxfSetAttrSize.c)
 *     TxfFsctlRollforwardRedo @ 0x1C022A0FC (TxfFsctlRollforwardRedo.c)
 *     TxfFsctlSavepoint @ 0x1C022A404 (TxfFsctlSavepoint.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C022DEB8 (TxfTransMgrRebuildIsolation.c)
 *     TxfOpenByNameInParentWithHandle @ 0x1C0230720 (TxfOpenByNameInParentWithHandle.c)
 *     TxfAddLogContainerForLFFInRecovery @ 0x1C02320C0 (TxfAddLogContainerForLFFInRecovery.c)
 *     TxfHandleLogFileFull @ 0x1C023743C (TxfHandleLogFileFull.c)
 *     TxfProcessRedoCancelRecord @ 0x1C0237BE8 (TxfProcessRedoCancelRecord.c)
 *     TxfRedoCreateAttr @ 0x1C0239904 (TxfRedoCreateAttr.c)
 *     TxfRedoCreateNewFile @ 0x1C023A928 (TxfRedoCreateNewFile.c)
 *     TxfRedoMoveAttr @ 0x1C023B244 (TxfRedoMoveAttr.c)
 *     TxfRedoUndoFileRename @ 0x1C023E3EC (TxfRedoUndoFileRename.c)
 *     TxfRollbackToSavepoint @ 0x1C0240F00 (TxfRollbackToSavepoint.c)
 *     TxfTransDoNextRedo @ 0x1C0241998 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C0242480 (TxfTransDoNextUndo.c)
 *     TxfTransMgrAbort @ 0x1C0243534 (TxfTransMgrAbort.c)
 *     TxfTransSetAttrSizes @ 0x1C0243DFC (TxfTransSetAttrSizes.c)
 *     TxfTransSwitchLoggingMode @ 0x1C0244E5C (TxfTransSwitchLoggingMode.c)
 *     NtfsDeleteUsnSpecial @ 0x1C0249900 (NtfsDeleteUsnSpecial.c)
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
