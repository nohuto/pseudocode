/*
 * XREFs of NtfsReleaseFcbEx @ 0x1C00047D0
 * Callers:
 *     NtfsAcquireFcbWithPaging @ 0x1C0003A40 (NtfsAcquireFcbWithPaging.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C0004280 (NtfsPreRequestProcessingExtend.c)
 *     NtfsFlushStreamThroughCache @ 0x1C0007348 (NtfsFlushStreamThroughCache.c)
 *     NtfsFlushLsnStreamsReal @ 0x1C00077C0 (NtfsFlushLsnStreamsReal.c)
 *     NtfsRestoreScbSnapshots @ 0x1C000B5E4 (NtfsRestoreScbSnapshots.c)
 *     NtfsPrepareComplexBuffers @ 0x1C000CF28 (NtfsPrepareComplexBuffers.c)
 *     NtfsFinishBuffers @ 0x1C001023C (NtfsFinishBuffers.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C00122E0 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsReleaseExclusiveScbIfOwned @ 0x1C0012B00 (NtfsReleaseExclusiveScbIfOwned.c)
 *     NtfsReserveClusters @ 0x1C00170DC (NtfsReserveClusters.c)
 *     NtfsReleaseDelayedAllocation @ 0x1C001E6E0 (NtfsReleaseDelayedAllocation.c)
 *     NtfsLookupAllocation @ 0x1C001F1F0 (NtfsLookupAllocation.c)
 *     NtfsTeardownFromLcb @ 0x1C00221A0 (NtfsTeardownFromLcb.c)
 *     NtfsReleaseExclusiveFcbList @ 0x1C0023B50 (NtfsReleaseExclusiveFcbList.c)
 *     NtfsCommonWrite @ 0x1C0024200 (NtfsCommonWrite.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C0029120 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsVolumeDasdIo @ 0x1C002C8A8 (NtfsVolumeDasdIo.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C002E93C (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsInitializeAlignedCachedRuns @ 0x1C00438AC (NtfsInitializeAlignedCachedRuns.c)
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x1C0048BA0 (NtfsFlushVolumeMultiThreadFcbWalkerWorker.c)
 *     NtfsRepairObjectId @ 0x1C004E1C0 (NtfsRepairObjectId.c)
 *     NtfsCleanQuotaFileMetadata @ 0x1C004E934 (NtfsCleanQuotaFileMetadata.c)
 *     NtfsUpdateRepairConfigurationFlags @ 0x1C0052D3C (NtfsUpdateRepairConfigurationFlags.c)
 *     TxfIsNameVisibleInParent @ 0x1C00559C8 (TxfIsNameVisibleInParent.c)
 *     TxfOverwriteAttribute @ 0x1C0055CE4 (TxfOverwriteAttribute.c)
 *     TxfFsctlCreateMiniversion @ 0x1C0057A1C (TxfFsctlCreateMiniversion.c)
 *     TxfClearDir @ 0x1C00589E0 (TxfClearDir.c)
 *     TxfResetRm @ 0x1C00597C4 (TxfResetRm.c)
 *     TxfExtendTopsStream @ 0x1C005A474 (TxfExtendTopsStream.c)
 *     NtfsGatherAllocationInformationEx @ 0x1C005EAF8 (NtfsGatherAllocationInformationEx.c)
 *     NtfsQueryFileLayoutWorker @ 0x1C00C99F0 (NtfsQueryFileLayoutWorker.c)
 *     NtfsIterateMft @ 0x1C00CBCC8 (NtfsIterateMft.c)
 *     NtfsDefragFileInternal @ 0x1C00CC544 (NtfsDefragFileInternal.c)
 *     NtfsGetVolumeBitmap @ 0x1C00CE4EC (NtfsGetVolumeBitmap.c)
 *     NtfsGetRetrievalPointers @ 0x1C00CEC78 (NtfsGetRetrievalPointers.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00D2358 (NtfsRemoveSupersededTarget.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C00D2AF4 (NtfsAcquireParentForSystemFile.c)
 *     NtfsGetReparsePointValue @ 0x1C00D3018 (NtfsGetReparsePointValue.c)
 *     NtfsOpenFcbById @ 0x1C00D4448 (NtfsOpenFcbById.c)
 *     NtfsTryOpenFcb @ 0x1C00D4EE8 (NtfsTryOpenFcb.c)
 *     NtfsOpenFile @ 0x1C00D6BD0 (NtfsOpenFile.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00D9658 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsWalkUpTree @ 0x1C00D9A40 (NtfsWalkUpTree.c)
 *     NtfsQueryDirectory @ 0x1C00DDE20 (NtfsQueryDirectory.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00E1F80 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsCommonClose @ 0x1C00E5580 (NtfsCommonClose.c)
 *     NtfsCommonQueryInformation @ 0x1C00E7130 (NtfsCommonQueryInformation.c)
 *     NtfsFindPrefixHashEntry @ 0x1C00E8180 (NtfsFindPrefixHashEntry.c)
 *     NtfsCommonCreate @ 0x1C00E9B60 (NtfsCommonCreate.c)
 *     NtfsCommonCleanup @ 0x1C00EE3F0 (NtfsCommonCleanup.c)
 *     NtfsBuildRelativeName @ 0x1C00F48A0 (NtfsBuildRelativeName.c)
 *     NtfsReplaceFileEas @ 0x1C00F8924 (NtfsReplaceFileEas.c)
 *     NtfsTrimUsnJournal @ 0x1C00F9E18 (NtfsTrimUsnJournal.c)
 *     NtfsSetCompression @ 0x1C00FA6F0 (NtfsSetCompression.c)
 *     NtfsChangeAttributeCompression @ 0x1C00FB588 (NtfsChangeAttributeCompression.c)
 *     NtfsChangeStorageReserveId @ 0x1C00FE220 (NtfsChangeStorageReserveId.c)
 *     NtfsSetDispositionInfo @ 0x1C0101AF8 (NtfsSetDispositionInfo.c)
 *     NtfsFastLock @ 0x1C01037A0 (NtfsFastLock.c)
 *     NtfsFlushBootCritical @ 0x1C0104DFC (NtfsFlushBootCritical.c)
 *     NtfsAcquireAllFiles @ 0x1C0105BA0 (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x1C010702C (NtfsReleaseAllFiles.c)
 *     NtfsCommonVolumeOpen @ 0x1C0107F74 (NtfsCommonVolumeOpen.c)
 *     NtfsPrepareToShrinkFileSize @ 0x1C01093AC (NtfsPrepareToShrinkFileSize.c)
 *     NtfsQueryUsnJournal @ 0x1C010D024 (NtfsQueryUsnJournal.c)
 *     NtfsZeroData @ 0x1C010DC60 (NtfsZeroData.c)
 *     NtfsTelemetryVolumeInfo @ 0x1C010E9E0 (NtfsTelemetryVolumeInfo.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C010FB84 (NtfsGetAllocatedClustersCount.c)
 *     NtfsQueryAllocatedRanges @ 0x1C011020C (NtfsQueryAllocatedRanges.c)
 *     NtfsGetCompression @ 0x1C0112938 (NtfsGetCompression.c)
 *     NtfsIsVolumeDirty @ 0x1C0113BC4 (NtfsIsVolumeDirty.c)
 *     NtfsGetVolumeData @ 0x1C0113E68 (NtfsGetVolumeData.c)
 *     NtfsRenameToPrivateDir @ 0x1C0114988 (NtfsRenameToPrivateDir.c)
 *     NtfsGetAttributeListSize @ 0x1C0117118 (NtfsGetAttributeListSize.c)
 *     NtfsSetRenameInfo @ 0x1C0117D8C (NtfsSetRenameInfo.c)
 *     NtfsRenameCleanup @ 0x1C011A928 (NtfsRenameCleanup.c)
 *     NtfsGetObjectIdInternal @ 0x1C011B524 (NtfsGetObjectIdInternal.c)
 *     NtfsGetObjectIdExtendedInfo @ 0x1C011B688 (NtfsGetObjectIdExtendedInfo.c)
 *     NtfsMoveQuotaOwner @ 0x1C011C100 (NtfsMoveQuotaOwner.c)
 *     NtfsSetObjectIdInternal @ 0x1C011C16C (NtfsSetObjectIdInternal.c)
 *     NtOfsAddRecords @ 0x1C011C810 (NtOfsAddRecords.c)
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C011CA3C (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 *     NtOfsReadRecords @ 0x1C011CFDC (NtOfsReadRecords.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C011D7E0 (NtfsWriteUsnJournalChanges.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C0120CF4 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C01244F0 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsAddDelayedAllocation @ 0x1C0125718 (NtfsAddDelayedAllocation.c)
 *     NtfsPersistDelayedAllocation @ 0x1C0125A9C (NtfsPersistDelayedAllocation.c)
 *     NtfsDeallocateClusters @ 0x1C012623C (NtfsDeallocateClusters.c)
 *     NtfsAddAllocation @ 0x1C01272BC (NtfsAddAllocation.c)
 *     NtfsAllocateClustersPriv @ 0x1C0127C10 (NtfsAllocateClustersPriv.c)
 *     NtfsUpdateStorageReserveAreaTable @ 0x1C012BB34 (NtfsUpdateStorageReserveAreaTable.c)
 *     NtfsCommonQueryEa @ 0x1C012DBB0 (NtfsCommonQueryEa.c)
 *     NtfsFlushUserStream @ 0x1C012F1C8 (NtfsFlushUserStream.c)
 *     NtfsCommonFlushBuffers @ 0x1C012F92C (NtfsCommonFlushBuffers.c)
 *     NtfsOplockRequest @ 0x1C0132C00 (NtfsOplockRequest.c)
 *     NtfsReadFileUsnData @ 0x1C0133608 (NtfsReadFileUsnData.c)
 *     NtfsGetReparsePoint @ 0x1C0133CDC (NtfsGetReparsePoint.c)
 *     NtfsPrefetchFile @ 0x1C01343B0 (NtfsPrefetchFile.c)
 *     NtfsSetPurgeFailureMode @ 0x1C0134A50 (NtfsSetPurgeFailureMode.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C01389E0 (NtfsUpdateDuplicateInfo.c)
 *     NtfsPreloadAllocationInternal @ 0x1C0139014 (NtfsPreloadAllocationInternal.c)
 *     NtfsUpdateFileDupInfo @ 0x1C01392A0 (NtfsUpdateFileDupInfo.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C0139694 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsSetAllocationInfo @ 0x1C013C4EC (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C013EA30 (NtfsSetEndOfFileInfo.c)
 *     NtfsDeleteFile @ 0x1C0143420 (NtfsDeleteFile.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0146F9C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsDeallocateMftRecord @ 0x1C01472A8 (NtfsDeallocateMftRecord.c)
 *     NtfsDeallocateRecord @ 0x1C014771C (NtfsDeallocateRecord.c)
 *     NtfsCreateNewFile @ 0x1C0149AF0 (NtfsCreateNewFile.c)
 *     NtfsAllocateMftRecord @ 0x1C014C674 (NtfsAllocateMftRecord.c)
 *     NtfsAllocateRecord @ 0x1C014C8E0 (NtfsAllocateRecord.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C014DA80 (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsCreateFcb @ 0x1C0152610 (NtfsCreateFcb.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C0154EA0 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsPurgeKernelEA @ 0x1C015DC98 (NtfsPurgeKernelEA.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C015EA70 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsGatherAllocationInformation @ 0x1C015F000 (NtfsGatherAllocationInformation.c)
 *     NtfsTelemetryLogFileObjectInfo @ 0x1C015F520 (NtfsTelemetryLogFileObjectInfo.c)
 *     NtfsSendFileTypeNotification @ 0x1C015F9A8 (NtfsSendFileTypeNotification.c)
 *     NtfsTagFileForStorageNotification @ 0x1C015FE0C (NtfsTagFileForStorageNotification.c)
 *     NtfsPrepareForCriticalIo @ 0x1C01601C4 (NtfsPrepareForCriticalIo.c)
 *     NtfsQueryRetrievalPointers @ 0x1C0160530 (NtfsQueryRetrievalPointers.c)
 *     NtfsSetBootloaderAccessed @ 0x1C0160850 (NtfsSetBootloaderAccessed.c)
 *     NtfsFlushVolume @ 0x1C0160938 (NtfsFlushVolume.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01634DC (TxfPrepareFileForTxfLogging.c)
 *     TxfAddTxfFileIdInternal @ 0x1C0163EB8 (TxfAddTxfFileIdInternal.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C01671A8 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     NtfsPerformDismountOnVcb @ 0x1C016A034 (NtfsPerformDismountOnVcb.c)
 *     NtfsCloseCorruptLog @ 0x1C016B330 (NtfsCloseCorruptLog.c)
 *     TxfShutdownVolume @ 0x1C016B9AC (TxfShutdownVolume.c)
 *     TxfShutdownRm @ 0x1C016BCB0 (TxfShutdownRm.c)
 *     TxfActOnFile @ 0x1C016E2A0 (TxfActOnFile.c)
 *     TxfTransCleanupTxfWriterInformation @ 0x1C016FACC (TxfTransCleanupTxfWriterInformation.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C0170550 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C0170AEC (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfCreateAndAcquireFcb @ 0x1C01712E8 (TxfCreateAndAcquireFcb.c)
 *     NtfsQueryFileRegions @ 0x1C0172584 (NtfsQueryFileRegions.c)
 *     TxfFsctlGetMetadataInfo @ 0x1C0173BA0 (TxfFsctlGetMetadataInfo.c)
 *     TxfFsctlQueryRmInformation @ 0x1C0174E1C (TxfFsctlQueryRmInformation.c)
 *     TxfDeleteFile @ 0x1C0176E88 (TxfDeleteFile.c)
 *     TxfCreateTxfVscb @ 0x1C0177CCC (TxfCreateTxfVscb.c)
 *     NtfsAbortTransaction @ 0x1C0178610 (NtfsAbortTransaction.c)
 *     NtfsDefineStorageReserve @ 0x1C017B23C (NtfsDefineStorageReserve.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C017BDF8 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     TxfInitializeRootDirScb @ 0x1C017D838 (TxfInitializeRootDirScb.c)
 *     TxfMakeRmLive @ 0x1C017F2A0 (TxfMakeRmLive.c)
 *     TxfMergeTopsDefaultSettingsWithSpecifiedSettings @ 0x1C017F8E0 (TxfMergeTopsDefaultSettingsWithSpecifiedSettings.c)
 *     TxfScanForHighestTxfFileId @ 0x1C017FD04 (TxfScanForHighestTxfFileId.c)
 *     TxfStartRm @ 0x1C0180F50 (TxfStartRm.c)
 *     TxfInitializeTopsStream @ 0x1C01865A4 (TxfInitializeTopsStream.c)
 *     NtfsInitializeRepairLog @ 0x1C0188318 (NtfsInitializeRepairLog.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0188F40 (NtfsInitializeFileInDirectory.c)
 *     TxfInitializeVolume @ 0x1C01898D8 (TxfInitializeVolume.c)
 *     NtfsInitializeClusterAllocation @ 0x1C018E248 (NtfsInitializeClusterAllocation.c)
 *     NtfsOpenSystemFile @ 0x1C0191AE4 (NtfsOpenSystemFile.c)
 *     NtfsMountVolume @ 0x1C0194D70 (NtfsMountVolume.c)
 *     NtfsQueryViewIndex @ 0x1C0199DE4 (NtfsQueryViewIndex.c)
 *     NtfsInitializeObjectIdIndex @ 0x1C019AF08 (NtfsInitializeObjectIdIndex.c)
 *     NtfsInitializeReparsePointIndex @ 0x1C019AFF4 (NtfsInitializeReparsePointIndex.c)
 *     NtfsInitializeQuotaIndex @ 0x1C019B08C (NtfsInitializeQuotaIndex.c)
 *     NtOfsCreateIndex @ 0x1C019B968 (NtOfsCreateIndex.c)
 *     NtOfsFindLastRecord @ 0x1C019BCD4 (NtOfsFindLastRecord.c)
 *     NtfsGetOwnerId @ 0x1C019BFC0 (NtfsGetOwnerId.c)
 *     TxfScavengeTxfIds @ 0x1C019D758 (TxfScavengeTxfIds.c)
 *     NtfsMarkHandle @ 0x1C019E238 (NtfsMarkHandle.c)
 *     NtfsReserveMftRecord @ 0x1C01A0104 (NtfsReserveMftRecord.c)
 *     NtfsInitializeStorageReserve @ 0x1C01A1EC8 (NtfsInitializeStorageReserve.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1C01A2778 (NtfsGrowMftsAttributeListAllocation.c)
 *     NtfsInitializeUsnJournal @ 0x1C01A2C28 (NtfsInitializeUsnJournal.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C01A305C (NtfsCloseAttributesFromRestart.c)
 *     TxfCleanTxfDir @ 0x1C01ADCEC (TxfCleanTxfDir.c)
 *     NtfsDeleteUsnJournal @ 0x1C01AE71C (NtfsDeleteUsnJournal.c)
 *     TxfEnumerateTxfDir @ 0x1C01AF03C (TxfEnumerateTxfDir.c)
 *     NtfsCleanFileAndDirectoryMetadataWorker @ 0x1C01ED0E0 (NtfsCleanFileAndDirectoryMetadataWorker.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01ED840 (NtfsConsolidateAllFileRecords.c)
 *     NtfsZeroRangeInStream @ 0x1C01F3A5C (NtfsZeroRangeInStream.c)
 *     NtfsAddBadCluster @ 0x1C01F5090 (NtfsAddBadCluster.c)
 *     NtfsAllocateMftReservedRecord @ 0x1C01F54AC (NtfsAllocateMftReservedRecord.c)
 *     NtfsDeallocateRecordsComplete @ 0x1C01F5E00 (NtfsDeallocateRecordsComplete.c)
 *     NtfsZeroDaxRange @ 0x1C01F9040 (NtfsZeroDaxRange.c)
 *     NtfsCorruptLogPeekRecord @ 0x1C01FAC20 (NtfsCorruptLogPeekRecord.c)
 *     NtfsCorruptLogPurgeRecords @ 0x1C01FAF94 (NtfsCorruptLogPurgeRecords.c)
 *     NtfsCorruptLogPutRecord @ 0x1C01FB310 (NtfsCorruptLogPutRecord.c)
 *     NtfsBuildNormalizedName2 @ 0x1C02003EC (NtfsBuildNormalizedName2.c)
 *     NtfsCompleteLargeAllocation @ 0x1C0204E6C (NtfsCompleteLargeAllocation.c)
 *     NtfsLookupObjectId @ 0x1C020504C (NtfsLookupObjectId.c)
 *     NtfsOplockPrePostIrp @ 0x1C0205240 (NtfsOplockPrePostIrp.c)
 *     NtfsPostProcessEncryptedCreate @ 0x1C020558C (NtfsPostProcessEncryptedCreate.c)
 *     NtfsRemoveReparsePoint @ 0x1C0205950 (NtfsRemoveReparsePoint.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0206EB8 (NtfsEncryptDecryptOnline.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1C020AC6C (NtfsQueryDaxExtentsInternal.c)
 *     NtfsReadFromPlex @ 0x1C020BDF4 (NtfsReadFromPlex.c)
 *     NtfsCheckScbForLinkRemoval @ 0x1C020D2E8 (NtfsCheckScbForLinkRemoval.c)
 *     NtfsChangeVolumeSize @ 0x1C0211408 (NtfsChangeVolumeSize.c)
 *     NtfsGetMftRecord @ 0x1C02177D8 (NtfsGetMftRecord.c)
 *     NtfsLookupLcnWorker @ 0x1C0218D40 (NtfsLookupLcnWorker.c)
 *     NtfsOffloadUpdateScb @ 0x1C02199DC (NtfsOffloadUpdateScb.c)
 *     NtfsQueryBadRanges @ 0x1C021B43C (NtfsQueryBadRanges.c)
 *     NtfsQueryFileMetadataOptimization @ 0x1C021C988 (NtfsQueryFileMetadataOptimization.c)
 *     NtfsRearrangeFile @ 0x1C021F9B8 (NtfsRearrangeFile.c)
 *     NtfsRepairCopiesInternal @ 0x1C0221194 (NtfsRepairCopiesInternal.c)
 *     NtfsResetVolsnapBehaviorForVolume @ 0x1C02220B8 (NtfsResetVolsnapBehaviorForVolume.c)
 *     NtfsScrubDataInternal @ 0x1C02236F0 (NtfsScrubDataInternal.c)
 *     NtfsSetDaxAllocAlignmentHint @ 0x1C0224C68 (NtfsSetDaxAllocAlignmentHint.c)
 *     NtfsSetEncryption @ 0x1C02254C0 (NtfsSetEncryption.c)
 *     NtfsShuffleFile @ 0x1C0229588 (NtfsShuffleFile.c)
 *     NtfsSparseOverAllocate @ 0x1C022AF60 (NtfsSparseOverAllocate.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C022B584 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C022F840 (NtfsGetIndexEntryValueFromHint.c)
 *     NtfsCommonLockControl @ 0x1C023013C (NtfsCommonLockControl.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C0236508 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteQuotaIndices @ 0x1C0236CF4 (NtfsDeleteQuotaIndices.c)
 *     NtfsDeleteUnusedIds @ 0x1C02372CC (NtfsDeleteUnusedIds.c)
 *     NtfsGetRemainingQuota @ 0x1C0237F68 (NtfsGetRemainingQuota.c)
 *     NtfsMarkUserLimit @ 0x1C0238390 (NtfsMarkUserLimit.c)
 *     NtfsPrepareForDelete @ 0x1C0238A04 (NtfsPrepareForDelete.c)
 *     NtfsRepairPerFileQuota @ 0x1C02390B0 (NtfsRepairPerFileQuota.c)
 *     NtfsSaveQuotaFlags @ 0x1C0239CF8 (NtfsSaveQuotaFlags.c)
 *     NtfsUpdateQuotaDefaults @ 0x1C023A6E4 (NtfsUpdateQuotaDefaults.c)
 *     NtfsVerifyOwnerIndex @ 0x1C023AA5C (NtfsVerifyOwnerIndex.c)
 *     NtfsDeleteReparsePoint @ 0x1C023AFC4 (NtfsDeleteReparsePoint.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C0241B0C (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C0242A7C (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C0244AE8 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C0245C78 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C02468A8 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C02476F0 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     NtfsRepairDeleteIndexEntryByFileReference @ 0x1C0248A64 (NtfsRepairDeleteIndexEntryByFileReference.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C0248DB0 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsRepairDeleteObjectIdIndexEntryByFileReference @ 0x1C0249284 (NtfsRepairDeleteObjectIdIndexEntryByFileReference.c)
 *     NtfsRepairDeleteReparseIndexEntryByFileReference @ 0x1C02495A0 (NtfsRepairDeleteReparseIndexEntryByFileReference.c)
 *     NtfsVerifyAndFixAllocationsForBadFRS @ 0x1C024CFF8 (NtfsVerifyAndFixAllocationsForBadFRS.c)
 *     NtfsVerifyAndFixAllocationsForFRSAllocate @ 0x1C024D59C (NtfsVerifyAndFixAllocationsForFRSAllocate.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C024DE38 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsVerifyAndFixMftBitmap @ 0x1C024F9BC (NtfsVerifyAndFixMftBitmap.c)
 *     NtfsVerifyAndFixScb @ 0x1C024FDD4 (NtfsVerifyAndFixScb.c)
 *     NtfsVerifyAndFixSecurityId @ 0x1C024FE64 (NtfsVerifyAndFixSecurityId.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C0256E78 (TxfBuildIsolatedNormalizedName.c)
 *     TxfChangeReparsePoint @ 0x1C0257404 (TxfChangeReparsePoint.c)
 *     TxfCreateBackupFile @ 0x1C02581C8 (TxfCreateBackupFile.c)
 *     TxfDeleteReparsePoint @ 0x1C0258A68 (TxfDeleteReparsePoint.c)
 *     TxfFreezeRmForSnapshot @ 0x1C0258DC8 (TxfFreezeRmForSnapshot.c)
 *     TxfGetBackupFcb @ 0x1C0259578 (TxfGetBackupFcb.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C025E230 (TxfFsctlCreateSecondaryRm.c)
 *     TxfFsctlGetTransactedVersion @ 0x1C025E6BC (TxfFsctlGetTransactedVersion.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C025EA30 (TxfFsctlListTransLockedFiles.c)
 *     TxfFsctlReadBackupInformation @ 0x1C025F4DC (TxfFsctlReadBackupInformation.c)
 *     TxfFsctlTransactionActive @ 0x1C026025C (TxfFsctlTransactionActive.c)
 *     TxfFsctlWriteBackupInformation @ 0x1C0260478 (TxfFsctlWriteBackupInformation.c)
 *     TxfOpenByNameInParentWithHandleCache @ 0x1C0260EB8 (TxfOpenByNameInParentWithHandleCache.c)
 *     TxfOpenFileCheckIdNoncached @ 0x1C02615E0 (TxfOpenFileCheckIdNoncached.c)
 *     TxfOpenNamedAttribute @ 0x1C02618F0 (TxfOpenNamedAttribute.c)
 *     TxfLogOldStreamData @ 0x1C0265514 (TxfLogOldStreamData.c)
 *     TxfSatisfyFlushForTopsRange @ 0x1C026710C (TxfSatisfyFlushForTopsRange.c)
 *     TxfDoAddRemoveNameOnAbortRecoveryCheck @ 0x1C0269944 (TxfDoAddRemoveNameOnAbortRecoveryCheck.c)
 *     TxfDoSetShortNameWork @ 0x1C026B8E8 (TxfDoSetShortNameWork.c)
 *     TxfDoStdInfoLoggingForExpiredHandles @ 0x1C026CA90 (TxfDoStdInfoLoggingForExpiredHandles.c)
 *     TxfPrepareToRenameDirectoryOnRollback @ 0x1C026CF94 (TxfPrepareToRenameDirectoryOnRollback.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C026E7B8 (TxfRebuildTxfStructuresForRecovery.c)
 *     TxfRedoCreateBackupFile @ 0x1C026FA0C (TxfRedoCreateBackupFile.c)
 *     TxfRedoCreateNewFile @ 0x1C0270280 (TxfRedoCreateNewFile.c)
 *     TxfRedoMoveAttr @ 0x1C0270BC0 (TxfRedoMoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C027263C (TxfRedoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C02733A8 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoFileRename @ 0x1C0273E0C (TxfRedoUndoFileRename.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C02749E4 (TxfRedoUndoMoveReparsePoint.c)
 *     TxfRedoWriteFile @ 0x1C0274F88 (TxfRedoWriteFile.c)
 *     TxfRedoZeroFlushTops @ 0x1C0275F98 (TxfRedoZeroFlushTops.c)
 *     TxfRedoZeroUserRange @ 0x1C0276174 (TxfRedoZeroUserRange.c)
 *     TxfResolvePrimaryLinkConflict @ 0x1C02763A0 (TxfResolvePrimaryLinkConflict.c)
 *     TxfResolveShortNameConflict @ 0x1C02764E8 (TxfResolveShortNameConflict.c)
 *     TxfTransSetAttrSizes @ 0x1C0279964 (TxfTransSetAttrSizes.c)
 *     TxfUndoCreateAttr @ 0x1C027B1D8 (TxfUndoCreateAttr.c)
 *     TxfUndoMoveAttr @ 0x1C027C97C (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C027E060 (TxfUndoRenameStream.c)
 *     NtfsDeleteUsnSpecial @ 0x1C027F500 (NtfsDeleteUsnSpecial.c)
 *     NtOfsDeleteAttribute @ 0x1C02802D0 (NtOfsDeleteAttribute.c)
 *     NtOfsMarkFileModified @ 0x1C0280484 (NtOfsMarkFileModified.c)
 *     NtOfsDeleteIndex @ 0x1C0281434 (NtOfsDeleteIndex.c)
 *     NtOfsDeleteRecords @ 0x1C0281688 (NtOfsDeleteRecords.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0033620 (_guard_dispatch_icall_nop.c)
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
              ++unk_1C00AEA9C;
              if ( ExQueryDepthSList(&NtfsScbSnapshotLookasideList) >= unk_1C00AEA90 )
              {
                ++unk_1C00AEAA0;
                unk_1C00AEAB8(v11);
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
