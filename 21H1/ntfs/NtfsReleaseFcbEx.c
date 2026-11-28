/*
 * XREFs of NtfsReleaseFcbEx @ 0x1C00047D0
 * Callers:
 *     NtfsAcquireFcbWithPaging @ 0x1C0003A40 (NtfsAcquireFcbWithPaging.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C0004280 (NtfsPreRequestProcessingExtend.c)
 *     NtfsFlushStreamThroughCache @ 0x1C0006324 (NtfsFlushStreamThroughCache.c)
 *     NtfsRestoreScbSnapshots @ 0x1C0007664 (NtfsRestoreScbSnapshots.c)
 *     NtfsReserveClusters @ 0x1C00096AC (NtfsReserveClusters.c)
 *     NtfsReleaseDelayedAllocation @ 0x1C0011060 (NtfsReleaseDelayedAllocation.c)
 *     NtfsLookupAllocation @ 0x1C0011B70 (NtfsLookupAllocation.c)
 *     NtfsUpdateFileDupInfo @ 0x1C0013FCC (NtfsUpdateFileDupInfo.c)
 *     NtfsTeardownFromLcb @ 0x1C0014E30 (NtfsTeardownFromLcb.c)
 *     NtfsReleaseExclusiveFcbList @ 0x1C0016758 (NtfsReleaseExclusiveFcbList.c)
 *     NtfsCommonWrite @ 0x1C0016E00 (NtfsCommonWrite.c)
 *     NtfsFlushLsnStreamsReal @ 0x1C0022060 (NtfsFlushLsnStreamsReal.c)
 *     NtfsPrepareComplexBuffers @ 0x1C0023448 (NtfsPrepareComplexBuffers.c)
 *     NtfsFinishBuffers @ 0x1C002677C (NtfsFinishBuffers.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C00288A0 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsReleaseExclusiveScbIfOwned @ 0x1C0028F80 (NtfsReleaseExclusiveScbIfOwned.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C0029740 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsVolumeDasdIo @ 0x1C002CE78 (NtfsVolumeDasdIo.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C002FF20 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsInitializeAlignedCachedRuns @ 0x1C004400C (NtfsInitializeAlignedCachedRuns.c)
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x1C0049300 (NtfsFlushVolumeMultiThreadFcbWalkerWorker.c)
 *     NtfsRepairObjectId @ 0x1C004E920 (NtfsRepairObjectId.c)
 *     NtfsCleanQuotaFileMetadata @ 0x1C004F094 (NtfsCleanQuotaFileMetadata.c)
 *     NtfsUpdateRepairConfigurationFlags @ 0x1C005349C (NtfsUpdateRepairConfigurationFlags.c)
 *     TxfIsNameVisibleInParent @ 0x1C0056128 (TxfIsNameVisibleInParent.c)
 *     TxfOverwriteAttribute @ 0x1C0056444 (TxfOverwriteAttribute.c)
 *     TxfFsctlCreateMiniversion @ 0x1C005817C (TxfFsctlCreateMiniversion.c)
 *     TxfClearDir @ 0x1C0059140 (TxfClearDir.c)
 *     TxfResetRm @ 0x1C0059F24 (TxfResetRm.c)
 *     TxfExtendTopsStream @ 0x1C005ABD4 (TxfExtendTopsStream.c)
 *     NtfsGatherAllocationInformationEx @ 0x1C005F258 (NtfsGatherAllocationInformationEx.c)
 *     NtfsQueryFileLayoutWorker @ 0x1C00CA510 (NtfsQueryFileLayoutWorker.c)
 *     NtfsIterateMft @ 0x1C00CC7E8 (NtfsIterateMft.c)
 *     NtfsDefragFileInternal @ 0x1C00CD064 (NtfsDefragFileInternal.c)
 *     NtfsGetVolumeBitmap @ 0x1C00CF00C (NtfsGetVolumeBitmap.c)
 *     NtfsGetRetrievalPointers @ 0x1C00CF798 (NtfsGetRetrievalPointers.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00D2D78 (NtfsRemoveSupersededTarget.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C00D3514 (NtfsAcquireParentForSystemFile.c)
 *     NtfsGetReparsePointValue @ 0x1C00D3A38 (NtfsGetReparsePointValue.c)
 *     NtfsOpenFcbById @ 0x1C00D4E68 (NtfsOpenFcbById.c)
 *     NtfsTryOpenFcb @ 0x1C00D5908 (NtfsTryOpenFcb.c)
 *     NtfsOpenFile @ 0x1C00D75F0 (NtfsOpenFile.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00DA078 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsWalkUpTree @ 0x1C00DA460 (NtfsWalkUpTree.c)
 *     NtfsQueryDirectory @ 0x1C00DE960 (NtfsQueryDirectory.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00E2AC0 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsCommonClose @ 0x1C00E60C0 (NtfsCommonClose.c)
 *     NtfsCommonQueryInformation @ 0x1C00E7C70 (NtfsCommonQueryInformation.c)
 *     NtfsFindPrefixHashEntry @ 0x1C00E8CC0 (NtfsFindPrefixHashEntry.c)
 *     NtfsCommonCreate @ 0x1C00EA6A0 (NtfsCommonCreate.c)
 *     NtfsCommonCleanup @ 0x1C00EF2F0 (NtfsCommonCleanup.c)
 *     NtfsChangeStorageReserveId @ 0x1C00F72F8 (NtfsChangeStorageReserveId.c)
 *     NtfsSetCompression @ 0x1C00F87A8 (NtfsSetCompression.c)
 *     NtfsChangeAttributeCompression @ 0x1C00F9640 (NtfsChangeAttributeCompression.c)
 *     NtfsReplaceFileEas @ 0x1C00FAEB4 (NtfsReplaceFileEas.c)
 *     NtfsUpdateStorageReserveAreaTable @ 0x1C00FBBF0 (NtfsUpdateStorageReserveAreaTable.c)
 *     NtfsCommonQueryEa @ 0x1C00FDC60 (NtfsCommonQueryEa.c)
 *     NtfsFlushUserStream @ 0x1C00FF288 (NtfsFlushUserStream.c)
 *     NtfsCommonFlushBuffers @ 0x1C00FF9EC (NtfsCommonFlushBuffers.c)
 *     NtfsOplockRequest @ 0x1C0102BF0 (NtfsOplockRequest.c)
 *     NtfsReadFileUsnData @ 0x1C01035F8 (NtfsReadFileUsnData.c)
 *     NtfsGetReparsePoint @ 0x1C0103CCC (NtfsGetReparsePoint.c)
 *     NtfsPrefetchFile @ 0x1C01043A0 (NtfsPrefetchFile.c)
 *     NtfsSetPurgeFailureMode @ 0x1C0104A40 (NtfsSetPurgeFailureMode.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C01090F0 (NtfsUpdateDuplicateInfo.c)
 *     NtfsPreloadAllocationInternal @ 0x1C0109724 (NtfsPreloadAllocationInternal.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C0109A38 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsSetAllocationInfo @ 0x1C010C88C (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C010EDD0 (NtfsSetEndOfFileInfo.c)
 *     NtfsDeleteFile @ 0x1C01136F0 (NtfsDeleteFile.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C011726C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsDeallocateMftRecord @ 0x1C0117578 (NtfsDeallocateMftRecord.c)
 *     NtfsDeallocateRecord @ 0x1C01179EC (NtfsDeallocateRecord.c)
 *     NtfsCreateNewFile @ 0x1C0119DC0 (NtfsCreateNewFile.c)
 *     NtfsAllocateMftRecord @ 0x1C011CA1C (NtfsAllocateMftRecord.c)
 *     NtfsAllocateRecord @ 0x1C011CC88 (NtfsAllocateRecord.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C011DE28 (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsCreateFcb @ 0x1C01229B0 (NtfsCreateFcb.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C0124FF0 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsPurgeKernelEA @ 0x1C012DD54 (NtfsPurgeKernelEA.c)
 *     NtfsTelemetryVolumeInfo @ 0x1C012EC1C (NtfsTelemetryVolumeInfo.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C012FDC0 (NtfsGetAllocatedClustersCount.c)
 *     NtfsGetAttributeListSize @ 0x1C0132190 (NtfsGetAttributeListSize.c)
 *     NtfsSetObjectIdInternal @ 0x1C013230C (NtfsSetObjectIdInternal.c)
 *     NtOfsAddRecords @ 0x1C01329B0 (NtOfsAddRecords.c)
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C0132BDC (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 *     NtOfsReadRecords @ 0x1C013317C (NtOfsReadRecords.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C0133980 (NtfsWriteUsnJournalChanges.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C0136E78 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C013A674 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsAddDelayedAllocation @ 0x1C013B89C (NtfsAddDelayedAllocation.c)
 *     NtfsPersistDelayedAllocation @ 0x1C013BC20 (NtfsPersistDelayedAllocation.c)
 *     NtfsDeallocateClusters @ 0x1C013C3C0 (NtfsDeallocateClusters.c)
 *     NtfsAddAllocation @ 0x1C013D440 (NtfsAddAllocation.c)
 *     NtfsAllocateClustersPriv @ 0x1C013DD94 (NtfsAllocateClustersPriv.c)
 *     NtfsGetObjectIdExtendedInfo @ 0x1C014260C (NtfsGetObjectIdExtendedInfo.c)
 *     NtfsGetObjectIdInternal @ 0x1C0142B40 (NtfsGetObjectIdInternal.c)
 *     NtfsMoveQuotaOwner @ 0x1C01435E0 (NtfsMoveQuotaOwner.c)
 *     NtfsSetRenameInfo @ 0x1C014364C (NtfsSetRenameInfo.c)
 *     NtfsRenameCleanup @ 0x1C01462C4 (NtfsRenameCleanup.c)
 *     NtfsRenameToPrivateDir @ 0x1C0147894 (NtfsRenameToPrivateDir.c)
 *     NtfsBuildRelativeName @ 0x1C0148860 (NtfsBuildRelativeName.c)
 *     NtfsSetDispositionInfo @ 0x1C014D158 (NtfsSetDispositionInfo.c)
 *     NtfsFastLock @ 0x1C014E390 (NtfsFastLock.c)
 *     NtfsFlushBootCritical @ 0x1C0150EB8 (NtfsFlushBootCritical.c)
 *     NtfsAcquireAllFiles @ 0x1C0151C60 (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x1C01530EC (NtfsReleaseAllFiles.c)
 *     NtfsCommonVolumeOpen @ 0x1C0154034 (NtfsCommonVolumeOpen.c)
 *     NtfsPrepareToShrinkFileSize @ 0x1C01554A8 (NtfsPrepareToShrinkFileSize.c)
 *     NtfsQueryUsnJournal @ 0x1C0159124 (NtfsQueryUsnJournal.c)
 *     NtfsTrimUsnJournal @ 0x1C0159CF8 (NtfsTrimUsnJournal.c)
 *     NtfsZeroData @ 0x1C0159E68 (NtfsZeroData.c)
 *     NtfsQueryAllocatedRanges @ 0x1C015ABE8 (NtfsQueryAllocatedRanges.c)
 *     NtfsGetCompression @ 0x1C015CD08 (NtfsGetCompression.c)
 *     NtfsIsVolumeDirty @ 0x1C015DF34 (NtfsIsVolumeDirty.c)
 *     NtfsGetVolumeData @ 0x1C015E1D8 (NtfsGetVolumeData.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C015EB10 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsGatherAllocationInformation @ 0x1C015F0A0 (NtfsGatherAllocationInformation.c)
 *     NtfsTelemetryLogFileObjectInfo @ 0x1C015F5C0 (NtfsTelemetryLogFileObjectInfo.c)
 *     NtfsSendFileTypeNotification @ 0x1C015FA48 (NtfsSendFileTypeNotification.c)
 *     NtfsTagFileForStorageNotification @ 0x1C015FEAC (NtfsTagFileForStorageNotification.c)
 *     NtfsPrepareForCriticalIo @ 0x1C0160264 (NtfsPrepareForCriticalIo.c)
 *     NtfsQueryRetrievalPointers @ 0x1C01605D0 (NtfsQueryRetrievalPointers.c)
 *     NtfsSetBootloaderAccessed @ 0x1C01608F0 (NtfsSetBootloaderAccessed.c)
 *     NtfsFlushVolume @ 0x1C01609D8 (NtfsFlushVolume.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C0162CCC (TxfPrepareFileForTxfLogging.c)
 *     TxfAddTxfFileIdInternal @ 0x1C01636A8 (TxfAddTxfFileIdInternal.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C0166998 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     NtfsPerformDismountOnVcb @ 0x1C01698BC (NtfsPerformDismountOnVcb.c)
 *     NtfsCloseCorruptLog @ 0x1C016ABB8 (NtfsCloseCorruptLog.c)
 *     TxfShutdownVolume @ 0x1C016B22C (TxfShutdownVolume.c)
 *     TxfShutdownRm @ 0x1C016B530 (TxfShutdownRm.c)
 *     TxfActOnFile @ 0x1C016DB20 (TxfActOnFile.c)
 *     TxfTransCleanupTxfWriterInformation @ 0x1C016F34C (TxfTransCleanupTxfWriterInformation.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C016FDD0 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C017036C (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfCreateAndAcquireFcb @ 0x1C0170B68 (TxfCreateAndAcquireFcb.c)
 *     NtfsQueryFileRegions @ 0x1C0171DE4 (NtfsQueryFileRegions.c)
 *     TxfFsctlGetMetadataInfo @ 0x1C0173400 (TxfFsctlGetMetadataInfo.c)
 *     TxfFsctlQueryRmInformation @ 0x1C017467C (TxfFsctlQueryRmInformation.c)
 *     TxfDeleteFile @ 0x1C01766E8 (TxfDeleteFile.c)
 *     TxfCreateTxfVscb @ 0x1C017752C (TxfCreateTxfVscb.c)
 *     NtfsAbortTransaction @ 0x1C0177E70 (NtfsAbortTransaction.c)
 *     NtfsDefineStorageReserve @ 0x1C017ABBC (NtfsDefineStorageReserve.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C017B894 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     TxfInitializeVolume @ 0x1C017CDF4 (TxfInitializeVolume.c)
 *     NtfsInitializeRepairLog @ 0x1C017DA98 (NtfsInitializeRepairLog.c)
 *     NtfsInitializeFileInDirectory @ 0x1C017E6C0 (NtfsInitializeFileInDirectory.c)
 *     TxfInitializeTopsStream @ 0x1C017F058 (TxfInitializeTopsStream.c)
 *     TxfInitializeRootDirScb @ 0x1C0182894 (TxfInitializeRootDirScb.c)
 *     TxfMakeRmLive @ 0x1C01842FC (TxfMakeRmLive.c)
 *     TxfMergeTopsDefaultSettingsWithSpecifiedSettings @ 0x1C018493C (TxfMergeTopsDefaultSettingsWithSpecifiedSettings.c)
 *     TxfScanForHighestTxfFileId @ 0x1C0184D60 (TxfScanForHighestTxfFileId.c)
 *     TxfStartRm @ 0x1C0185FAC (TxfStartRm.c)
 *     NtfsInitializeClusterAllocation @ 0x1C018D660 (NtfsInitializeClusterAllocation.c)
 *     NtfsOpenSystemFile @ 0x1C0190F04 (NtfsOpenSystemFile.c)
 *     NtfsMountVolume @ 0x1C0194190 (NtfsMountVolume.c)
 *     NtfsQueryViewIndex @ 0x1C0199204 (NtfsQueryViewIndex.c)
 *     NtfsInitializeObjectIdIndex @ 0x1C019A328 (NtfsInitializeObjectIdIndex.c)
 *     NtfsInitializeReparsePointIndex @ 0x1C019A414 (NtfsInitializeReparsePointIndex.c)
 *     NtfsInitializeQuotaIndex @ 0x1C019A4AC (NtfsInitializeQuotaIndex.c)
 *     NtOfsCreateIndex @ 0x1C019AD88 (NtOfsCreateIndex.c)
 *     NtOfsFindLastRecord @ 0x1C019B0F4 (NtOfsFindLastRecord.c)
 *     NtfsGetOwnerId @ 0x1C019B3E0 (NtfsGetOwnerId.c)
 *     TxfScavengeTxfIds @ 0x1C019D558 (TxfScavengeTxfIds.c)
 *     NtfsMarkHandle @ 0x1C019E038 (NtfsMarkHandle.c)
 *     NtfsReserveMftRecord @ 0x1C019FF04 (NtfsReserveMftRecord.c)
 *     NtfsInitializeStorageReserve @ 0x1C01A1F18 (NtfsInitializeStorageReserve.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1C01A27C8 (NtfsGrowMftsAttributeListAllocation.c)
 *     NtfsInitializeUsnJournal @ 0x1C01A2C78 (NtfsInitializeUsnJournal.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C01A30AC (NtfsCloseAttributesFromRestart.c)
 *     TxfCleanTxfDir @ 0x1C01ADD3C (TxfCleanTxfDir.c)
 *     NtfsDeleteUsnJournal @ 0x1C01AE76C (NtfsDeleteUsnJournal.c)
 *     TxfEnumerateTxfDir @ 0x1C01AF08C (TxfEnumerateTxfDir.c)
 *     NtfsCleanFileAndDirectoryMetadataWorker @ 0x1C01EEAB0 (NtfsCleanFileAndDirectoryMetadataWorker.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01EF210 (NtfsConsolidateAllFileRecords.c)
 *     NtfsZeroRangeInStream @ 0x1C01F542C (NtfsZeroRangeInStream.c)
 *     NtfsAddBadCluster @ 0x1C01F6A60 (NtfsAddBadCluster.c)
 *     NtfsAllocateMftReservedRecord @ 0x1C01F6E7C (NtfsAllocateMftReservedRecord.c)
 *     NtfsDeallocateRecordsComplete @ 0x1C01F77D0 (NtfsDeallocateRecordsComplete.c)
 *     NtfsZeroDaxRange @ 0x1C01FAA00 (NtfsZeroDaxRange.c)
 *     NtfsCorruptLogPeekRecord @ 0x1C01FC5E0 (NtfsCorruptLogPeekRecord.c)
 *     NtfsCorruptLogPurgeRecords @ 0x1C01FC954 (NtfsCorruptLogPurgeRecords.c)
 *     NtfsCorruptLogPutRecord @ 0x1C01FCCD0 (NtfsCorruptLogPutRecord.c)
 *     NtfsBuildNormalizedName2 @ 0x1C0201DAC (NtfsBuildNormalizedName2.c)
 *     NtfsCompleteLargeAllocation @ 0x1C020682C (NtfsCompleteLargeAllocation.c)
 *     NtfsLookupObjectId @ 0x1C0206A0C (NtfsLookupObjectId.c)
 *     NtfsOplockPrePostIrp @ 0x1C0206C00 (NtfsOplockPrePostIrp.c)
 *     NtfsPostProcessEncryptedCreate @ 0x1C0206F4C (NtfsPostProcessEncryptedCreate.c)
 *     NtfsRemoveReparsePoint @ 0x1C0207310 (NtfsRemoveReparsePoint.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0208878 (NtfsEncryptDecryptOnline.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1C020C62C (NtfsQueryDaxExtentsInternal.c)
 *     NtfsReadFromPlex @ 0x1C020D7B4 (NtfsReadFromPlex.c)
 *     NtfsCheckScbForLinkRemoval @ 0x1C020ECA8 (NtfsCheckScbForLinkRemoval.c)
 *     NtfsChangeVolumeSize @ 0x1C0212DC8 (NtfsChangeVolumeSize.c)
 *     NtfsGetMftRecord @ 0x1C0219198 (NtfsGetMftRecord.c)
 *     NtfsLookupLcnWorker @ 0x1C021A700 (NtfsLookupLcnWorker.c)
 *     NtfsOffloadUpdateScb @ 0x1C021B39C (NtfsOffloadUpdateScb.c)
 *     NtfsQueryBadRanges @ 0x1C021CDFC (NtfsQueryBadRanges.c)
 *     NtfsQueryFileMetadataOptimization @ 0x1C021E348 (NtfsQueryFileMetadataOptimization.c)
 *     NtfsRearrangeFile @ 0x1C0221328 (NtfsRearrangeFile.c)
 *     NtfsRepairCopiesInternal @ 0x1C0222B04 (NtfsRepairCopiesInternal.c)
 *     NtfsResetVolsnapBehaviorForVolume @ 0x1C0223A28 (NtfsResetVolsnapBehaviorForVolume.c)
 *     NtfsScrubDataInternal @ 0x1C0225060 (NtfsScrubDataInternal.c)
 *     NtfsSetDaxAllocAlignmentHint @ 0x1C02265D8 (NtfsSetDaxAllocAlignmentHint.c)
 *     NtfsSetEncryption @ 0x1C0226E30 (NtfsSetEncryption.c)
 *     NtfsShuffleFile @ 0x1C022AE9C (NtfsShuffleFile.c)
 *     NtfsSparseOverAllocate @ 0x1C022C874 (NtfsSparseOverAllocate.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C022CE98 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C0231154 (NtfsGetIndexEntryValueFromHint.c)
 *     NtfsCommonLockControl @ 0x1C0231A50 (NtfsCommonLockControl.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C0237E18 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteQuotaIndices @ 0x1C0238604 (NtfsDeleteQuotaIndices.c)
 *     NtfsDeleteUnusedIds @ 0x1C0238BDC (NtfsDeleteUnusedIds.c)
 *     NtfsGetRemainingQuota @ 0x1C0239878 (NtfsGetRemainingQuota.c)
 *     NtfsMarkUserLimit @ 0x1C0239CA0 (NtfsMarkUserLimit.c)
 *     NtfsPrepareForDelete @ 0x1C023A314 (NtfsPrepareForDelete.c)
 *     NtfsRepairPerFileQuota @ 0x1C023A9C0 (NtfsRepairPerFileQuota.c)
 *     NtfsSaveQuotaFlags @ 0x1C023B608 (NtfsSaveQuotaFlags.c)
 *     NtfsUpdateQuotaDefaults @ 0x1C023BFF4 (NtfsUpdateQuotaDefaults.c)
 *     NtfsVerifyOwnerIndex @ 0x1C023C36C (NtfsVerifyOwnerIndex.c)
 *     NtfsDeleteReparsePoint @ 0x1C023C8D4 (NtfsDeleteReparsePoint.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C024341C (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C024438C (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C02463F8 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C0247588 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C02481B8 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C0249000 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     NtfsRepairDeleteIndexEntryByFileReference @ 0x1C024A374 (NtfsRepairDeleteIndexEntryByFileReference.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C024A6C0 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsRepairDeleteObjectIdIndexEntryByFileReference @ 0x1C024AB94 (NtfsRepairDeleteObjectIdIndexEntryByFileReference.c)
 *     NtfsRepairDeleteReparseIndexEntryByFileReference @ 0x1C024AEB0 (NtfsRepairDeleteReparseIndexEntryByFileReference.c)
 *     NtfsVerifyAndFixAllocationsForBadFRS @ 0x1C024E908 (NtfsVerifyAndFixAllocationsForBadFRS.c)
 *     NtfsVerifyAndFixAllocationsForFRSAllocate @ 0x1C024EEAC (NtfsVerifyAndFixAllocationsForFRSAllocate.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C024F748 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsVerifyAndFixMftBitmap @ 0x1C02512CC (NtfsVerifyAndFixMftBitmap.c)
 *     NtfsVerifyAndFixScb @ 0x1C02516E4 (NtfsVerifyAndFixScb.c)
 *     NtfsVerifyAndFixSecurityId @ 0x1C0251774 (NtfsVerifyAndFixSecurityId.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C0258788 (TxfBuildIsolatedNormalizedName.c)
 *     TxfChangeReparsePoint @ 0x1C0258D14 (TxfChangeReparsePoint.c)
 *     TxfCreateBackupFile @ 0x1C0259AD8 (TxfCreateBackupFile.c)
 *     TxfDeleteReparsePoint @ 0x1C025A378 (TxfDeleteReparsePoint.c)
 *     TxfFreezeRmForSnapshot @ 0x1C025A6D8 (TxfFreezeRmForSnapshot.c)
 *     TxfGetBackupFcb @ 0x1C025AE88 (TxfGetBackupFcb.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C025FB40 (TxfFsctlCreateSecondaryRm.c)
 *     TxfFsctlGetTransactedVersion @ 0x1C025FFCC (TxfFsctlGetTransactedVersion.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C0260340 (TxfFsctlListTransLockedFiles.c)
 *     TxfFsctlReadBackupInformation @ 0x1C0260DEC (TxfFsctlReadBackupInformation.c)
 *     TxfFsctlTransactionActive @ 0x1C0261B6C (TxfFsctlTransactionActive.c)
 *     TxfFsctlWriteBackupInformation @ 0x1C0261D88 (TxfFsctlWriteBackupInformation.c)
 *     TxfOpenByNameInParentWithHandleCache @ 0x1C02627C8 (TxfOpenByNameInParentWithHandleCache.c)
 *     TxfOpenFileCheckIdNoncached @ 0x1C0262EF0 (TxfOpenFileCheckIdNoncached.c)
 *     TxfOpenNamedAttribute @ 0x1C0263200 (TxfOpenNamedAttribute.c)
 *     TxfLogOldStreamData @ 0x1C0266E14 (TxfLogOldStreamData.c)
 *     TxfSatisfyFlushForTopsRange @ 0x1C0268A0C (TxfSatisfyFlushForTopsRange.c)
 *     TxfDoAddRemoveNameOnAbortRecoveryCheck @ 0x1C026B244 (TxfDoAddRemoveNameOnAbortRecoveryCheck.c)
 *     TxfDoSetShortNameWork @ 0x1C026D1E8 (TxfDoSetShortNameWork.c)
 *     TxfDoStdInfoLoggingForExpiredHandles @ 0x1C026E390 (TxfDoStdInfoLoggingForExpiredHandles.c)
 *     TxfPrepareToRenameDirectoryOnRollback @ 0x1C026E894 (TxfPrepareToRenameDirectoryOnRollback.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C026FF90 (TxfRebuildTxfStructuresForRecovery.c)
 *     TxfRedoCreateBackupFile @ 0x1C02711E4 (TxfRedoCreateBackupFile.c)
 *     TxfRedoCreateNewFile @ 0x1C0271A58 (TxfRedoCreateNewFile.c)
 *     TxfRedoMoveAttr @ 0x1C0272398 (TxfRedoMoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C0273E14 (TxfRedoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C0274B80 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoFileRename @ 0x1C02755E4 (TxfRedoUndoFileRename.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C02761BC (TxfRedoUndoMoveReparsePoint.c)
 *     TxfRedoWriteFile @ 0x1C0276760 (TxfRedoWriteFile.c)
 *     TxfRedoZeroFlushTops @ 0x1C0277770 (TxfRedoZeroFlushTops.c)
 *     TxfRedoZeroUserRange @ 0x1C027794C (TxfRedoZeroUserRange.c)
 *     TxfResolvePrimaryLinkConflict @ 0x1C0277B78 (TxfResolvePrimaryLinkConflict.c)
 *     TxfResolveShortNameConflict @ 0x1C0277CC0 (TxfResolveShortNameConflict.c)
 *     TxfTransSetAttrSizes @ 0x1C027B13C (TxfTransSetAttrSizes.c)
 *     TxfUndoCreateAttr @ 0x1C027C9B0 (TxfUndoCreateAttr.c)
 *     TxfUndoMoveAttr @ 0x1C027E154 (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C027F838 (TxfUndoRenameStream.c)
 *     NtfsDeleteUsnSpecial @ 0x1C0280CE0 (NtfsDeleteUsnSpecial.c)
 *     NtOfsDeleteAttribute @ 0x1C0281AB0 (NtOfsDeleteAttribute.c)
 *     NtOfsMarkFileModified @ 0x1C0281C64 (NtOfsMarkFileModified.c)
 *     NtOfsDeleteIndex @ 0x1C0282C14 (NtOfsDeleteIndex.c)
 *     NtOfsDeleteRecords @ 0x1C0282E68 (NtOfsDeleteRecords.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0033D80 (_guard_dispatch_icall_nop.c)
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
      if ( *(_DWORD *)(a1 + 20) && (a3 & 1) == 0 )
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
              ++unk_1C00AFA1C;
              if ( ExQueryDepthSList(&NtfsScbSnapshotLookasideList) >= unk_1C00AFA10 )
              {
                ++unk_1C00AFA20;
                unk_1C00AFA38(v11);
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
