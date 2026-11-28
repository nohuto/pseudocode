/*
 * XREFs of memmove @ 0x1C002FCC0
 * Callers:
 *     CreateNewEventEntry @ 0x1C00010B4 (CreateNewEventEntry.c)
 *     NtfsPrepareCompressedWriteBuffer @ 0x1C0002F0C (NtfsPrepareCompressedWriteBuffer.c)
 *     NtfsFinishBuffers @ 0x1C0003650 (NtfsFinishBuffers.c)
 *     NtfsDefineNtfsMcbRange @ 0x1C0004AB8 (NtfsDefineNtfsMcbRange.c)
 *     NtfsSetOrClearBitsUsingBaseMcb @ 0x1C0005C00 (NtfsSetOrClearBitsUsingBaseMcb.c)
 *     NtfsExtendRestartTable @ 0x1C0006AC4 (NtfsExtendRestartTable.c)
 *     NtfsUpdateCcbsForLcbMove @ 0x1C0006B94 (NtfsUpdateCcbsForLcbMove.c)
 *     NtfsPrepareSimpleBuffers @ 0x1C0011AC0 (NtfsPrepareSimpleBuffers.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C0012700 (NtfsLookupRealAllocationInternal.c)
 *     NtfsNonCachedResidentRead @ 0x1C00151E8 (NtfsNonCachedResidentRead.c)
 *     NtfsCheckMappingPairs @ 0x1C0015770 (NtfsCheckMappingPairs.c)
 *     LfsFlushLfcb @ 0x1C001EC90 (LfsFlushLfcb.c)
 *     NtfsReserveClusters @ 0x1C0020540 (NtfsReserveClusters.c)
 *     TxfCheckName @ 0x1C00229FC (TxfCheckName.c)
 *     NtfsResidentWrite @ 0x1C002353C (NtfsResidentWrite.c)
 *     NtfsAddAllocationForResidentWrite @ 0x1C0023A6C (NtfsAddAllocationForResidentWrite.c)
 *     NtfsInsertNewRange @ 0x1C0025688 (NtfsInsertNewRange.c)
 *     NtfsGrowMcbArray @ 0x1C0025B58 (NtfsGrowMcbArray.c)
 *     TxfAddSavedDeletedLink @ 0x1C0027398 (TxfAddSavedDeletedLink.c)
 *     NtfsTransferMaxDataSetRanges @ 0x1C0027E64 (NtfsTransferMaxDataSetRanges.c)
 *     TxfUpdateTmInstanceSecurityDescriptor @ 0x1C002CE00 (TxfUpdateTmInstanceSecurityDescriptor.c)
 *     DplWrapProtect @ 0x1C002DE14 (DplWrapProtect.c)
 *     InitializeTelemetryAssertsKM @ 0x1C002F21C (InitializeTelemetryAssertsKM.c)
 *     NtfsGetLastVcnForNewMappingPairSize @ 0x1C004025C (NtfsGetLastVcnForNewMappingPairSize.c)
 *     NtfsBuildAlignedMdl @ 0x1C00434AC (NtfsBuildAlignedMdl.c)
 *     NtfsCopyAlignedMdlDataForRead @ 0x1C0043C5C (NtfsCopyAlignedMdlDataForRead.c)
 *     NtfsCopyFromMdl @ 0x1C0043E0C (NtfsCopyFromMdl.c)
 *     NtfsCopyIntoMdl @ 0x1C0044034 (NtfsCopyIntoMdl.c)
 *     NtfsCollapseRanges @ 0x1C00490E4 (NtfsCollapseRanges.c)
 *     NtfsMoveMcbPartition @ 0x1C0049608 (NtfsMoveMcbPartition.c)
 *     NtfsMftViewExpandCounterArrayHeads @ 0x1C0049E50 (NtfsMftViewExpandCounterArrayHeads.c)
 *     NtfsAppendNameToParent @ 0x1C004A248 (NtfsAppendNameToParent.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     NtfsRepairRecoverOrphanFile @ 0x1C004DC64 (NtfsRepairRecoverOrphanFile.c)
 *     NtfsRepairTrackFileName @ 0x1C004E2B0 (NtfsRepairTrackFileName.c)
 *     NtfsSortFileRecord @ 0x1C004EB50 (NtfsSortFileRecord.c)
 *     NtfsFileNameViaLcb @ 0x1C004FCB0 (NtfsFileNameViaLcb.c)
 *     TxfClearDir @ 0x1C00542F8 (TxfClearDir.c)
 *     TxfExtendTopsStream @ 0x1C0055C2C (TxfExtendTopsStream.c)
 *     TxfCollapseWriteEntries @ 0x1C0058478 (TxfCollapseWriteEntries.c)
 *     TxfPTRDORCheckBufferSize @ 0x1C00588B8 (TxfPTRDORCheckBufferSize.c)
 *     NtfsLogEvent @ 0x1C0059790 (NtfsLogEvent.c)
 *     DplWrapDeriveKey @ 0x1C005C220 (DplWrapDeriveKey.c)
 *     DplWrapUnprotect @ 0x1C005C558 (DplWrapUnprotect.c)
 *     EfspConstructNewPfileHeader @ 0x1C005D788 (EfspConstructNewPfileHeader.c)
 *     rijndaelKeySched @ 0x1C0060178 (rijndaelKeySched.c)
 *     NtfsRepairStorageReserve @ 0x1C00AD170 (NtfsRepairStorageReserve.c)
 *     NtfsRedoAttribute @ 0x1C00B0ACC (NtfsRedoAttribute.c)
 *     NtfsSetLinkInfo @ 0x1C00B1244 (NtfsSetLinkInfo.c)
 *     NtfsAddDeallocatedRecords @ 0x1C00B2D9C (NtfsAddDeallocatedRecords.c)
 *     NtfsPrefetchFile @ 0x1C00B2EF0 (NtfsPrefetchFile.c)
 *     PushIndexRoot @ 0x1C00B4574 (PushIndexRoot.c)
 *     InsertWithBufferSplit @ 0x1C00B4C9C (InsertWithBufferSplit.c)
 *     NtfsConvertToNonresident @ 0x1C00B74A8 (NtfsConvertToNonresident.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C00B7C4C (NtfsCreateNonresidentWithValue.c)
 *     NtfsRestartInsertAttribute @ 0x1C00B7F70 (NtfsRestartInsertAttribute.c)
 *     NtfsAddAttributeAllocation @ 0x1C00B93B4 (NtfsAddAttributeAllocation.c)
 *     NtfsRestartChangeMapping @ 0x1C00BB2DC (NtfsRestartChangeMapping.c)
 *     NtfsGetHighestVcn @ 0x1C00BB3B0 (NtfsGetHighestVcn.c)
 *     NtfsDeallocateRecord @ 0x1C00BE040 (NtfsDeallocateRecord.c)
 *     NtfsAllocateRecord @ 0x1C00BEFA8 (NtfsAllocateRecord.c)
 *     NtfsGrowLengthInCachedLcn @ 0x1C00C1758 (NtfsGrowLengthInCachedLcn.c)
 *     NtfsAddRecentlyDeallocated @ 0x1C00C1A64 (NtfsAddRecentlyDeallocated.c)
 *     NtfsShrinkLengthInCachedLcn @ 0x1C00C1C18 (NtfsShrinkLengthInCachedLcn.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C00C21F0 (NtfsCommonQueryVolumeInfo.c)
 *     NtOfsPutData @ 0x1C00C2754 (NtOfsPutData.c)
 *     NtfsInsertCachedLcnAtIndex @ 0x1C00C4628 (NtfsInsertCachedLcnAtIndex.c)
 *     NtfsAddDelWindow @ 0x1C00C4A2C (NtfsAddDelWindow.c)
 *     NtfsCheckpointVolume @ 0x1C00C5C8C (NtfsCheckpointVolume.c)
 *     NtfsReserveCcbNamesInLcb @ 0x1C00CA100 (NtfsReserveCcbNamesInLcb.c)
 *     NtfsRenameLcb @ 0x1C00CA268 (NtfsRenameLcb.c)
 *     NtOfsReadRecords @ 0x1C00CC6C0 (NtOfsReadRecords.c)
 *     NtfsSetRenameInfo @ 0x1C00CD714 (NtfsSetRenameInfo.c)
 *     NtfsRemoveLink @ 0x1C00D06E0 (NtfsRemoveLink.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C00D0DB8 (NtfsRemoveLinkViaFlags.c)
 *     TxfBuildNameWalkUpFunction @ 0x1C00D2CC0 (TxfBuildNameWalkUpFunction.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x1C00D2F58 (TxfInsertNamesIntoParentIsoTree.c)
 *     TxfSortedArrayAddItem @ 0x1C00D32C0 (TxfSortedArrayAddItem.c)
 *     TxfInsertIsoNames @ 0x1C00D3668 (TxfInsertIsoNames.c)
 *     TxfAllocateAndStoreNameForTxfLogging @ 0x1C00D8B40 (TxfAllocateAndStoreNameForTxfLogging.c)
 *     TxfSaveUsnJournalEntryForCommit @ 0x1C00DA2D8 (TxfSaveUsnJournalEntryForCommit.c)
 *     TxfWriteUsnRecordsAtCommit @ 0x1C00DAD6C (TxfWriteUsnRecordsAtCommit.c)
 *     TxfFsctlQueryRmInformation @ 0x1C00DC924 (TxfFsctlQueryRmInformation.c)
 *     TxfAllocateFullFilePathForChangeNotify @ 0x1C00DDF34 (TxfAllocateFullFilePathForChangeNotify.c)
 *     NtfsSetDispositionInfo @ 0x1C00E2354 (NtfsSetDispositionInfo.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00E6800 (NtfsUpdateDuplicateInfo.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C00E7850 (NtfsUpdateFileNameInIndex.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00E812C (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsPurgeKernelEA @ 0x1C00E9684 (NtfsPurgeKernelEA.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E99F0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsWriteLog @ 0x1C00EA410 (NtfsWriteLog.c)
 *     LfsWriteLogRecordIntoLogPage @ 0x1C00EB8A0 (LfsWriteLogRecordIntoLogPage.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00EC570 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsUpdateStandardInformation @ 0x1C00EE860 (NtfsUpdateStandardInformation.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00F3080 (NtfsOpenAttributeInExistingFile.c)
 *     TxfOpenFileProcessing @ 0x1C00F7650 (TxfOpenFileProcessing.c)
 *     NtfsNormalizeSecurityDescriptor @ 0x1C00FCFB8 (NtfsNormalizeSecurityDescriptor.c)
 *     DeleteFromIndex @ 0x1C00FD4DC (DeleteFromIndex.c)
 *     DeleteSimple @ 0x1C00FD9E8 (DeleteSimple.c)
 *     InsertSimpleAllocation @ 0x1C00FDCE4 (InsertSimpleAllocation.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00FDEA4 (NtfsDeleteAttributeRecord.c)
 *     NtfsRestartIndexEnumeration @ 0x1C00FE668 (NtfsRestartIndexEnumeration.c)
 *     NtfsLookupEntry @ 0x1C0100210 (NtfsLookupEntry.c)
 *     NtfsQueryDirectory @ 0x1C0100530 (NtfsQueryDirectory.c)
 *     NtfsContinueIndexEnumeration @ 0x1C0102690 (NtfsContinueIndexEnumeration.c)
 *     FindFirstIndexEntry @ 0x1C0102E70 (FindFirstIndexEntry.c)
 *     BinarySearchIndex @ 0x1C0103300 (BinarySearchIndex.c)
 *     NtfsReadMftRecord @ 0x1C0105970 (NtfsReadMftRecord.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C01072C0 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsDeleteFile @ 0x1C0107510 (NtfsDeleteFile.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0108A70 (NtfsCreateAttributeWithValue.c)
 *     NtfsQueryNameInfo @ 0x1C01092A0 (NtfsQueryNameInfo.c)
 *     NtfsFindPrefix @ 0x1C010F090 (NtfsFindPrefix.c)
 *     NtfsCreateLcb @ 0x1C010FDE0 (NtfsCreateLcb.c)
 *     NtfsCreateScb @ 0x1C01120F0 (NtfsCreateScb.c)
 *     NtfsFindPrefixHashEntry @ 0x1C0112F10 (NtfsFindPrefixHashEntry.c)
 *     NtfsFindStartingNode @ 0x1C0113B80 (NtfsFindStartingNode.c)
 *     NtfsCommonCreate @ 0x1C0114780 (NtfsCommonCreate.c)
 *     NtfsPersistStorageReserveChangesForCommit @ 0x1C01176C0 (NtfsPersistStorageReserveChangesForCommit.c)
 *     LfsWriteRestartArea @ 0x1C012159C (LfsWriteRestartArea.c)
 *     LfsAllocateLbcb @ 0x1C0122444 (LfsAllocateLbcb.c)
 *     DoAction @ 0x1C012351C (DoAction.c)
 *     MoveAttributeToOwnRecord @ 0x1C0124634 (MoveAttributeToOwnRecord.c)
 *     CreateAttributeList @ 0x1C01252A0 (CreateAttributeList.c)
 *     NtfsChangeAttributeCompression @ 0x1C01254AC (NtfsChangeAttributeCompression.c)
 *     NtfsSetTotalAllocatedField @ 0x1C0125DE0 (NtfsSetTotalAllocatedField.c)
 *     NtfsRestartRemoveAttribute @ 0x1C0126360 (NtfsRestartRemoveAttribute.c)
 *     NtfsRestartChangeValue @ 0x1C01263D4 (NtfsRestartChangeValue.c)
 *     NtfsBuildBufferedDeviceControlIrp @ 0x1C0128678 (NtfsBuildBufferedDeviceControlIrp.c)
 *     NtfsReadUsnWorker @ 0x1C012D820 (NtfsReadUsnWorker.c)
 *     NtfsGetReparsePoint @ 0x1C012DC88 (NtfsGetReparsePoint.c)
 *     NtfsReadUsnJournal @ 0x1C012E4D4 (NtfsReadUsnJournal.c)
 *     NtfsCommonQueryEa @ 0x1C012FA40 (NtfsCommonQueryEa.c)
 *     NtfsQueryEaUserEaList @ 0x1C0130020 (NtfsQueryEaUserEaList.c)
 *     NtfsQueryEaSimpleScan @ 0x1C0130E8C (NtfsQueryEaSimpleScan.c)
 *     NtfsAppendEa @ 0x1C0131178 (NtfsAppendEa.c)
 *     NtfsCommonSetEa @ 0x1C01312C0 (NtfsCommonSetEa.c)
 *     NtfsDeleteEa @ 0x1C0131850 (NtfsDeleteEa.c)
 *     NtfsQueryStorageReserve @ 0x1C0134A54 (NtfsQueryStorageReserve.c)
 *     NtfsUpdateNormalizedName @ 0x1C0136220 (NtfsUpdateNormalizedName.c)
 *     NtfsBuildRelativeName @ 0x1C0136620 (NtfsBuildRelativeName.c)
 *     NtfsQueryStreamsInfo @ 0x1C0136DA0 (NtfsQueryStreamsInfo.c)
 *     TxfCheckPathComponent @ 0x1C01376E4 (TxfCheckPathComponent.c)
 *     NtfsGetReparsePointValue @ 0x1C013AAEC (NtfsGetReparsePointValue.c)
 *     FsLibSummarizeVolumePerfData @ 0x1C013DE0C (FsLibSummarizeVolumePerfData.c)
 *     FsLibSummarizeVolumeIoTypeGroupPerfData @ 0x1C013E0E8 (FsLibSummarizeVolumeIoTypeGroupPerfData.c)
 *     NtfsParseNameForCreate @ 0x1C013E720 (NtfsParseNameForCreate.c)
 *     NtfsRestartDeleteSimpleRoot @ 0x1C013ED9C (NtfsRestartDeleteSimpleRoot.c)
 *     NtfsRestartInsertSimpleRoot @ 0x1C013F0C8 (NtfsRestartInsertSimpleRoot.c)
 *     NtfsRestartChangeAttributeSize @ 0x1C013F1E8 (NtfsRestartChangeAttributeSize.c)
 *     NtfsCompactCachedRuns @ 0x1C013F6E4 (NtfsCompactCachedRuns.c)
 *     NtfsDeleteDelWindow @ 0x1C013F964 (NtfsDeleteDelWindow.c)
 *     NtfsGenerateDosName @ 0x1C0143810 (NtfsGenerateDosName.c)
 *     NtfsGrowCachedRuns @ 0x1C0146510 (NtfsGrowCachedRuns.c)
 *     NtfsRenameToPrivateDir @ 0x1C014786C (NtfsRenameToPrivateDir.c)
 *     NtfsMoveLcb @ 0x1C0148CB4 (NtfsMoveLcb.c)
 *     NtfsAddToAttributeList @ 0x1C014986C (NtfsAddToAttributeList.c)
 *     TxfAllocateTxfScb @ 0x1C014A99C (TxfAllocateTxfScb.c)
 *     NtfsLogIoLatencySummary @ 0x1C014B9AC (NtfsLogIoLatencySummary.c)
 *     NtfsQueryFsAttributeInfo @ 0x1C014D918 (NtfsQueryFsAttributeInfo.c)
 *     NtfsGetStatistics @ 0x1C0153FE0 (NtfsGetStatistics.c)
 *     NtfsWriteCorruptLogHeaderUnit @ 0x1C0154B10 (NtfsWriteCorruptLogHeaderUnit.c)
 *     NtfsGrowStandardInformation @ 0x1C0154E0C (NtfsGrowStandardInformation.c)
 *     LfsReadPage @ 0x1C0156DDC (LfsReadPage.c)
 *     SplitFileRecord @ 0x1C0156FF0 (SplitFileRecord.c)
 *     NtfsRestartWriteEndOfFileRecord @ 0x1C01579FC (NtfsRestartWriteEndOfFileRecord.c)
 *     NtfsQueryLinksInfo @ 0x1C0157BB4 (NtfsQueryLinksInfo.c)
 *     NtfsSetFsLabelInfo @ 0x1C0158664 (NtfsSetFsLabelInfo.c)
 *     NtfsUpgradeAttributeDefTable @ 0x1C0159F74 (NtfsUpgradeAttributeDefTable.c)
 *     NtfsCreatePrerestartScb @ 0x1C015C858 (NtfsCreatePrerestartScb.c)
 *     NtfsMountVolume @ 0x1C015F4BC (NtfsMountVolume.c)
 *     NtfsInitializeDirectory @ 0x1C016705C (NtfsInitializeDirectory.c)
 *     NtfsInitializeFileInDirectory @ 0x1C016A124 (NtfsInitializeFileInDirectory.c)
 *     LfsOpenLogFile @ 0x1C016BE18 (LfsOpenLogFile.c)
 *     LfsRestartLogFile @ 0x1C016C1C8 (LfsRestartLogFile.c)
 *     NtfsQueryViewIndex @ 0x1C016DDFC (NtfsQueryViewIndex.c)
 *     NtfsInitializeViewIndexSearchKey @ 0x1C016EAC0 (NtfsInitializeViewIndexSearchKey.c)
 *     TxfStartRm @ 0x1C016EF1C (TxfStartRm.c)
 *     NtfsGetOwnerId @ 0x1C0174CF8 (NtfsGetOwnerId.c)
 *     NtfsSendTrimRequestToStorage @ 0x1C0177BC4 (NtfsSendTrimRequestToStorage.c)
 *     InitializeRestartState @ 0x1C01782E4 (InitializeRestartState.c)
 *     LfsReadRestartArea @ 0x1C0179210 (LfsReadRestartArea.c)
 *     NtfsUpdateVolumeInfo @ 0x1C017A850 (NtfsUpdateVolumeInfo.c)
 *     EfspVolumeGetName @ 0x1C017AD44 (EfspVolumeGetName.c)
 *     NtfsGetVolumeInformation @ 0x1C017B768 (NtfsGetVolumeInformation.c)
 *     NtfsInitializeStorageReserve @ 0x1C017BB08 (NtfsInitializeStorageReserve.c)
 *     NtfsGetPositionInSharedResourceList @ 0x1C017DAF8 (NtfsGetPositionInSharedResourceList.c)
 *     NtfsSetupUsnJournal @ 0x1C017F284 (NtfsSetupUsnJournal.c)
 *     NtfsTelemetryReadIoPerfRegistry @ 0x1C01821E8 (NtfsTelemetryReadIoPerfRegistry.c)
 *     LfsFindLastLsn @ 0x1C0186E2C (LfsFindLastLsn.c)
 *     TxfCleanTxfDir @ 0x1C0189064 (TxfCleanTxfDir.c)
 *     LfsCopyReadLogRecord @ 0x1C0189700 (LfsCopyReadLogRecord.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C01C6DE8 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsCleanFileRecordAlready @ 0x1C01C807C (NtfsCleanFileRecordAlready.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01C8140 (NtfsConsolidateAllFileRecords.c)
 *     NtfsFindNameViaFlags @ 0x1C01CA478 (NtfsFindNameViaFlags.c)
 *     NtfsMergeFileRecords @ 0x1C01CA8D0 (NtfsMergeFileRecords.c)
 *     NtfsModifyAttributeFlags @ 0x1C01CB4B4 (NtfsModifyAttributeFlags.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C01CE184 (NtfsBlockMftRecordAllocation.c)
 *     NtfsBuildCorruptionDescSimple @ 0x1C01D7230 (NtfsBuildCorruptionDescSimple.c)
 *     NtfsBuildCorruptionDesc_BadClusters @ 0x1C01D72F4 (NtfsBuildCorruptionDesc_BadClusters.c)
 *     NtfsBuildCorruptionDesc_Connect @ 0x1C01D73DC (NtfsBuildCorruptionDesc_Connect.c)
 *     NtfsBuildCorruptionDesc_IndexAttribute @ 0x1C01D74EC (NtfsBuildCorruptionDesc_IndexAttribute.c)
 *     NtfsBuildCorruptionDesc_IndexCycle @ 0x1C01D75B4 (NtfsBuildCorruptionDesc_IndexCycle.c)
 *     NtfsBuildCorruptionDesc_IndexEntry @ 0x1C01D76C8 (NtfsBuildCorruptionDesc_IndexEntry.c)
 *     NtfsBuildCorruptionDesc_IndexOffset @ 0x1C01D77D8 (NtfsBuildCorruptionDesc_IndexOffset.c)
 *     NtfsBuildCorruptionDesc_IndexOrder @ 0x1C01D78C8 (NtfsBuildCorruptionDesc_IndexOrder.c)
 *     NtfsBuildCorruptionDesc_IndexSort @ 0x1C01D7990 (NtfsBuildCorruptionDesc_IndexSort.c)
 *     NtfsBuildCorruptionDesc_IndexSubtree @ 0x1C01D7A7C (NtfsBuildCorruptionDesc_IndexSubtree.c)
 *     NtfsBuildPathNameForEventLog @ 0x1C01D8DBC (NtfsBuildPathNameForEventLog.c)
 *     NtfsInitializeCorruptionReference @ 0x1C01DA45C (NtfsInitializeCorruptionReference.c)
 *     NtfsLookupModuleForAddress @ 0x1C01DAFF8 (NtfsLookupModuleForAddress.c)
 *     NtfsResizeCorruptionBuffer @ 0x1C01DB728 (NtfsResizeCorruptionBuffer.c)
 *     NtfsQueryAlternateNameInfo @ 0x1C01E88B8 (NtfsQueryAlternateNameInfo.c)
 *     NtfsSetShortNameInfo @ 0x1C01E95E4 (NtfsSetShortNameInfo.c)
 *     NtfsWalkDownTreeOnDisk @ 0x1C01EB66C (NtfsWalkDownTreeOnDisk.c)
 *     NtfsAddLcnMatchToList @ 0x1C01EC44C (NtfsAddLcnMatchToList.c)
 *     NtfsAddLinkInformationToBuffer @ 0x1C01EC7B8 (NtfsAddLinkInformationToBuffer.c)
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x1C01ECAEC (NtfsAddStreamLayoutEntryToBuffer.c)
 *     NtfsCallQueryTieringRegionIoctl @ 0x1C01ED254 (NtfsCallQueryTieringRegionIoctl.c)
 *     NtfsFindBySidWorker @ 0x1C01F1D90 (NtfsFindBySidWorker.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C01F1F50 (NtfsFindFilesOwnedBySid.c)
 *     NtfsGetMftRecord @ 0x1C01F28B8 (NtfsGetMftRecord.c)
 *     NtfsGetStatisticsEx @ 0x1C01F3284 (NtfsGetStatisticsEx.c)
 *     NtfsGetVolumeBitmap @ 0x1C01F398C (NtfsGetVolumeBitmap.c)
 *     NtfsLookupStreamFromCluster @ 0x1C01F49AC (NtfsLookupStreamFromCluster.c)
 *     NtfsQueryBadRanges @ 0x1C01F6AD0 (NtfsQueryBadRanges.c)
 *     NtfsQueryFileLayout @ 0x1C01F7DE8 (NtfsQueryFileLayout.c)
 *     NtfsQueryGlobalCorruptionStateWorker @ 0x1C01F9E90 (NtfsQueryGlobalCorruptionStateWorker.c)
 *     NtfsQueryRegionInfo @ 0x1C01FA504 (NtfsQueryRegionInfo.c)
 *     NtfsRepairCopies @ 0x1C01FD090 (NtfsRepairCopies.c)
 *     NtfsRepairCopiesInternal @ 0x1C01FD964 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubData @ 0x1C01FEB94 (NtfsScrubData.c)
 *     NtfsWriteRawEncrypted @ 0x1C0208A38 (NtfsWriteRawEncrypted.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C020BA4C (NtfsGetIndexEntryValueFromHint.c)
 *     NtfsGrowLookupStack @ 0x1C020BF78 (NtfsGrowLookupStack.c)
 *     NtfsRestartDeleteSimpleAllocation @ 0x1C020C2CC (NtfsRestartDeleteSimpleAllocation.c)
 *     NtfsRestartInsertSimpleAllocation @ 0x1C020C308 (NtfsRestartInsertSimpleAllocation.c)
 *     NtfsGrowNameBuffer @ 0x1C020D474 (NtfsGrowNameBuffer.c)
 *     WppTraceCallback @ 0x1C020DCC0 (WppTraceCallback.c)
 *     NtfsCommonQueryQuota @ 0x1C020E9A0 (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1C020EE80 (NtfsCommonSetQuota.c)
 *     NtfsPackQuotaInfo @ 0x1C0211928 (NtfsPackQuotaInfo.c)
 *     NtfsPrepareForDelete @ 0x1C0211C8C (NtfsPrepareForDelete.c)
 *     NtfsSaveQuotaFlags @ 0x1C0212EEC (NtfsSaveQuotaFlags.c)
 *     NtfsUpdateQuotaDefaults @ 0x1C0213940 (NtfsUpdateQuotaDefaults.c)
 *     AnalysisPass @ 0x1C0215814 (AnalysisPass.c)
 *     NtfsWalkAndUpdateSecurityStream @ 0x1C0218F14 (NtfsWalkAndUpdateSecurityStream.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C02197B8 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C021D6D0 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsReduceFRNArray @ 0x1C021FDC8 (NtfsReduceFRNArray.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C0220730 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsRepairLogAddData @ 0x1C02221E4 (NtfsRepairLogAddData.c)
 *     NtfsRepairLogAddMsg @ 0x1C0222344 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairLogGrowBuffer @ 0x1C02235BC (NtfsRepairLogGrowBuffer.c)
 *     NtfsRepairSwapAttributes @ 0x1C0223FA0 (NtfsRepairSwapAttributes.c)
 *     NtfsRepairWriteEventWithLimit @ 0x1C0224410 (NtfsRepairWriteEventWithLimit.c)
 *     NtfsVerifyAndFixAllocationsForBadFRS @ 0x1C02248CC (NtfsVerifyAndFixAllocationsForBadFRS.c)
 *     NtfsVerifyAndFixAllocationsForFRSAllocate @ 0x1C0224EB0 (NtfsVerifyAndFixAllocationsForFRSAllocate.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C02252CC (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C0225770 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsVerifyAttributeRecord @ 0x1C02278BC (NtfsVerifyAttributeRecord.c)
 *     NtfsAdjustStorageReserveClusterCount @ 0x1C0228D54 (NtfsAdjustStorageReserveClusterCount.c)
 *     TxfAsynchronousRmShutdown @ 0x1C022CB28 (TxfAsynchronousRmShutdown.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C022CE70 (TxfBuildIsolatedNormalizedName.c)
 *     TxfMakeSpaceInStreamIsoInfo @ 0x1C022FD18 (TxfMakeSpaceInStreamIsoInfo.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C0234974 (TxfFsctlListTransLockedFiles.c)
 *     TxfOpenFileCheckId @ 0x1C0237124 (TxfOpenFileCheckId.c)
 *     TxfFilterDirectoryQuery @ 0x1C02386F4 (TxfFilterDirectoryQuery.c)
 *     TxfLogOldStreamData @ 0x1C023B544 (TxfLogOldStreamData.c)
 *     TxfCLRAndUndoWriteFile @ 0x1C023E570 (TxfCLRAndUndoWriteFile.c)
 *     TxfCopyDataRange @ 0x1C023F724 (TxfCopyDataRange.c)
 *     TxfDoAddRemoveNameWork @ 0x1C023FDEC (TxfDoAddRemoveNameWork.c)
 *     TxfDoSetShortNameWork @ 0x1C02418A8 (TxfDoSetShortNameWork.c)
 *     TxfPrepareToRenameDirectoryOnRollback @ 0x1C0242FC0 (TxfPrepareToRenameDirectoryOnRollback.c)
 *     TxfRedoRenameStream @ 0x1C0248444 (TxfRedoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C0249288 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoWriteFile @ 0x1C024AEC4 (TxfRedoWriteFile.c)
 *     TxfTransSetAttrSizes @ 0x1C024F7C4 (TxfTransSetAttrSizes.c)
 *     TxfUndoRenameStream @ 0x1C0253D48 (TxfUndoRenameStream.c)
 *     NtfsLogEventInternal @ 0x1C02564B8 (NtfsLogEventInternal.c)
 *     NtOfsUpdateRecord @ 0x1C02573A8 (NtOfsUpdateRecord.c)
 *     SetKeyTable @ 0x1C0258CF4 (SetKeyTable.c)
 *     EfsFileControl @ 0x1C02592B0 (EfsFileControl.c)
 *     EfsSetEfsStreamInfo @ 0x1C025AC00 (EfsSetEfsStreamInfo.c)
 *     EfspValidateAndParseFsctl @ 0x1C025BAC8 (EfspValidateAndParseFsctl.c)
 *     EfspPostCreatePrepareAndSendFsctl @ 0x1C025CADC (EfspPostCreatePrepareAndSendFsctl.c)
 *     EdppCreateContextBlock @ 0x1C025D1C0 (EdppCreateContextBlock.c)
 *     EfsReadEfsData @ 0x1C025ED74 (EfsReadEfsData.c)
 *     EfspCopyAesKeyBlob @ 0x1C025FB4C (EfspCopyAesKeyBlob.c)
 *     EfspCopyEfsKeyBlob @ 0x1C025FE2C (EfspCopyEfsKeyBlob.c)
 *     EfspCreateStreamTransitionMetadata @ 0x1C025FEB8 (EfspCreateStreamTransitionMetadata.c)
 *     EfspGetFilePathExtension @ 0x1C0260064 (EfspGetFilePathExtension.c)
 *     EfspGetRequestorProcessName @ 0x1C0260248 (EfspGetRequestorProcessName.c)
 *     EfspGetSetEfsStreamTransitionMetadata @ 0x1C026076C (EfspGetSetEfsStreamTransitionMetadata.c)
 *     FsLibRangeTrackGrowArray @ 0x1C02649BC (FsLibRangeTrackGrowArray.c)
 *     FsLibRangeTrackInsertNewRange @ 0x1C0264BBC (FsLibRangeTrackInsertNewRange.c)
 *     FsLibIssueDeviceIoControl @ 0x1C026578C (FsLibIssueDeviceIoControl.c)
 * Callees:
 *     <none>
 */

