/*
 * XREFs of NtfsAcquireSharedVcb @ 0x1C0116F00
 * Callers:
 *     NtfsAcquireSharedVcbMounted @ 0x1C00084E4 (NtfsAcquireSharedVcbMounted.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C001A510 (NtfsPreRequestProcessingExtend.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C00262D0 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsFlushLsnStreamsWorker @ 0x1C00290A0 (NtfsFlushLsnStreamsWorker.c)
 *     NtfsRepairObjectId @ 0x1C004ADB0 (NtfsRepairObjectId.c)
 *     NtfsCleanQuotaFileMetadata @ 0x1C004B530 (NtfsCleanQuotaFileMetadata.c)
 *     NtfsGetRepairState @ 0x1C004C610 (NtfsGetRepairState.c)
 *     NtfsInitiateRepair @ 0x1C004C8CC (NtfsInitiateRepair.c)
 *     NtfsSetRepairState @ 0x1C004E37C (NtfsSetRepairState.c)
 *     NtfsUpdateRepairConfigurationFlags @ 0x1C004F368 (NtfsUpdateRepairConfigurationFlags.c)
 *     NtfsWaitForRepair @ 0x1C004F6D4 (NtfsWaitForRepair.c)
 *     NtfsGetRetrievalPointers @ 0x1C00ADEF0 (NtfsGetRetrievalPointers.c)
 *     NtfsPrefetchFile @ 0x1C00B2EF0 (NtfsPrefetchFile.c)
 *     NtfsCheckpointVolume @ 0x1C00C5C8C (NtfsCheckpointVolume.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C00CCD40 (NtfsCommonSetSecurityInfo.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C00D549C (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C00DB298 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfTransCleanupTxfWriterInformation @ 0x1C00DD4F8 (TxfTransCleanupTxfWriterInformation.c)
 *     NtfsCommonSetInformation @ 0x1C00E3C60 (NtfsCommonSetInformation.c)
 *     NtfsQueryDirectory @ 0x1C0100530 (NtfsQueryDirectory.c)
 *     NtfsCommonCreate @ 0x1C0114780 (NtfsCommonCreate.c)
 *     NtfsPingVolume @ 0x1C0116EA0 (NtfsPingVolume.c)
 *     NtfsCommonQueryInformation @ 0x1C0118F90 (NtfsCommonQueryInformation.c)
 *     NtfsCommonCleanup @ 0x1C011B520 (NtfsCommonCleanup.c)
 *     NtfsForEachVcb @ 0x1C012957C (NtfsForEachVcb.c)
 *     NtfsCommonFlushBuffers @ 0x1C012A4A0 (NtfsCommonFlushBuffers.c)
 *     NtfsGetReparsePoint @ 0x1C012DC88 (NtfsGetReparsePoint.c)
 *     NtfsReadUsnJournal @ 0x1C012E4D4 (NtfsReadUsnJournal.c)
 *     NtfsQueryUsnJournal @ 0x1C012F730 (NtfsQueryUsnJournal.c)
 *     NtfsTelemetryVolumeInfo @ 0x1C01318CC (NtfsTelemetryVolumeInfo.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C0132A70 (NtfsGetAllocatedClustersCount.c)
 *     NtfsCommonVolumeOpen @ 0x1C013F9E4 (NtfsCommonVolumeOpen.c)
 *     NtfsTrimUsnJournal @ 0x1C0145000 (NtfsTrimUsnJournal.c)
 *     NtfsNotifyChangeDirectory @ 0x1C014577C (NtfsNotifyChangeDirectory.c)
 *     NtfsUpdateCorruptionHandlingVolumeSetting @ 0x1C01522C0 (NtfsUpdateCorruptionHandlingVolumeSetting.c)
 *     TxfShutdownRm @ 0x1C0152BF0 (TxfShutdownRm.c)
 *     NtfsSetReparsePoint @ 0x1C0155B70 (NtfsSetReparsePoint.c)
 *     TxfInitializeVolume @ 0x1C016AAAC (TxfInitializeVolume.c)
 *     TxfStartRm @ 0x1C016EF1C (TxfStartRm.c)
 *     TxfMakeRmLive @ 0x1C0171C1C (TxfMakeRmLive.c)
 *     NtfsCorruptionHandling @ 0x1C0175384 (NtfsCorruptionHandling.c)
 *     NtfsQueryVolumeCorruptionState @ 0x1C0175518 (NtfsQueryVolumeCorruptionState.c)
 *     NtfsMarkHandle @ 0x1C0176064 (NtfsMarkHandle.c)
 *     TxfScavengeTxfIds @ 0x1C017CD14 (TxfScavengeTxfIds.c)
 *     NtfsGetVolumeData @ 0x1C018990C (NtfsGetVolumeData.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01C8140 (NtfsConsolidateAllFileRecords.c)
 *     NtfsSendTPMapBitNotSetEvent @ 0x1C01CF7E0 (NtfsSendTPMapBitNotSetEvent.c)
 *     NtfsBuildNormalizedName2 @ 0x1C01D8748 (NtfsBuildNormalizedName2.c)
 *     NtfsCorruptionWorker @ 0x1C01D8FF0 (NtfsCorruptionWorker.c)
 *     NtfsEventLogCorruption @ 0x1C01D962C (NtfsEventLogCorruption.c)
 *     NtfsDefragFileInternal @ 0x1C01DF958 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01E18B4 (NtfsEncryptDecryptOnline.c)
 *     NtfsChangeVolumeSize @ 0x1C01ED734 (NtfsChangeVolumeSize.c)
 *     NtfsEncryptionKeyCtlWalker @ 0x1C01F1710 (NtfsEncryptionKeyCtlWalker.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C01F1F50 (NtfsFindFilesOwnedBySid.c)
 *     NtfsGetBootAreaInfo @ 0x1C01F2610 (NtfsGetBootAreaInfo.c)
 *     NtfsGetMftRecord @ 0x1C01F28B8 (NtfsGetMftRecord.c)
 *     NtfsGetRetrievalPointerBase @ 0x1C01F2FD4 (NtfsGetRetrievalPointerBase.c)
 *     NtfsGetVolumeBitmap @ 0x1C01F398C (NtfsGetVolumeBitmap.c)
 *     NtfsLookupStreamFromCluster @ 0x1C01F49AC (NtfsLookupStreamFromCluster.c)
 *     NtfsMarkVolumeDirty @ 0x1C01F4FB8 (NtfsMarkVolumeDirty.c)
 *     NtfsQueryFileLayout @ 0x1C01F7DE8 (NtfsQueryFileLayout.c)
 *     NtfsQueryPersistentVolumeState @ 0x1C01FA0C4 (NtfsQueryPersistentVolumeState.c)
 *     NtfsQueryVolumeNumaInfo @ 0x1C01FAC08 (NtfsQueryVolumeNumaInfo.c)
 *     NtfsRearrangeFile @ 0x1C01FC40C (NtfsRearrangeFile.c)
 *     NtfsScrubData @ 0x1C01FEB94 (NtfsScrubData.c)
 *     NtfsSetEncryption @ 0x1C0201A34 (NtfsSetEncryption.c)
 *     NtfsShuffleFile @ 0x1C0205C30 (NtfsShuffleFile.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C0207B9C (NtfsUsnTrackModifiedRanges.c)
 *     NtfsCommonQueryQuota @ 0x1C020E9A0 (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1C020EE80 (NtfsCommonSetQuota.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C020F624 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteQuotaIndices @ 0x1C020FE54 (NtfsDeleteQuotaIndices.c)
 *     NtfsDeleteUnusedIds @ 0x1C021045C (NtfsDeleteUnusedIds.c)
 *     NtfsMarkUserLimit @ 0x1C02115D0 (NtfsMarkUserLimit.c)
 *     NtfsSaveQuotaFlagsSafe @ 0x1C02131A4 (NtfsSaveQuotaFlagsSafe.c)
 *     NtfsVerifyOwnerIndex @ 0x1C0213CC8 (NtfsVerifyOwnerIndex.c)
 *     NtfsDeleteReparsePoint @ 0x1C021425C (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePointEx @ 0x1C021542C (NtfsSetReparsePointEx.c)
 *     NtfsSendSdsCompactionEvent @ 0x1C0218568 (NtfsSendSdsCompactionEvent.c)
 *     NtfsRepairItem @ 0x1C0221484 (NtfsRepairItem.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C023412C (TxfFsctlCreateSecondaryRm.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C0234974 (TxfFsctlListTransLockedFiles.c)
 *     TxfOpenNamedAttribute @ 0x1C02378A4 (TxfOpenNamedAttribute.c)
 *     TxfRedoAddTxfFileId @ 0x1C0237B90 (TxfRedoAddTxfFileId.c)
 *     TxfUndoAddTxfFileId @ 0x1C0237F1C (TxfUndoAddTxfFileId.c)
 *     TxfDoAddRemoveNameOnAbortRecoveryCheck @ 0x1C023F970 (TxfDoAddRemoveNameOnAbortRecoveryCheck.c)
 *     TxfDoModifySecurityWork @ 0x1C0241478 (TxfDoModifySecurityWork.c)
 *     TxfDoSetShortNameWork @ 0x1C02418A8 (TxfDoSetShortNameWork.c)
 *     TxfDoStdInfoLoggingForExpiredHandles @ 0x1C0242A64 (TxfDoStdInfoLoggingForExpiredHandles.c)
 *     TxfRebuildNamespaceIsolationDuringRecovery @ 0x1C0243F70 (TxfRebuildNamespaceIsolationDuringRecovery.c)
 *     TxfRedoCreateNewFile @ 0x1C0246198 (TxfRedoCreateNewFile.c)
 *     TxfRedoMoveAttr @ 0x1C0246AD4 (TxfRedoMoveAttr.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C0249288 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoFileRename @ 0x1C0249CF8 (TxfRedoUndoFileRename.c)
 *     TxfUndoMoveAttr @ 0x1C02525EC (TxfUndoMoveAttr.c)
 *     NtfsCleanUsnJournalMetadata @ 0x1C0255240 (NtfsCleanUsnJournalMetadata.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 */

char __fastcall NtfsAcquireSharedVcb(__int64 a1, __int64 a2, char a3)
{
  unsigned int v5; // edx
  void *v8; // rcx

  v5 = *(_DWORD *)(a1 + 288);
  while ( v5 )
  {
    *(_DWORD *)(a1 + 288) = --v5;
    v8 = *(void **)(a1 + 16 * (v5 + 19LL));
    if ( v8 )
    {
      CcUnpinData(v8);
      *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 288) + 19LL)) = 0LL;
      v5 = *(_DWORD *)(a1 + 288);
    }
  }
  if ( ExAcquireResourceSharedLite((PERESOURCE)(a2 + 2160), *(_BYTE *)(a1 + 8) & 1) )
    return 1;
  if ( a3 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 1901660LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1901660LL);
  }
  return 0;
}
