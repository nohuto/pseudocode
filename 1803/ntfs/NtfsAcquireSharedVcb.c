/*
 * XREFs of NtfsAcquireSharedVcb @ 0x1C00CBC9C
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C0019FC0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C0022D10 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsFlushLsnStreamsWorker @ 0x1C00257E0 (NtfsFlushLsnStreamsWorker.c)
 *     NtfsAcquireSharedVcbMounted @ 0x1C0026484 (NtfsAcquireSharedVcbMounted.c)
 *     NtfsRepairObjectId @ 0x1C0046240 (NtfsRepairObjectId.c)
 *     NtfsCleanQuotaFileMetadata @ 0x1C0046970 (NtfsCleanQuotaFileMetadata.c)
 *     NtfsGetRepairState @ 0x1C0048438 (NtfsGetRepairState.c)
 *     NtfsInitiateRepair @ 0x1C00486DC (NtfsInitiateRepair.c)
 *     NtfsSetRepairState @ 0x1C0049F6C (NtfsSetRepairState.c)
 *     NtfsUpdateRepairConfigurationFlags @ 0x1C004AEA8 (NtfsUpdateRepairConfigurationFlags.c)
 *     NtfsWaitForRepair @ 0x1C004B20C (NtfsWaitForRepair.c)
 *     NtfsTelemetryVolumeInfo @ 0x1C00AE498 (NtfsTelemetryVolumeInfo.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C00AF5E0 (NtfsGetAllocatedClustersCount.c)
 *     NtfsTrimUsnJournal @ 0x1C00B34EC (NtfsTrimUsnJournal.c)
 *     NtfsCommonSetInformation @ 0x1C00BEB00 (NtfsCommonSetInformation.c)
 *     NtfsCheckpointVolume @ 0x1C00C7130 (NtfsCheckpointVolume.c)
 *     NtfsForEachVcb @ 0x1C00CA460 (NtfsForEachVcb.c)
 *     NtfsCommonFlushBuffers @ 0x1C00CBD3C (NtfsCommonFlushBuffers.c)
 *     NtfsGetReparsePoint @ 0x1C00CEDC4 (NtfsGetReparsePoint.c)
 *     NtfsReadUsnJournal @ 0x1C00CF3D0 (NtfsReadUsnJournal.c)
 *     NtfsQueryDirectory @ 0x1C00D1BC0 (NtfsQueryDirectory.c)
 *     NtfsPrefetchFile @ 0x1C00E4A10 (NtfsPrefetchFile.c)
 *     NtfsCommonQueryInformation @ 0x1C0100020 (NtfsCommonQueryInformation.c)
 *     NtfsCommonCleanup @ 0x1C0106BB0 (NtfsCommonCleanup.c)
 *     NtfsCommonVolumeOpen @ 0x1C010EBDC (NtfsCommonVolumeOpen.c)
 *     NtfsPingVolume @ 0x1C010F704 (NtfsPingVolume.c)
 *     NtfsQueryUsnJournal @ 0x1C0115E18 (NtfsQueryUsnJournal.c)
 *     NtfsNotifyChangeDirectory @ 0x1C011742C (NtfsNotifyChangeDirectory.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C011B5D4 (NtfsCommonSetSecurityInfo.c)
 *     NtfsBuildNormalizedName2 @ 0x1C011DD20 (NtfsBuildNormalizedName2.c)
 *     NtfsCorruptionHandling @ 0x1C0120024 (NtfsCorruptionHandling.c)
 *     NtfsQueryVolumeCorruptionState @ 0x1C01201B8 (NtfsQueryVolumeCorruptionState.c)
 *     NtfsUpdateCorruptionHandlingVolumeSetting @ 0x1C0128180 (NtfsUpdateCorruptionHandlingVolumeSetting.c)
 *     TxfShutdownRm @ 0x1C01288E0 (TxfShutdownRm.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C0129B4C (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfTransCleanupTxfWriterInformation @ 0x1C012C288 (TxfTransCleanupTxfWriterInformation.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C012CC38 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfInitializeVolume @ 0x1C014914C (TxfInitializeVolume.c)
 *     TxfMakeRmLive @ 0x1C014E2EC (TxfMakeRmLive.c)
 *     TxfStartRm @ 0x1C014FEA4 (TxfStartRm.c)
 *     TxfScavengeTxfIds @ 0x1C0157698 (TxfScavengeTxfIds.c)
 *     NtfsMarkHandle @ 0x1C01580AC (NtfsMarkHandle.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C0199160 (NtfsConsolidateAllFileRecords.c)
 *     NtfsSendTPMapBitNotSetEvent @ 0x1C01A1C70 (NtfsSendTPMapBitNotSetEvent.c)
 *     NtfsCorruptionWorker @ 0x1C01AA9C0 (NtfsCorruptionWorker.c)
 *     NtfsEventLogCorruption @ 0x1C01AAFC0 (NtfsEventLogCorruption.c)
 *     NtfsDefragFileInternal @ 0x1C01B1368 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01B3178 (NtfsEncryptDecryptOnline.c)
 *     NtfsChangeVolumeSize @ 0x1C01BCA54 (NtfsChangeVolumeSize.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C01C0564 (NtfsFindFilesOwnedBySid.c)
 *     NtfsGetBootAreaInfo @ 0x1C01C0BAC (NtfsGetBootAreaInfo.c)
 *     NtfsGetMftRecord @ 0x1C01C0E48 (NtfsGetMftRecord.c)
 *     NtfsGetRetrievalPointerBase @ 0x1C01C1528 (NtfsGetRetrievalPointerBase.c)
 *     NtfsGetRetrievalPointers @ 0x1C01C17CC (NtfsGetRetrievalPointers.c)
 *     NtfsGetVolumeBitmap @ 0x1C01C26D4 (NtfsGetVolumeBitmap.c)
 *     NtfsGetVolumeData @ 0x1C01C2E28 (NtfsGetVolumeData.c)
 *     NtfsLookupStreamFromCluster @ 0x1C01C3CC4 (NtfsLookupStreamFromCluster.c)
 *     NtfsMarkVolumeDirty @ 0x1C01C4298 (NtfsMarkVolumeDirty.c)
 *     NtfsQueryFileLayout @ 0x1C01C6C1C (NtfsQueryFileLayout.c)
 *     NtfsQueryPersistentVolumeState @ 0x1C01C8C90 (NtfsQueryPersistentVolumeState.c)
 *     NtfsQueryVolumeNumaInfo @ 0x1C01C978C (NtfsQueryVolumeNumaInfo.c)
 *     NtfsScrubData @ 0x1C01CC968 (NtfsScrubData.c)
 *     NtfsSetEncryption @ 0x1C01CF6AC (NtfsSetEncryption.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C01D3A34 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsIterateMft @ 0x1C01D9324 (NtfsIterateMft.c)
 *     NtfsCommonQueryQuota @ 0x1C01DA6D4 (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1C01DAB88 (NtfsCommonSetQuota.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C01DB304 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteQuotaIndices @ 0x1C01DBAB0 (NtfsDeleteQuotaIndices.c)
 *     NtfsDeleteUnusedIds @ 0x1C01DC030 (NtfsDeleteUnusedIds.c)
 *     NtfsMarkUserLimit @ 0x1C01DD050 (NtfsMarkUserLimit.c)
 *     NtfsSaveQuotaFlagsSafe @ 0x1C01DE9E0 (NtfsSaveQuotaFlagsSafe.c)
 *     NtfsVerifyOwnerIndex @ 0x1C01DF43C (NtfsVerifyOwnerIndex.c)
 *     NtfsDeleteReparsePoint @ 0x1C01DF950 (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePoint @ 0x1C01E09F0 (NtfsSetReparsePoint.c)
 *     NtfsSendSdsCompactionEvent @ 0x1C01E6C50 (NtfsSendSdsCompactionEvent.c)
 *     NtfsRepairItem @ 0x1C01EF5D0 (NtfsRepairItem.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C0200110 (TxfFsctlCreateSecondaryRm.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C0200924 (TxfFsctlListTransLockedFiles.c)
 *     TxfOpenNamedAttribute @ 0x1C02036D8 (TxfOpenNamedAttribute.c)
 *     TxfRedoAddTxfFileId @ 0x1C0203994 (TxfRedoAddTxfFileId.c)
 *     TxfUndoAddTxfFileId @ 0x1C0203D00 (TxfUndoAddTxfFileId.c)
 *     TxfDoAddRemoveNameOnAbortRecoveryCheck @ 0x1C020AF7C (TxfDoAddRemoveNameOnAbortRecoveryCheck.c)
 *     TxfDoModifySecurityWork @ 0x1C020C924 (TxfDoModifySecurityWork.c)
 *     TxfDoSetShortNameWork @ 0x1C020CD94 (TxfDoSetShortNameWork.c)
 *     TxfDoStdInfoLoggingForExpiredHandles @ 0x1C020DEA4 (TxfDoStdInfoLoggingForExpiredHandles.c)
 *     TxfRebuildNamespaceIsolationDuringRecovery @ 0x1C020F05C (TxfRebuildNamespaceIsolationDuringRecovery.c)
 *     TxfRedoCreateNewFile @ 0x1C02110E8 (TxfRedoCreateNewFile.c)
 *     TxfRedoMoveAttr @ 0x1C02119AC (TxfRedoMoveAttr.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C0214038 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoFileRename @ 0x1C0214A4C (TxfRedoUndoFileRename.c)
 *     TxfUndoMoveAttr @ 0x1C021CE6C (TxfUndoMoveAttr.c)
 *     NtfsCleanUsnJournalMetadata @ 0x1C021F97C (NtfsCleanUsnJournalMetadata.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 */

char __fastcall NtfsAcquireSharedVcb(__int64 a1, __int64 a2, char a3)
{
  unsigned int v3; // r9d
  void *v8; // rcx

  v3 = *(_DWORD *)(a1 + 256);
  while ( v3 )
  {
    *(_DWORD *)(a1 + 256) = --v3;
    v8 = *(void **)(a1 + 16 * (v3 + 17LL));
    if ( v8 )
    {
      CcUnpinData(v8);
      *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 256) + 17LL)) = 0LL;
      v3 = *(_DWORD *)(a1 + 256);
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