void *__cdecl memmove(void *a1, const void *Src, size_t Size)
{
  __m128i *v3; // r11
  bool v4; // cf
  unsigned __int64 v5; // rdx
  size_t k; // r9
  __int64 v7; // rax
  size_t m; // r8
  char v9; // al
  unsigned int v11; // ecx
  size_t v12; // r9
  __m128i v13; // xmm0
  __m128i v14; // xmm1
  int v15; // eax
  int v16; // eax
  __m128i v17; // xmm1
  __m128i v18; // xmm1
  __m128i *v19; // rcx
  size_t i; // r9
  __int64 v21; // rax
  size_t j; // r8
  __int8 v23; // al
  __m128i *v24; // rax
  __int64 v25; // rcx
  size_t v26; // r9
  __m128i v27; // xmm0
  __m128i v28; // xmm1
  int v29; // eax
  int v30; // eax
  __m128i v31; // xmm1
  __m128i v32; // xmm1
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h] BYREF

  v3 = (__m128i *)a1;
  v4 = Src < a1;
  v5 = (_BYTE *)Src - (_BYTE *)a1;
  if ( v4 )
  {
    v19 = (__m128i *)((char *)a1 + Size);
    if ( Size >= 0x4F )
    {
      if ( v5 > 0xFFFFFFFFFFFFFFF0uLL )
      {
        for ( ; ((unsigned __int8)v19 & 0xF) != 0; v19->m128i_i8[0] = v19->m128i_i8[v5] )
        {
          v19 = (__m128i *)((char *)v19 - 1);
          --Size;
        }
      }
      else
      {
        v24 = v19;
        v25 = (unsigned __int8)v19 & 0xF;
        if ( (_DWORD)v25 )
        {
          Size -= (unsigned int)v25;
          v25 = -(__int64)(unsigned int)v25;
          v24[-1] = _mm_loadu_si128((__m128i *)((char *)v24 + v5 - 16));
        }
        v19 = (__m128i *)((char *)v24 + v25);
      }
      v26 = Size >> 5;
      if ( Size >> 5 <= 0x2000 || v5 > 0xFFFFFFFFFFFFFE00uLL )
        goto LABEL_38;
      do
      {
        v29 = 4;
        do
        {
          v19 -= 8;
          _mm_prefetch(&v19->m128i_i8[v5], 0);
          _mm_prefetch(&v19[4].m128i_i8[v5], 0);
          --v29;
        }
        while ( v29 );
        v19 += 32;
        v30 = 8;
        do
        {
          v31 = _mm_loadu_si128((__m128i *)((char *)v19 + v5 - 32));
          _mm_stream_si128(v19 - 1, _mm_loadu_si128((__m128i *)((char *)v19 + v5 - 16)));
          _mm_stream_si128(v19 - 2, v31);
          v19 -= 4;
          v32 = _mm_loadu_si128((__m128i *)((char *)v19 + v5));
          _mm_stream_si128(v19 + 1, _mm_loadu_si128((__m128i *)((char *)v19 + v5 + 16)));
          _mm_stream_si128(v19, v32);
          --v30;
        }
        while ( v30 );
        Size -= 512LL;
      }
      while ( Size >= 0x200 );
      _InterlockedOr8((volatile signed __int8 *)&retaddr, 0);
      v26 = Size >> 5;
      if ( Size >> 5 )
      {
LABEL_38:
        Size &= 0x1Fu;
        do
        {
          v27 = _mm_loadu_si128((__m128i *)((char *)v19 + v5 - 16));
          v28 = _mm_loadu_si128((__m128i *)((char *)v19 + v5 - 32));
          v19 -= 2;
          v19[1] = v27;
          *v19 = v28;
          --v26;
        }
        while ( v26 );
      }
    }
    for ( i = Size >> 3; i; v19->m128i_i64[0] = v21 )
    {
      v21 = *(__int64 *)((char *)&v19->m128i_i64[-1] + v5);
      v19 = (__m128i *)((char *)v19 - 8);
      --i;
    }
    for ( j = Size & 7; j; v19->m128i_i8[0] = v23 )
    {
      v23 = v19->m128i_i8[v5 - 1];
      v19 = (__m128i *)((char *)v19 - 1);
      --j;
    }
    return v3;
  }
  else
  {
    if ( Size >= 0x4F )
    {
      if ( v5 < 0x10 )
      {
        for ( ; ((unsigned __int8)a1 & 0xF) != 0; a1 = (char *)a1 + 1 )
        {
          --Size;
          *(_BYTE *)a1 = *((_BYTE *)a1 + v5);
        }
      }
      else
      {
        v11 = -(int)a1 & 0xF;
        if ( v11 )
        {
          Size -= v11;
          *v3 = _mm_loadu_si128((__m128i *)((char *)v3 + v5));
        }
        a1 = &v3->m128i_i8[v11];
      }
      v12 = Size >> 5;
      if ( Size >> 5 <= 0x2000 || v5 < 0x200 )
        goto LABEL_13;
      do
      {
        v15 = 4;
        do
        {
          _mm_prefetch((const char *)a1 + v5, 0);
          _mm_prefetch((const char *)a1 + v5 + 64, 0);
          a1 = (char *)a1 + 128;
          --v15;
        }
        while ( v15 );
        a1 = (char *)a1 - 512;
        v16 = 8;
        do
        {
          v17 = _mm_loadu_si128((const __m128i *)((char *)a1 + v5 + 16));
          _mm_stream_si128((__m128i *)a1, _mm_loadu_si128((const __m128i *)((char *)a1 + v5)));
          _mm_stream_si128((__m128i *)a1 + 1, v17);
          a1 = (char *)a1 + 64;
          v18 = _mm_loadu_si128((const __m128i *)((char *)a1 + v5 - 16));
          _mm_stream_si128((__m128i *)a1 - 2, _mm_loadu_si128((const __m128i *)((char *)a1 + v5 - 32)));
          _mm_stream_si128((__m128i *)a1 - 1, v18);
          --v16;
        }
        while ( v16 );
        Size -= 512LL;
      }
      while ( Size >= 0x200 );
      _InterlockedOr8((volatile signed __int8 *)&retaddr, 0);
      v12 = Size >> 5;
      if ( Size >> 5 )
      {
LABEL_13:
        Size &= 0x1Fu;
        do
        {
          v13 = _mm_loadu_si128((const __m128i *)((char *)a1 + v5));
          v14 = _mm_loadu_si128((const __m128i *)((char *)a1 + v5 + 16));
          a1 = (char *)a1 + 32;
          *((__m128i *)a1 - 2) = v13;
          *((__m128i *)a1 - 1) = v14;
          --v12;
        }
        while ( v12 );
      }
    }
    for ( k = Size >> 3; k; *((_QWORD *)a1 - 1) = v7 )
    {
      v7 = *(_QWORD *)((char *)a1 + v5);
      a1 = (char *)a1 + 8;
      --k;
    }
    for ( m = Size & 7; m; *((char *)a1 - 1) = v9 )
    {
      v9 = *((_BYTE *)a1 + v5);
      a1 = (char *)a1 + 1;
      --m;
    }
    return v3;
  }
}
