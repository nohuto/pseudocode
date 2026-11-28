/*
 * XREFs of NtfsReleaseFcbEx @ 0x1C0004790
 * Callers:
 *     NtfsAcquireFcbWithPaging @ 0x1C0003A00 (NtfsAcquireFcbWithPaging.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C0004240 (NtfsPreRequestProcessingExtend.c)
 *     NtfsFlushStreamThroughCache @ 0x1C000664C (NtfsFlushStreamThroughCache.c)
 *     NtfsReserveClusters @ 0x1C000AC9C (NtfsReserveClusters.c)
 *     NtfsReleaseDelayedAllocation @ 0x1C00122A0 (NtfsReleaseDelayedAllocation.c)
 *     NtfsLookupAllocation @ 0x1C0012DB0 (NtfsLookupAllocation.c)
 *     NtfsTeardownFromLcb @ 0x1C0015CF0 (NtfsTeardownFromLcb.c)
 *     NtfsReleaseExclusiveFcbList @ 0x1C00176A0 (NtfsReleaseExclusiveFcbList.c)
 *     NtfsCommonWrite @ 0x1C0017D50 (NtfsCommonWrite.c)
 *     NtfsFlushLsnStreamsReal @ 0x1C001D704 (NtfsFlushLsnStreamsReal.c)
 *     NtfsRestoreScbSnapshots @ 0x1C0021534 (NtfsRestoreScbSnapshots.c)
 *     NtfsPrepareComplexBuffers @ 0x1C0022E78 (NtfsPrepareComplexBuffers.c)
 *     NtfsFinishBuffers @ 0x1C002618C (NtfsFinishBuffers.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C0028230 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsReleaseExclusiveScbIfOwned @ 0x1C0028A8C (NtfsReleaseExclusiveScbIfOwned.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C0029250 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsVolumeDasdIo @ 0x1C002C318 (NtfsVolumeDasdIo.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C002EEC8 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsInitializeAlignedCachedRuns @ 0x1C0043A2C (NtfsInitializeAlignedCachedRuns.c)
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x1C0048D30 (NtfsFlushVolumeMultiThreadFcbWalkerWorker.c)
 *     NtfsRepairObjectId @ 0x1C004E350 (NtfsRepairObjectId.c)
 *     NtfsCleanQuotaFileMetadata @ 0x1C004EAC4 (NtfsCleanQuotaFileMetadata.c)
 *     NtfsUpdateRepairConfigurationFlags @ 0x1C0052ECC (NtfsUpdateRepairConfigurationFlags.c)
 *     TxfIsNameVisibleInParent @ 0x1C0055B58 (TxfIsNameVisibleInParent.c)
 *     TxfOverwriteAttribute @ 0x1C0055E74 (TxfOverwriteAttribute.c)
 *     TxfFsctlCreateMiniversion @ 0x1C0057BAC (TxfFsctlCreateMiniversion.c)
 *     TxfClearDir @ 0x1C0058B70 (TxfClearDir.c)
 *     TxfResetRm @ 0x1C0059954 (TxfResetRm.c)
 *     TxfExtendTopsStream @ 0x1C005A604 (TxfExtendTopsStream.c)
 *     NtfsGatherAllocationInformationEx @ 0x1C005EC88 (NtfsGatherAllocationInformationEx.c)
 *     NtfsUpdateVcbStateToReloadClusters @ 0x1C00CA190 (NtfsUpdateVcbStateToReloadClusters.c)
 *     NtfsQueryFileLayoutWorker @ 0x1C00CAA60 (NtfsQueryFileLayoutWorker.c)
 *     NtfsIterateMft @ 0x1C00CCD38 (NtfsIterateMft.c)
 *     NtfsDefragFileInternal @ 0x1C00CD5B4 (NtfsDefragFileInternal.c)
 *     NtfsGetVolumeBitmap @ 0x1C00CF55C (NtfsGetVolumeBitmap.c)
 *     NtfsGetRetrievalPointers @ 0x1C00CFCE8 (NtfsGetRetrievalPointers.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00D3430 (NtfsRemoveSupersededTarget.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C00D3BCC (NtfsAcquireParentForSystemFile.c)
 *     NtfsOpenFcbById @ 0x1C00D49F8 (NtfsOpenFcbById.c)
 *     NtfsTryOpenFcb @ 0x1C00D5498 (NtfsTryOpenFcb.c)
 *     NtfsOpenFile @ 0x1C00D7180 (NtfsOpenFile.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00D9C08 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsWalkUpTree @ 0x1C00D9FF0 (NtfsWalkUpTree.c)
 *     NtfsQueryDirectory @ 0x1C00DE3A0 (NtfsQueryDirectory.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00E2500 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsCommonClose @ 0x1C00E5B00 (NtfsCommonClose.c)
 *     NtfsCommonQueryInformation @ 0x1C00E76B0 (NtfsCommonQueryInformation.c)
 *     NtfsFindPrefixHashEntry @ 0x1C00E8700 (NtfsFindPrefixHashEntry.c)
 *     NtfsCommonCreate @ 0x1C00EA0E0 (NtfsCommonCreate.c)
 *     NtfsCommonCleanup @ 0x1C00EE980 (NtfsCommonCleanup.c)
 *     NtfsChangeStorageReserveId @ 0x1C00F6864 (NtfsChangeStorageReserveId.c)
 *     NtfsReplaceFileEas @ 0x1C00F79F4 (NtfsReplaceFileEas.c)
 *     NtfsTrimUsnJournal @ 0x1C00F8EE8 (NtfsTrimUsnJournal.c)
 *     NtfsSetCompression @ 0x1C00F97C0 (NtfsSetCompression.c)
 *     NtfsChangeAttributeCompression @ 0x1C00FA658 (NtfsChangeAttributeCompression.c)
 *     NtfsRenameToPrivateDir @ 0x1C00FB7E0 (NtfsRenameToPrivateDir.c)
 *     NtfsGetAttributeListSize @ 0x1C00FDF10 (NtfsGetAttributeListSize.c)
 *     NtfsSetRenameInfo @ 0x1C00FEB84 (NtfsSetRenameInfo.c)
 *     NtfsRenameCleanup @ 0x1C0101720 (NtfsRenameCleanup.c)
 *     NtfsGetObjectIdInternal @ 0x1C010231C (NtfsGetObjectIdInternal.c)
 *     NtfsGetObjectIdExtendedInfo @ 0x1C0102480 (NtfsGetObjectIdExtendedInfo.c)
 *     NtfsMoveQuotaOwner @ 0x1C0102EF0 (NtfsMoveQuotaOwner.c)
 *     NtfsSetObjectIdInternal @ 0x1C0102F5C (NtfsSetObjectIdInternal.c)
 *     NtOfsAddRecords @ 0x1C0103600 (NtOfsAddRecords.c)
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C010382C (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 *     NtOfsReadRecords @ 0x1C0103DCC (NtOfsReadRecords.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C01045D0 (NtfsWriteUsnJournalChanges.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C0107AE4 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C010B2E0 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsAddDelayedAllocation @ 0x1C010C508 (NtfsAddDelayedAllocation.c)
 *     NtfsPersistDelayedAllocation @ 0x1C010C88C (NtfsPersistDelayedAllocation.c)
 *     NtfsDeallocateClusters @ 0x1C010D02C (NtfsDeallocateClusters.c)
 *     NtfsAddAllocation @ 0x1C010E0AC (NtfsAddAllocation.c)
 *     NtfsAllocateClustersPriv @ 0x1C010EA00 (NtfsAllocateClustersPriv.c)
 *     NtfsUpdateStorageReserveAreaTable @ 0x1C0112924 (NtfsUpdateStorageReserveAreaTable.c)
 *     NtfsCommonQueryEa @ 0x1C01149A0 (NtfsCommonQueryEa.c)
 *     NtfsFlushUserStream @ 0x1C0115FB8 (NtfsFlushUserStream.c)
 *     NtfsCommonFlushBuffers @ 0x1C011671C (NtfsCommonFlushBuffers.c)
 *     NtfsOplockRequest @ 0x1C0119920 (NtfsOplockRequest.c)
 *     NtfsReadFileUsnData @ 0x1C011A328 (NtfsReadFileUsnData.c)
 *     NtfsGetReparsePoint @ 0x1C011A9FC (NtfsGetReparsePoint.c)
 *     NtfsPrefetchFile @ 0x1C011B0D0 (NtfsPrefetchFile.c)
 *     NtfsSetPurgeFailureMode @ 0x1C011B770 (NtfsSetPurgeFailureMode.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C011F700 (NtfsUpdateDuplicateInfo.c)
 *     NtfsPreloadAllocationInternal @ 0x1C011FD34 (NtfsPreloadAllocationInternal.c)
 *     NtfsUpdateFileDupInfo @ 0x1C011FFC0 (NtfsUpdateFileDupInfo.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C01203B4 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsSetAllocationInfo @ 0x1C012320C (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C0125890 (NtfsSetEndOfFileInfo.c)
 *     NtfsDeleteFile @ 0x1C012A1D0 (NtfsDeleteFile.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C012DD4C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsDeallocateMftRecord @ 0x1C012E058 (NtfsDeallocateMftRecord.c)
 *     NtfsDeallocateRecord @ 0x1C012E4CC (NtfsDeallocateRecord.c)
 *     NtfsCreateNewFile @ 0x1C01308D0 (NtfsCreateNewFile.c)
 *     NtfsAllocateMftRecord @ 0x1C0133454 (NtfsAllocateMftRecord.c)
 *     NtfsAllocateRecord @ 0x1C01336C0 (NtfsAllocateRecord.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C0134860 (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsCreateFcb @ 0x1C01393E0 (NtfsCreateFcb.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C013BC60 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsPurgeKernelEA @ 0x1C01449A0 (NtfsPurgeKernelEA.c)
 *     NtfsBuildRelativeName @ 0x1C0145900 (NtfsBuildRelativeName.c)
 *     NtfsGetReparsePointValue @ 0x1C014B7A8 (NtfsGetReparsePointValue.c)
 *     NtfsSetDispositionInfo @ 0x1C014CF48 (NtfsSetDispositionInfo.c)
 *     NtfsFastLock @ 0x1C014EBF0 (NtfsFastLock.c)
 *     NtfsFlushBootCritical @ 0x1C015024C (NtfsFlushBootCritical.c)
 *     NtfsAcquireAllFiles @ 0x1C0150FF0 (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x1C015247C (NtfsReleaseAllFiles.c)
 *     NtfsCommonVolumeOpen @ 0x1C01533C4 (NtfsCommonVolumeOpen.c)
 *     NtfsPrepareToShrinkFileSize @ 0x1C01547FC (NtfsPrepareToShrinkFileSize.c)
 *     NtfsQueryUsnJournal @ 0x1C0158474 (NtfsQueryUsnJournal.c)
 *     NtfsZeroData @ 0x1C01590C8 (NtfsZeroData.c)
 *     NtfsTelemetryVolumeInfo @ 0x1C0159E48 (NtfsTelemetryVolumeInfo.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C015AFEC (NtfsGetAllocatedClustersCount.c)
 *     NtfsQueryAllocatedRanges @ 0x1C015B674 (NtfsQueryAllocatedRanges.c)
 *     NtfsGetCompression @ 0x1C015DAD8 (NtfsGetCompression.c)
 *     NtfsIsVolumeDirty @ 0x1C015EC58 (NtfsIsVolumeDirty.c)
 *     NtfsGetVolumeData @ 0x1C015EEFC (NtfsGetVolumeData.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C015F7C0 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsGatherAllocationInformation @ 0x1C015FD50 (NtfsGatherAllocationInformation.c)
 *     NtfsTelemetryLogFileObjectInfo @ 0x1C0160540 (NtfsTelemetryLogFileObjectInfo.c)
 *     NtfsSendFileTypeNotification @ 0x1C01609C8 (NtfsSendFileTypeNotification.c)
 *     NtfsTagFileForStorageNotification @ 0x1C0160E2C (NtfsTagFileForStorageNotification.c)
 *     NtfsPrepareForCriticalIo @ 0x1C01611E4 (NtfsPrepareForCriticalIo.c)
 *     NtfsQueryRetrievalPointers @ 0x1C0161550 (NtfsQueryRetrievalPointers.c)
 *     NtfsSetBootloaderAccessed @ 0x1C0161870 (NtfsSetBootloaderAccessed.c)
 *     NtfsFlushVolume @ 0x1C0161958 (NtfsFlushVolume.c)
 *     NtfsPerformDismountOnVcb @ 0x1C016604C (NtfsPerformDismountOnVcb.c)
 *     NtfsCloseCorruptLog @ 0x1C0167348 (NtfsCloseCorruptLog.c)
 *     TxfShutdownVolume @ 0x1C01679BC (TxfShutdownVolume.c)
 *     TxfShutdownRm @ 0x1C0167CC0 (TxfShutdownRm.c)
 *     TxfActOnFile @ 0x1C016A2B0 (TxfActOnFile.c)
 *     TxfTransCleanupTxfWriterInformation @ 0x1C016BB1C (TxfTransCleanupTxfWriterInformation.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C016C5A0 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C016CB3C (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfCreateAndAcquireFcb @ 0x1C016D338 (TxfCreateAndAcquireFcb.c)
 *     NtfsQueryFileRegions @ 0x1C016E5D4 (NtfsQueryFileRegions.c)
 *     TxfFsctlGetMetadataInfo @ 0x1C016FBF0 (TxfFsctlGetMetadataInfo.c)
 *     TxfFsctlQueryRmInformation @ 0x1C0170E6C (TxfFsctlQueryRmInformation.c)
 *     TxfDeleteFile @ 0x1C0172ED8 (TxfDeleteFile.c)
 *     TxfCreateTxfVscb @ 0x1C0173D1C (TxfCreateTxfVscb.c)
 *     NtfsAbortTransaction @ 0x1C0174660 (NtfsAbortTransaction.c)
 *     NtfsDefineStorageReserve @ 0x1C01773AC (NtfsDefineStorageReserve.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C0178094 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C0179B28 (TxfPrepareFileForTxfLogging.c)
 *     TxfAddTxfFileIdInternal @ 0x1C017A504 (TxfAddTxfFileIdInternal.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C017D838 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     NtfsInitializeClusterAllocation @ 0x1C0181B1C (NtfsInitializeClusterAllocation.c)
 *     NtfsOpenSystemFile @ 0x1C0185434 (NtfsOpenSystemFile.c)
 *     NtfsMountVolume @ 0x1C01886C0 (NtfsMountVolume.c)
 *     TxfInitializeVolume @ 0x1C018FDD4 (TxfInitializeVolume.c)
 *     NtfsInitializeRepairLog @ 0x1C0190A78 (NtfsInitializeRepairLog.c)
 *     NtfsInitializeFileInDirectory @ 0x1C01916A0 (NtfsInitializeFileInDirectory.c)
 *     TxfInitializeTopsStream @ 0x1C0192038 (TxfInitializeTopsStream.c)
 *     NtfsInitializeUsnJournal @ 0x1C019416C (NtfsInitializeUsnJournal.c)
 *     TxfInitializeRootDirScb @ 0x1C0194D7C (TxfInitializeRootDirScb.c)
 *     TxfMakeRmLive @ 0x1C01967E4 (TxfMakeRmLive.c)
 *     TxfMergeTopsDefaultSettingsWithSpecifiedSettings @ 0x1C0196E24 (TxfMergeTopsDefaultSettingsWithSpecifiedSettings.c)
 *     TxfScanForHighestTxfFileId @ 0x1C0197248 (TxfScanForHighestTxfFileId.c)
 *     TxfStartRm @ 0x1C0198494 (TxfStartRm.c)
 *     NtfsQueryViewIndex @ 0x1C019B3E8 (NtfsQueryViewIndex.c)
 *     NtfsInitializeObjectIdIndex @ 0x1C019C50C (NtfsInitializeObjectIdIndex.c)
 *     NtfsInitializeReparsePointIndex @ 0x1C019C5F8 (NtfsInitializeReparsePointIndex.c)
 *     NtfsInitializeQuotaIndex @ 0x1C019C690 (NtfsInitializeQuotaIndex.c)
 *     NtOfsCreateIndex @ 0x1C019CF6C (NtOfsCreateIndex.c)
 *     NtOfsFindLastRecord @ 0x1C019D2D8 (NtOfsFindLastRecord.c)
 *     NtfsGetOwnerId @ 0x1C019D5C4 (NtfsGetOwnerId.c)
 *     TxfScavengeTxfIds @ 0x1C019ED58 (TxfScavengeTxfIds.c)
 *     NtfsMarkHandle @ 0x1C019F838 (NtfsMarkHandle.c)
 *     NtfsReserveMftRecord @ 0x1C01A13B0 (NtfsReserveMftRecord.c)
 *     NtfsInitializeStorageReserve @ 0x1C01A3178 (NtfsInitializeStorageReserve.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1C01A3A28 (NtfsGrowMftsAttributeListAllocation.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C01A4190 (NtfsCloseAttributesFromRestart.c)
 *     TxfCleanTxfDir @ 0x1C01AEDF4 (TxfCleanTxfDir.c)
 *     NtfsDeleteUsnJournal @ 0x1C01AF824 (NtfsDeleteUsnJournal.c)
 *     TxfEnumerateTxfDir @ 0x1C01B0144 (TxfEnumerateTxfDir.c)
 *     NtfsCleanFileAndDirectoryMetadataWorker @ 0x1C01EE120 (NtfsCleanFileAndDirectoryMetadataWorker.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01EE880 (NtfsConsolidateAllFileRecords.c)
 *     NtfsZeroRangeInStream @ 0x1C01F4B1C (NtfsZeroRangeInStream.c)
 *     NtfsAddBadCluster @ 0x1C01F6150 (NtfsAddBadCluster.c)
 *     NtfsAllocateMftReservedRecord @ 0x1C01F656C (NtfsAllocateMftReservedRecord.c)
 *     NtfsDeallocateRecordsComplete @ 0x1C01F6EC0 (NtfsDeallocateRecordsComplete.c)
 *     NtfsZeroDaxRange @ 0x1C01FA100 (NtfsZeroDaxRange.c)
 *     NtfsCorruptLogPeekRecord @ 0x1C01FBCE0 (NtfsCorruptLogPeekRecord.c)
 *     NtfsCorruptLogPurgeRecords @ 0x1C01FC054 (NtfsCorruptLogPurgeRecords.c)
 *     NtfsCorruptLogPutRecord @ 0x1C01FC3D0 (NtfsCorruptLogPutRecord.c)
 *     NtfsBuildNormalizedName2 @ 0x1C02014AC (NtfsBuildNormalizedName2.c)
 *     NtfsCompleteLargeAllocation @ 0x1C0205F2C (NtfsCompleteLargeAllocation.c)
 *     NtfsLookupObjectId @ 0x1C020610C (NtfsLookupObjectId.c)
 *     NtfsOplockPrePostIrp @ 0x1C0206300 (NtfsOplockPrePostIrp.c)
 *     NtfsPostProcessEncryptedCreate @ 0x1C020664C (NtfsPostProcessEncryptedCreate.c)
 *     NtfsRemoveReparsePoint @ 0x1C0206A10 (NtfsRemoveReparsePoint.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0207F78 (NtfsEncryptDecryptOnline.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1C020BD2C (NtfsQueryDaxExtentsInternal.c)
 *     NtfsReadFromPlex @ 0x1C020CEB4 (NtfsReadFromPlex.c)
 *     NtfsCheckScbForLinkRemoval @ 0x1C020E3A8 (NtfsCheckScbForLinkRemoval.c)
 *     NtfsChangeVolumeSize @ 0x1C02124C8 (NtfsChangeVolumeSize.c)
 *     NtfsGetMftRecord @ 0x1C0218898 (NtfsGetMftRecord.c)
 *     NtfsLookupLcnWorker @ 0x1C0219E00 (NtfsLookupLcnWorker.c)
 *     NtfsOffloadUpdateScb @ 0x1C021AA9C (NtfsOffloadUpdateScb.c)
 *     NtfsQueryBadRanges @ 0x1C021C4FC (NtfsQueryBadRanges.c)
 *     NtfsQueryFileMetadataOptimization @ 0x1C021DA48 (NtfsQueryFileMetadataOptimization.c)
 *     NtfsRearrangeFile @ 0x1C0220A78 (NtfsRearrangeFile.c)
 *     NtfsRepairCopiesInternal @ 0x1C0222254 (NtfsRepairCopiesInternal.c)
 *     NtfsResetVolsnapBehaviorForVolume @ 0x1C0223178 (NtfsResetVolsnapBehaviorForVolume.c)
 *     NtfsScrubDataInternal @ 0x1C02247B0 (NtfsScrubDataInternal.c)
 *     NtfsSetDaxAllocAlignmentHint @ 0x1C0225D28 (NtfsSetDaxAllocAlignmentHint.c)
 *     NtfsSetEncryption @ 0x1C0226580 (NtfsSetEncryption.c)
 *     NtfsShuffleFile @ 0x1C022A644 (NtfsShuffleFile.c)
 *     NtfsSparseOverAllocate @ 0x1C022C01C (NtfsSparseOverAllocate.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C022C640 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C02308FC (NtfsGetIndexEntryValueFromHint.c)
 *     NtfsCommonLockControl @ 0x1C02311F8 (NtfsCommonLockControl.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C02375C8 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteQuotaIndices @ 0x1C0237DB4 (NtfsDeleteQuotaIndices.c)
 *     NtfsDeleteUnusedIds @ 0x1C023838C (NtfsDeleteUnusedIds.c)
 *     NtfsGetRemainingQuota @ 0x1C0239028 (NtfsGetRemainingQuota.c)
 *     NtfsMarkUserLimit @ 0x1C0239450 (NtfsMarkUserLimit.c)
 *     NtfsPrepareForDelete @ 0x1C0239AC4 (NtfsPrepareForDelete.c)
 *     NtfsRepairPerFileQuota @ 0x1C023A170 (NtfsRepairPerFileQuota.c)
 *     NtfsSaveQuotaFlags @ 0x1C023ADB8 (NtfsSaveQuotaFlags.c)
 *     NtfsUpdateQuotaDefaults @ 0x1C023B7A4 (NtfsUpdateQuotaDefaults.c)
 *     NtfsVerifyOwnerIndex @ 0x1C023BB1C (NtfsVerifyOwnerIndex.c)
 *     NtfsDeleteReparsePoint @ 0x1C023C084 (NtfsDeleteReparsePoint.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C0242D8C (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C0243CFC (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C0245D68 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C0246EF8 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C0247B28 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C0248970 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     NtfsRepairDeleteIndexEntryByFileReference @ 0x1C0249CE4 (NtfsRepairDeleteIndexEntryByFileReference.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C024A030 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsRepairDeleteObjectIdIndexEntryByFileReference @ 0x1C024A504 (NtfsRepairDeleteObjectIdIndexEntryByFileReference.c)
 *     NtfsRepairDeleteReparseIndexEntryByFileReference @ 0x1C024A820 (NtfsRepairDeleteReparseIndexEntryByFileReference.c)
 *     NtfsVerifyAndFixAllocationsForBadFRS @ 0x1C024E278 (NtfsVerifyAndFixAllocationsForBadFRS.c)
 *     NtfsVerifyAndFixAllocationsForFRSAllocate @ 0x1C024E81C (NtfsVerifyAndFixAllocationsForFRSAllocate.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C024F0B8 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsVerifyAndFixMftBitmap @ 0x1C0250C3C (NtfsVerifyAndFixMftBitmap.c)
 *     NtfsVerifyAndFixScb @ 0x1C0251054 (NtfsVerifyAndFixScb.c)
 *     NtfsVerifyAndFixSecurityId @ 0x1C02510E4 (NtfsVerifyAndFixSecurityId.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C02580F8 (TxfBuildIsolatedNormalizedName.c)
 *     TxfChangeReparsePoint @ 0x1C0258684 (TxfChangeReparsePoint.c)
 *     TxfCreateBackupFile @ 0x1C0259448 (TxfCreateBackupFile.c)
 *     TxfDeleteReparsePoint @ 0x1C0259CE8 (TxfDeleteReparsePoint.c)
 *     TxfFreezeRmForSnapshot @ 0x1C025A048 (TxfFreezeRmForSnapshot.c)
 *     TxfGetBackupFcb @ 0x1C025A7F8 (TxfGetBackupFcb.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C025F4B0 (TxfFsctlCreateSecondaryRm.c)
 *     TxfFsctlGetTransactedVersion @ 0x1C025F93C (TxfFsctlGetTransactedVersion.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C025FCB0 (TxfFsctlListTransLockedFiles.c)
 *     TxfFsctlReadBackupInformation @ 0x1C026075C (TxfFsctlReadBackupInformation.c)
 *     TxfFsctlTransactionActive @ 0x1C02614DC (TxfFsctlTransactionActive.c)
 *     TxfFsctlWriteBackupInformation @ 0x1C02616F8 (TxfFsctlWriteBackupInformation.c)
 *     TxfOpenByNameInParentWithHandleCache @ 0x1C0262138 (TxfOpenByNameInParentWithHandleCache.c)
 *     TxfOpenFileCheckIdNoncached @ 0x1C0262860 (TxfOpenFileCheckIdNoncached.c)
 *     TxfOpenNamedAttribute @ 0x1C0262B70 (TxfOpenNamedAttribute.c)
 *     TxfLogOldStreamData @ 0x1C0266794 (TxfLogOldStreamData.c)
 *     TxfSatisfyFlushForTopsRange @ 0x1C026838C (TxfSatisfyFlushForTopsRange.c)
 *     TxfDoAddRemoveNameOnAbortRecoveryCheck @ 0x1C026ABC4 (TxfDoAddRemoveNameOnAbortRecoveryCheck.c)
 *     TxfDoSetShortNameWork @ 0x1C026CB68 (TxfDoSetShortNameWork.c)
 *     TxfDoStdInfoLoggingForExpiredHandles @ 0x1C026DD10 (TxfDoStdInfoLoggingForExpiredHandles.c)
 *     TxfPrepareToRenameDirectoryOnRollback @ 0x1C026E214 (TxfPrepareToRenameDirectoryOnRollback.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C026FA38 (TxfRebuildTxfStructuresForRecovery.c)
 *     TxfRedoCreateBackupFile @ 0x1C0270C8C (TxfRedoCreateBackupFile.c)
 *     TxfRedoCreateNewFile @ 0x1C0271500 (TxfRedoCreateNewFile.c)
 *     TxfRedoMoveAttr @ 0x1C0271E40 (TxfRedoMoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C02738BC (TxfRedoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C0274628 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoFileRename @ 0x1C027508C (TxfRedoUndoFileRename.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C0275C64 (TxfRedoUndoMoveReparsePoint.c)
 *     TxfRedoWriteFile @ 0x1C0276208 (TxfRedoWriteFile.c)
 *     TxfRedoZeroFlushTops @ 0x1C0277218 (TxfRedoZeroFlushTops.c)
 *     TxfRedoZeroUserRange @ 0x1C02773F4 (TxfRedoZeroUserRange.c)
 *     TxfResolvePrimaryLinkConflict @ 0x1C0277620 (TxfResolvePrimaryLinkConflict.c)
 *     TxfResolveShortNameConflict @ 0x1C0277768 (TxfResolveShortNameConflict.c)
 *     TxfTransSetAttrSizes @ 0x1C027ABE4 (TxfTransSetAttrSizes.c)
 *     TxfUndoCreateAttr @ 0x1C027C458 (TxfUndoCreateAttr.c)
 *     TxfUndoMoveAttr @ 0x1C027DBFC (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C027F2E0 (TxfUndoRenameStream.c)
 *     NtfsDeleteUsnSpecial @ 0x1C0280780 (NtfsDeleteUsnSpecial.c)
 *     NtOfsDeleteAttribute @ 0x1C0281550 (NtOfsDeleteAttribute.c)
 *     NtOfsMarkFileModified @ 0x1C0281704 (NtOfsMarkFileModified.c)
 *     NtOfsDeleteIndex @ 0x1C02826B4 (NtOfsDeleteIndex.c)
 *     NtOfsDeleteRecords @ 0x1C0282908 (NtOfsDeleteRecords.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0033790 (_guard_dispatch_icall_nop.c)
 */

