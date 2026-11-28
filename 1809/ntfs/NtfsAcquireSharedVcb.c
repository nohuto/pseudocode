/*
 * XREFs of NtfsAcquireSharedVcb @ 0x1C00D3A10
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C000A280 (NtfsPreRequestProcessingExtend.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C0024C50 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsFlushLsnStreamsWorker @ 0x1C00287D0 (NtfsFlushLsnStreamsWorker.c)
 *     NtfsAcquireSharedVcbMounted @ 0x1C0029494 (NtfsAcquireSharedVcbMounted.c)
 *     NtfsRepairObjectId @ 0x1C004A930 (NtfsRepairObjectId.c)
 *     NtfsCleanQuotaFileMetadata @ 0x1C004B0DC (NtfsCleanQuotaFileMetadata.c)
 *     NtfsGetRepairState @ 0x1C004C14C (NtfsGetRepairState.c)
 *     NtfsInitiateRepair @ 0x1C004C408 (NtfsInitiateRepair.c)
 *     NtfsSetRepairState @ 0x1C004DE4C (NtfsSetRepairState.c)
 *     NtfsUpdateRepairConfigurationFlags @ 0x1C004EDB0 (NtfsUpdateRepairConfigurationFlags.c)
 *     NtfsWaitForRepair @ 0x1C004F188 (NtfsWaitForRepair.c)
 *     NtfsGetRetrievalPointers @ 0x1C00AF214 (NtfsGetRetrievalPointers.c)
 *     NtfsQueryDirectory @ 0x1C00BB800 (NtfsQueryDirectory.c)
 *     NtfsCommonQueryInformation @ 0x1C00D00D0 (NtfsCommonQueryInformation.c)
 *     NtfsCommonCreate @ 0x1C00D0EA0 (NtfsCommonCreate.c)
 *     NtfsPingVolume @ 0x1C00D39B0 (NtfsPingVolume.c)
 *     NtfsCheckpointVolume @ 0x1C00D9140 (NtfsCheckpointVolume.c)
 *     NtfsCommonSetInformation @ 0x1C00DB750 (NtfsCommonSetInformation.c)
 *     NtfsCommonFlushBuffers @ 0x1C00E1A00 (NtfsCommonFlushBuffers.c)
 *     NtfsForEachVcb @ 0x1C00E5178 (NtfsForEachVcb.c)
 *     NtfsGetReparsePoint @ 0x1C00E7BAC (NtfsGetReparsePoint.c)
 *     NtfsQueryUsnJournal @ 0x1C00E81F8 (NtfsQueryUsnJournal.c)
 *     NtfsReadUsnJournal @ 0x1C00E88CC (NtfsReadUsnJournal.c)
 *     NtfsPrefetchFile @ 0x1C00E9AE0 (NtfsPrefetchFile.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C00ED980 (NtfsCommonSetSecurityInfo.c)
 *     NtfsCommonCleanup @ 0x1C00FE220 (NtfsCommonCleanup.c)
 *     NtfsTrimUsnJournal @ 0x1C0107254 (NtfsTrimUsnJournal.c)
 *     NtfsCommonVolumeOpen @ 0x1C01245AC (NtfsCommonVolumeOpen.c)
 *     NtfsNotifyChangeDirectory @ 0x1C01290FC (NtfsNotifyChangeDirectory.c)
 *     NtfsTelemetryVolumeInfo @ 0x1C012B6F8 (NtfsTelemetryVolumeInfo.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C012C84C (NtfsGetAllocatedClustersCount.c)
 *     NtfsUpdateCorruptionHandlingVolumeSetting @ 0x1C0137AB0 (NtfsUpdateCorruptionHandlingVolumeSetting.c)
 *     TxfShutdownRm @ 0x1C0138418 (TxfShutdownRm.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C0139804 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfTransCleanupTxfWriterInformation @ 0x1C013C298 (TxfTransCleanupTxfWriterInformation.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C013CFCC (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfInitializeVolume @ 0x1C0153AC4 (TxfInitializeVolume.c)
 *     TxfMakeRmLive @ 0x1C01590F8 (TxfMakeRmLive.c)
 *     TxfStartRm @ 0x1C015ADBC (TxfStartRm.c)
 *     NtfsCorruptionHandling @ 0x1C016D414 (NtfsCorruptionHandling.c)
 *     NtfsQueryVolumeCorruptionState @ 0x1C016D5A8 (NtfsQueryVolumeCorruptionState.c)
 *     TxfScavengeTxfIds @ 0x1C016E850 (TxfScavengeTxfIds.c)
 *     NtfsMarkHandle @ 0x1C016FCB8 (NtfsMarkHandle.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01B41E0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsSendTPMapBitNotSetEvent @ 0x1C01BD170 (NtfsSendTPMapBitNotSetEvent.c)
 *     NtfsBuildNormalizedName2 @ 0x1C01C60EC (NtfsBuildNormalizedName2.c)
 *     NtfsCorruptionWorker @ 0x1C01C6990 (NtfsCorruptionWorker.c)
 *     NtfsEventLogCorruption @ 0x1C01C6FCC (NtfsEventLogCorruption.c)
 *     NtfsDefragFileInternal @ 0x1C01CD74C (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01CF5F0 (NtfsEncryptDecryptOnline.c)
 *     NtfsChangeVolumeSize @ 0x1C01DA870 (NtfsChangeVolumeSize.c)
 *     NtfsEncryptionKeyCtlWalker @ 0x1C01DE4C0 (NtfsEncryptionKeyCtlWalker.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C01DECD4 (NtfsFindFilesOwnedBySid.c)
 *     NtfsGetBootAreaInfo @ 0x1C01DF36C (NtfsGetBootAreaInfo.c)
 *     NtfsGetMftRecord @ 0x1C01DF614 (NtfsGetMftRecord.c)
 *     NtfsGetRetrievalPointerBase @ 0x1C01DFD24 (NtfsGetRetrievalPointerBase.c)
 *     NtfsGetVolumeBitmap @ 0x1C01E06E0 (NtfsGetVolumeBitmap.c)
 *     NtfsGetVolumeData @ 0x1C01E0E64 (NtfsGetVolumeData.c)
 *     NtfsLookupStreamFromCluster @ 0x1C01E1D48 (NtfsLookupStreamFromCluster.c)
 *     NtfsMarkVolumeDirty @ 0x1C01E23F0 (NtfsMarkVolumeDirty.c)
 *     NtfsQueryFileLayout @ 0x1C01E4E64 (NtfsQueryFileLayout.c)
 *     NtfsQueryPersistentVolumeState @ 0x1C01E7064 (NtfsQueryPersistentVolumeState.c)
 *     NtfsQueryVolumeNumaInfo @ 0x1C01E7BC8 (NtfsQueryVolumeNumaInfo.c)
 *     NtfsRearrangeFile @ 0x1C01E93B8 (NtfsRearrangeFile.c)
 *     NtfsScrubData @ 0x1C01EBB10 (NtfsScrubData.c)
 *     NtfsSetEncryption @ 0x1C01EEA98 (NtfsSetEncryption.c)
 *     NtfsShuffleFile @ 0x1C01F2C78 (NtfsShuffleFile.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C01F4B98 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsIterateMft @ 0x1C01FA834 (NtfsIterateMft.c)
 *     NtfsCommonQueryQuota @ 0x1C01FBCA0 (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1C01FC180 (NtfsCommonSetQuota.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C01FC924 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteQuotaIndices @ 0x1C01FD144 (NtfsDeleteQuotaIndices.c)
 *     NtfsDeleteUnusedIds @ 0x1C01FD718 (NtfsDeleteUnusedIds.c)
 *     NtfsMarkUserLimit @ 0x1C01FEA50 (NtfsMarkUserLimit.c)
 *     NtfsSaveQuotaFlagsSafe @ 0x1C0200654 (NtfsSaveQuotaFlagsSafe.c)
 *     NtfsVerifyOwnerIndex @ 0x1C02011C4 (NtfsVerifyOwnerIndex.c)
 *     NtfsDeleteReparsePoint @ 0x1C0201804 (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePoint @ 0x1C0202930 (NtfsSetReparsePoint.c)
 *     NtfsSetReparsePointEx @ 0x1C0202CFC (NtfsSetReparsePointEx.c)
 *     NtfsSendSdsCompactionEvent @ 0x1C020B968 (NtfsSendSdsCompactionEvent.c)
 *     NtfsRepairItem @ 0x1C0214A34 (NtfsRepairItem.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C0228958 (TxfFsctlCreateSecondaryRm.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C0229198 (TxfFsctlListTransLockedFiles.c)
 *     TxfOpenNamedAttribute @ 0x1C022C0D4 (TxfOpenNamedAttribute.c)
 *     TxfRedoAddTxfFileId @ 0x1C022C3B4 (TxfRedoAddTxfFileId.c)
 *     TxfUndoAddTxfFileId @ 0x1C022C740 (TxfUndoAddTxfFileId.c)
 *     TxfDoAddRemoveNameOnAbortRecoveryCheck @ 0x1C0233FFC (TxfDoAddRemoveNameOnAbortRecoveryCheck.c)
 *     TxfDoModifySecurityWork @ 0x1C0235B28 (TxfDoModifySecurityWork.c)
 *     TxfDoSetShortNameWork @ 0x1C0235FAC (TxfDoSetShortNameWork.c)
 *     TxfDoStdInfoLoggingForExpiredHandles @ 0x1C0237158 (TxfDoStdInfoLoggingForExpiredHandles.c)
 *     TxfRebuildNamespaceIsolationDuringRecovery @ 0x1C0238770 (TxfRebuildNamespaceIsolationDuringRecovery.c)
 *     TxfRedoCreateNewFile @ 0x1C023A928 (TxfRedoCreateNewFile.c)
 *     TxfRedoMoveAttr @ 0x1C023B244 (TxfRedoMoveAttr.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C023D98C (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoFileRename @ 0x1C023E3EC (TxfRedoUndoFileRename.c)
 *     TxfUndoMoveAttr @ 0x1C0246BD8 (TxfUndoMoveAttr.c)
 *     NtfsCleanUsnJournalMetadata @ 0x1C0249804 (NtfsCleanUsnJournalMetadata.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 */

char __fastcall NtfsAcquireSharedVcb(__int64 a1, __int64 a2, char a3)
{
  unsigned int v5; // edx
  void *v8; // rcx

  v5 = *(_DWORD *)(a1 + 256);
  while ( v5 )
  {
    *(_DWORD *)(a1 + 256) = --v5;
    v8 = *(void **)(a1 + 16 * (v5 + 17LL));
    if ( v8 )
    {
      CcUnpinData(v8);
      *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 256) + 17LL)) = 0LL;
      v5 = *(_DWORD *)(a1 + 256);
    }
  }
  if ( ExAcquireResourceSharedLite((PERESOURCE)(a2 + 2152), *(_BYTE *)(a1 + 8) & 1) )
    return 1;
  if ( a3 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 1901661LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1901661LL);
  }
  return 0;
}