void __fastcall NtfsReleaseFcbEx(__int64 a1, __int64 a2, char a3)
{
  _QWORD *v3; // rax
  __int64 v5; // rdx
  struct _ERESOURCE *v7; // rcx
  _QWORD *v8; // rcx
  _QWORD *v9; // rsi
  _QWORD *v10; // rax
  _SLIST_ENTRY *v11; // rbp
  _SLIST_ENTRY *v12; // r14
  _QWORD *v13; // rax
  _SLIST_ENTRY *Next; // rcx
  __int64 v15; // rdx
  _SLIST_ENTRY *v16; // rcx
  _SLIST_ENTRY *v17; // rdx

  v3 = (_QWORD *)(a2 + 80);
  v5 = *(_QWORD *)(a2 + 80);
  if ( v5 )
  {
    if ( *(_WORD *)(a2 + 32) == 1 )
    {
      if ( *(_DWORD *)(a1 + 24) && (a3 & 1) == 0 )
        return;
      if ( *(_QWORD **)(v5 + 8) != v3 || (v8 = (_QWORD *)v3[1], (_QWORD *)*v8 != v3) )
LABEL_49:
        __fastfail(3u);
      *v8 = v5;
      v9 = (_QWORD *)(a1 + 272);
      *(_QWORD *)(v5 + 8) = v8;
      *v3 = 0LL;
      v10 = *(_QWORD **)(a1 + 272);
      if ( v10 != (_QWORD *)(a1 + 272) )
      {
        v11 = 0LL;
        while ( *((_WORD *)v10 - 4) != 1831 )
        {
          v10 = (_QWORD *)*v10;
          if ( v10 == v9 )
            goto LABEL_16;
        }
        v11 = (_SLIST_ENTRY *)(v10 - 1);
LABEL_16:
        if ( v11 )
        {
          while ( 1 )
          {
            v12 = 0LL;
            if ( (_QWORD *)*v9 != v9 )
            {
              v13 = (_QWORD *)*((_QWORD *)&v11->Next + 1);
              if ( v13 != v9 )
              {
                while ( *((_WORD *)v13 - 4) != 1831 )
                {
                  v13 = (_QWORD *)*v13;
                  if ( v13 == v9 )
                    goto LABEL_19;
                }
                v12 = (_SLIST_ENTRY *)(v13 - 1);
              }
            }
LABEL_19:
            Next = v11[5].Next;
            if ( Next )
            {
              if ( *((_QWORD *)&Next[10].Next + 1) != a2 )
                goto LABEL_27;
              if ( (*(_DWORD *)(&Next[11].Next + 1) & 0x2000) != 0 || ((__int64)Next[31].Next & 0x4040) != 0 )
              {
                v17 = v11[5].Next;
                if ( LODWORD(Next[15].Next) == 256 && ((__int64)Next[31].Next & 0x40) != 0 )
                {
                  LODWORD(Next[15].Next) = 0;
                  v17 = v11[5].Next;
                }
                if ( (*(_DWORD *)(&v17[11].Next + 1) & 0x2000) != 0
                  || (Next = v17, ((__int64)v17[31].Next & 0x4000) != 0) )
                {
                  if ( (*(_DWORD *)(&v17[11].Next + 1) & 0x2000) != 0 )
                    _InterlockedAnd((volatile signed __int32 *)&v11[5].Next[11].Next + 2, 0xFFFFDFFF);
                  LODWORD(v11[5].Next[31].Next) &= ~0x4000u;
                  Next = v11[5].Next;
                }
              }
              FsRtlAcquireHeaderMutex(&Next[6].Next + 1, &Next[9]);
              v11[5].Next[30].Next = 0LL;
              FsRtlReleaseHeaderMutex(&v11[5].Next[6].Next + 1, &v11[5].Next[9]);
            }
            v15 = *((_QWORD *)&v11->Next + 1);
            if ( *(_SLIST_ENTRY **)(v15 + 8) != (_SLIST_ENTRY *)(&v11->Next + 1) )
              goto LABEL_49;
            v16 = v11[1].Next;
            if ( v16->Next != (_SLIST_ENTRY *)(&v11->Next + 1) )
              goto LABEL_49;
            v16->Next = (_SLIST_ENTRY *)v15;
            *(_QWORD *)(v15 + 8) = v16;
            if ( v11 != (_SLIST_ENTRY *)(a1 + 496) )
            {
              ++unk_1C00AFA9C;
              if ( ExQueryDepthSList(&NtfsScbSnapshotLookasideList) >= unk_1C00AFA90 )
              {
                ++unk_1C00AFAA0;
                unk_1C00AFAB8(v11);
              }
              else
              {
                ExpInterlockedPushEntrySList(&NtfsScbSnapshotLookasideList, v11);
              }
            }
LABEL_27:
            if ( !v12 )
              break;
            v11 = v12;
          }
        }
      }
      if ( *(int *)(a2 + 176) < 0 )
      {
        *(_DWORD *)(a1 + 428) &= ~0x8000u;
        --*(_WORD *)(a2 + 32);
        goto LABEL_2;
      }
    }
    --*(_WORD *)(a2 + 32);
  }
LABEL_2:
  if ( *(_WORD *)a2 == 1794 )
    v7 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 104) + 64LL);
  else
    v7 = *(struct _ERESOURCE **)(a2 + 8);
  ExReleaseResourceLite(v7);
}
