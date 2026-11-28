/*
 * XREFs of memmove @ 0x1C002F840
 * Callers:
 *     CreateNewEventEntry @ 0x1C00010B4 (CreateNewEventEntry.c)
 *     NtfsPrepareSimpleBuffers @ 0x1C0009930 (NtfsPrepareSimpleBuffers.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C000A570 (NtfsLookupRealAllocationInternal.c)
 *     NtfsNonCachedResidentRead @ 0x1C000D058 (NtfsNonCachedResidentRead.c)
 *     NtfsCheckMappingPairs @ 0x1C000D5E0 (NtfsCheckMappingPairs.c)
 *     NtfsDefineNtfsMcbRange @ 0x1C000E418 (NtfsDefineNtfsMcbRange.c)
 *     LfsFlushLfcb @ 0x1C000F0E0 (LfsFlushLfcb.c)
 *     NtfsReserveClusters @ 0x1C0010990 (NtfsReserveClusters.c)
 *     NtfsUpdateCcbsForLcbMove @ 0x1C0013274 (NtfsUpdateCcbsForLcbMove.c)
 *     NtfsPrepareCompressedWriteBuffer @ 0x1C0014690 (NtfsPrepareCompressedWriteBuffer.c)
 *     NtfsFinishBuffers @ 0x1C0014DD4 (NtfsFinishBuffers.c)
 *     TxfAddSavedDeletedLink @ 0x1C00169B0 (TxfAddSavedDeletedLink.c)
 *     TxfCheckName @ 0x1C002168C (TxfCheckName.c)
 *     NtfsSetOrClearBitsUsingBaseMcb @ 0x1C00220A0 (NtfsSetOrClearBitsUsingBaseMcb.c)
 *     NtfsResidentWrite @ 0x1C00222CC (NtfsResidentWrite.c)
 *     NtfsAddAllocationForResidentWrite @ 0x1C00227FC (NtfsAddAllocationForResidentWrite.c)
 *     NtfsInsertNewRange @ 0x1C00255C4 (NtfsInsertNewRange.c)
 *     NtfsGrowMcbArray @ 0x1C0025A94 (NtfsGrowMcbArray.c)
 *     NtfsExtendRestartTable @ 0x1C0026108 (NtfsExtendRestartTable.c)
 *     NtfsTransferMaxDataSetRanges @ 0x1C00279D4 (NtfsTransferMaxDataSetRanges.c)
 *     TxfUpdateTmInstanceSecurityDescriptor @ 0x1C002C8B8 (TxfUpdateTmInstanceSecurityDescriptor.c)
 *     DplWrapProtect @ 0x1C002D984 (DplWrapProtect.c)
 *     InitializeTelemetryAssertsKM @ 0x1C002ED8C (InitializeTelemetryAssertsKM.c)
 *     NtfsGetLastVcnForNewMappingPairSize @ 0x1C003FC98 (NtfsGetLastVcnForNewMappingPairSize.c)
 *     NtfsBuildAlignedMdl @ 0x1C0042EEC (NtfsBuildAlignedMdl.c)
 *     NtfsCopyAlignedMdlDataForRead @ 0x1C004369C (NtfsCopyAlignedMdlDataForRead.c)
 *     NtfsCopyFromMdl @ 0x1C004384C (NtfsCopyFromMdl.c)
 *     NtfsCopyIntoMdl @ 0x1C0043A74 (NtfsCopyIntoMdl.c)
 *     NtfsCollapseRanges @ 0x1C0048B24 (NtfsCollapseRanges.c)
 *     NtfsMoveMcbPartition @ 0x1C0049048 (NtfsMoveMcbPartition.c)
 *     NtfsMftViewExpandCounterArrayHeads @ 0x1C0049890 (NtfsMftViewExpandCounterArrayHeads.c)
 *     NtfsAppendNameToParent @ 0x1C0049C88 (NtfsAppendNameToParent.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsRepairRecoverOrphanFile @ 0x1C004D6A4 (NtfsRepairRecoverOrphanFile.c)
 *     NtfsRepairTrackFileName @ 0x1C004DCF0 (NtfsRepairTrackFileName.c)
 *     NtfsSortFileRecord @ 0x1C004E590 (NtfsSortFileRecord.c)
 *     NtfsFileNameViaLcb @ 0x1C004F6F0 (NtfsFileNameViaLcb.c)
 *     TxfClearDir @ 0x1C0053D38 (TxfClearDir.c)
 *     TxfExtendTopsStream @ 0x1C005566C (TxfExtendTopsStream.c)
 *     TxfCollapseWriteEntries @ 0x1C0057EB8 (TxfCollapseWriteEntries.c)
 *     TxfPTRDORCheckBufferSize @ 0x1C00582F8 (TxfPTRDORCheckBufferSize.c)
 *     NtfsLogEvent @ 0x1C00591D0 (NtfsLogEvent.c)
 *     DplWrapDeriveKey @ 0x1C005BC60 (DplWrapDeriveKey.c)
 *     DplWrapUnprotect @ 0x1C005BF98 (DplWrapUnprotect.c)
 *     EfspConstructNewPfileHeader @ 0x1C005D1C8 (EfspConstructNewPfileHeader.c)
 *     rijndaelKeySched @ 0x1C005FBB8 (rijndaelKeySched.c)
 *     NtfsPersistStorageReserveChanges @ 0x1C00AD170 (NtfsPersistStorageReserveChanges.c)
 *     NtfsRepairStorageReserve @ 0x1C00AD670 (NtfsRepairStorageReserve.c)
 *     NtfsRedoAttribute @ 0x1C00B0ED4 (NtfsRedoAttribute.c)
 *     NtfsSetLinkInfo @ 0x1C00B1750 (NtfsSetLinkInfo.c)
 *     FsLibSummarizeVolumePerfData @ 0x1C00B6C8C (FsLibSummarizeVolumePerfData.c)
 *     FsLibSummarizeVolumeIoTypeGroupPerfData @ 0x1C00B6F68 (FsLibSummarizeVolumeIoTypeGroupPerfData.c)
 *     NtfsLogIoLatencySummary @ 0x1C00B7178 (NtfsLogIoLatencySummary.c)
 *     LfsWriteRestartArea @ 0x1C00B8484 (LfsWriteRestartArea.c)
 *     LfsAllocateLbcb @ 0x1C00B932C (LfsAllocateLbcb.c)
 *     NtfsCheckpointVolume @ 0x1C00BA9B0 (NtfsCheckpointVolume.c)
 *     NtfsConvertToNonresident @ 0x1C00C018C (NtfsConvertToNonresident.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C00C0930 (NtfsCreateNonresidentWithValue.c)
 *     NtfsRestartInsertAttribute @ 0x1C00C192C (NtfsRestartInsertAttribute.c)
 *     NtOfsPutData @ 0x1C00C2690 (NtOfsPutData.c)
 *     NtfsPurgeKernelEA @ 0x1C00C43B4 (NtfsPurgeKernelEA.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00C4720 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsWriteLog @ 0x1C00C5140 (NtfsWriteLog.c)
 *     LfsWriteLogRecordIntoLogPage @ 0x1C00C65D0 (LfsWriteLogRecordIntoLogPage.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00C72A0 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsUpdateStandardInformation @ 0x1C00C9590 (NtfsUpdateStandardInformation.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00CDDB0 (NtfsOpenAttributeInExistingFile.c)
 *     TxfOpenFileProcessing @ 0x1C00D2680 (TxfOpenFileProcessing.c)
 *     NtfsNormalizeSecurityDescriptor @ 0x1C00D7F80 (NtfsNormalizeSecurityDescriptor.c)
 *     DeleteFromIndex @ 0x1C00D84A4 (DeleteFromIndex.c)
 *     DeleteSimple @ 0x1C00D89B0 (DeleteSimple.c)
 *     InsertSimpleAllocation @ 0x1C00D8CAC (InsertSimpleAllocation.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00D8E6C (NtfsDeleteAttributeRecord.c)
 *     NtfsRestartIndexEnumeration @ 0x1C00D9630 (NtfsRestartIndexEnumeration.c)
 *     NtfsLookupEntry @ 0x1C00DB1E0 (NtfsLookupEntry.c)
 *     NtfsQueryDirectory @ 0x1C00DB500 (NtfsQueryDirectory.c)
 *     NtfsContinueIndexEnumeration @ 0x1C00DD660 (NtfsContinueIndexEnumeration.c)
 *     FindFirstIndexEntry @ 0x1C00DDE40 (FindFirstIndexEntry.c)
 *     BinarySearchIndex @ 0x1C00DE2D0 (BinarySearchIndex.c)
 *     NtfsReadMftRecord @ 0x1C00E0820 (NtfsReadMftRecord.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00E2170 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsDeleteFile @ 0x1C00E23C0 (NtfsDeleteFile.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00E3920 (NtfsCreateAttributeWithValue.c)
 *     NtfsQueryNameInfo @ 0x1C00E4150 (NtfsQueryNameInfo.c)
 *     NtfsAllocateRecord @ 0x1C00EA628 (NtfsAllocateRecord.c)
 *     NtfsDeallocateRecord @ 0x1C00EB5A4 (NtfsDeallocateRecord.c)
 *     NtfsGrowLengthInCachedLcn @ 0x1C00EDB20 (NtfsGrowLengthInCachedLcn.c)
 *     NtfsAddRecentlyDeallocated @ 0x1C00EDE2C (NtfsAddRecentlyDeallocated.c)
 *     NtfsRestartChangeMapping @ 0x1C00F07A4 (NtfsRestartChangeMapping.c)
 *     NtfsGetHighestVcn @ 0x1C00F0878 (NtfsGetHighestVcn.c)
 *     NtfsAddAttributeAllocation @ 0x1C00F0928 (NtfsAddAttributeAllocation.c)
 *     NtfsSetDispositionInfo @ 0x1C00F29E8 (NtfsSetDispositionInfo.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00F73F0 (NtfsUpdateDuplicateInfo.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C00F8440 (NtfsUpdateFileNameInIndex.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00F8D1C (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsReadUsnWorker @ 0x1C00FD5C0 (NtfsReadUsnWorker.c)
 *     NtfsGetReparsePoint @ 0x1C00FDA28 (NtfsGetReparsePoint.c)
 *     NtfsReadUsnJournal @ 0x1C00FE274 (NtfsReadUsnJournal.c)
 *     NtfsCommonQueryEa @ 0x1C00FF7E0 (NtfsCommonQueryEa.c)
 *     NtfsQueryEaUserEaList @ 0x1C00FFDC8 (NtfsQueryEaUserEaList.c)
 *     NtfsQueryEaSimpleScan @ 0x1C0100C28 (NtfsQueryEaSimpleScan.c)
 *     NtfsAppendEa @ 0x1C0100F88 (NtfsAppendEa.c)
 *     NtfsCommonSetEa @ 0x1C01010D0 (NtfsCommonSetEa.c)
 *     NtOfsReadRecords @ 0x1C0102E38 (NtOfsReadRecords.c)
 *     NtfsSetRenameInfo @ 0x1C0103E94 (NtfsSetRenameInfo.c)
 *     NtfsRemoveLink @ 0x1C0106FB0 (NtfsRemoveLink.c)
 *     NtfsRenameLcb @ 0x1C0107B3C (NtfsRenameLcb.c)
 *     NtfsReserveCcbNamesInLcb @ 0x1C0107C8C (NtfsReserveCcbNamesInLcb.c)
 *     NtfsMoveLcb @ 0x1C010A2F0 (NtfsMoveLcb.c)
 *     TxfAllocateAndStoreNameForTxfLogging @ 0x1C010E978 (TxfAllocateAndStoreNameForTxfLogging.c)
 *     TxfBuildNameWalkUpFunction @ 0x1C010F0B0 (TxfBuildNameWalkUpFunction.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x1C010F348 (TxfInsertNamesIntoParentIsoTree.c)
 *     TxfSortedArrayAddItem @ 0x1C010F6B0 (TxfSortedArrayAddItem.c)
 *     TxfInsertIsoNames @ 0x1C010FA58 (TxfInsertIsoNames.c)
 *     TxfAllocateTxfScb @ 0x1C0111D30 (TxfAllocateTxfScb.c)
 *     TxfWriteUsnRecordsAtCommit @ 0x1C0112F5C (TxfWriteUsnRecordsAtCommit.c)
 *     TxfSaveUsnJournalEntryForCommit @ 0x1C0113488 (TxfSaveUsnJournalEntryForCommit.c)
 *     TxfFsctlQueryRmInformation @ 0x1C0114CE0 (TxfFsctlQueryRmInformation.c)
 *     TxfAllocateFullFilePathForChangeNotify @ 0x1C0118DEC (TxfAllocateFullFilePathForChangeNotify.c)
 *     DoAction @ 0x1C0119C3C (DoAction.c)
 *     NtfsAddDeallocatedRecords @ 0x1C011AEB0 (NtfsAddDeallocatedRecords.c)
 *     NtfsPrefetchFile @ 0x1C011B000 (NtfsPrefetchFile.c)
 *     PushIndexRoot @ 0x1C011BD84 (PushIndexRoot.c)
 *     InsertWithBufferSplit @ 0x1C011C4AC (InsertWithBufferSplit.c)
 *     NtfsGetReparsePointValue @ 0x1C011E34C (NtfsGetReparsePointValue.c)
 *     NtfsFindPrefix @ 0x1C0121BE0 (NtfsFindPrefix.c)
 *     NtfsCreateLcb @ 0x1C0122930 (NtfsCreateLcb.c)
 *     NtfsCreateScb @ 0x1C0124C90 (NtfsCreateScb.c)
 *     NtfsFindPrefixHashEntry @ 0x1C0125AB0 (NtfsFindPrefixHashEntry.c)
 *     NtfsFindStartingNode @ 0x1C0126720 (NtfsFindStartingNode.c)
 *     NtfsCommonCreate @ 0x1C0127320 (NtfsCommonCreate.c)
 *     NtfsUpdateNormalizedName @ 0x1C0134150 (NtfsUpdateNormalizedName.c)
 *     NtfsBuildRelativeName @ 0x1C0134550 (NtfsBuildRelativeName.c)
 *     NtfsQueryStreamsInfo @ 0x1C0134CD4 (NtfsQueryStreamsInfo.c)
 *     TxfCheckPathComponent @ 0x1C01354CC (TxfCheckPathComponent.c)
 *     MoveAttributeToOwnRecord @ 0x1C0138DE4 (MoveAttributeToOwnRecord.c)
 *     CreateAttributeList @ 0x1C0139A50 (CreateAttributeList.c)
 *     NtfsChangeAttributeCompression @ 0x1C013B35C (NtfsChangeAttributeCompression.c)
 *     NtfsSetTotalAllocatedField @ 0x1C013BC90 (NtfsSetTotalAllocatedField.c)
 *     NtfsRestartRemoveAttribute @ 0x1C013C210 (NtfsRestartRemoveAttribute.c)
 *     NtfsRestartChangeValue @ 0x1C013C284 (NtfsRestartChangeValue.c)
 *     NtfsGrowCachedRuns @ 0x1C013D964 (NtfsGrowCachedRuns.c)
 *     NtfsCompactCachedRuns @ 0x1C013DC80 (NtfsCompactCachedRuns.c)
 *     NtfsAddDelWindow @ 0x1C013DF94 (NtfsAddDelWindow.c)
 *     NtfsInsertCachedLcnAtIndex @ 0x1C013E12C (NtfsInsertCachedLcnAtIndex.c)
 *     NtfsShrinkLengthInCachedLcn @ 0x1C013E530 (NtfsShrinkLengthInCachedLcn.c)
 *     NtfsDeleteDelWindow @ 0x1C013EDC0 (NtfsDeleteDelWindow.c)
 *     NtfsParseNameForCreate @ 0x1C0140840 (NtfsParseNameForCreate.c)
 *     NtfsRestartDeleteSimpleRoot @ 0x1C0140EBC (NtfsRestartDeleteSimpleRoot.c)
 *     NtfsRestartInsertSimpleRoot @ 0x1C01411E8 (NtfsRestartInsertSimpleRoot.c)
 *     NtfsRestartChangeAttributeSize @ 0x1C0141308 (NtfsRestartChangeAttributeSize.c)
 *     NtfsBuildBufferedDeviceControlIrp @ 0x1C0142B38 (NtfsBuildBufferedDeviceControlIrp.c)
 *     NtfsGenerateDosName @ 0x1C01453B0 (NtfsGenerateDosName.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C014813C (NtfsRemoveLinkViaFlags.c)
 *     NtfsQueryStorageReserve @ 0x1C0148F14 (NtfsQueryStorageReserve.c)
 *     NtfsAddToAttributeList @ 0x1C014A7DC (NtfsAddToAttributeList.c)
 *     NtfsRenameToPrivateDir @ 0x1C014C92C (NtfsRenameToPrivateDir.c)
 *     NtfsDeleteEa @ 0x1C014DDA4 (NtfsDeleteEa.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C014E530 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsQueryFsAttributeInfo @ 0x1C014ECF4 (NtfsQueryFsAttributeInfo.c)
 *     NtfsGetStatistics @ 0x1C0155490 (NtfsGetStatistics.c)
 *     NtfsWriteCorruptLogHeaderUnit @ 0x1C0155FC0 (NtfsWriteCorruptLogHeaderUnit.c)
 *     NtfsGrowStandardInformation @ 0x1C01562BC (NtfsGrowStandardInformation.c)
 *     LfsReadPage @ 0x1C015828C (LfsReadPage.c)
 *     SplitFileRecord @ 0x1C01584A0 (SplitFileRecord.c)
 *     NtfsRestartWriteEndOfFileRecord @ 0x1C0158EAC (NtfsRestartWriteEndOfFileRecord.c)
 *     NtfsQueryLinksInfo @ 0x1C0159064 (NtfsQueryLinksInfo.c)
 *     NtfsSetFsLabelInfo @ 0x1C0159B14 (NtfsSetFsLabelInfo.c)
 *     NtfsUpgradeAttributeDefTable @ 0x1C015B424 (NtfsUpgradeAttributeDefTable.c)
 *     NtfsCreatePrerestartScb @ 0x1C015DD08 (NtfsCreatePrerestartScb.c)
 *     NtfsMountVolume @ 0x1C016096C (NtfsMountVolume.c)
 *     NtfsInitializeDirectory @ 0x1C0167A78 (NtfsInitializeDirectory.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0169AA4 (NtfsInitializeFileInDirectory.c)
 *     NtfsGetOwnerId @ 0x1C016E260 (NtfsGetOwnerId.c)
 *     TxfStartRm @ 0x1C016EA24 (TxfStartRm.c)
 *     LfsOpenLogFile @ 0x1C017375C (LfsOpenLogFile.c)
 *     LfsRestartLogFile @ 0x1C0173B0C (LfsRestartLogFile.c)
 *     NtfsQueryViewIndex @ 0x1C0175BD8 (NtfsQueryViewIndex.c)
 *     NtfsInitializeViewIndexSearchKey @ 0x1C017689C (NtfsInitializeViewIndexSearchKey.c)
 *     NtfsSendTrimRequestToStorage @ 0x1C0179244 (NtfsSendTrimRequestToStorage.c)
 *     InitializeRestartState @ 0x1C0179964 (InitializeRestartState.c)
 *     LfsReadRestartArea @ 0x1C017A890 (LfsReadRestartArea.c)
 *     NtfsUpdateVolumeInfo @ 0x1C017BB80 (NtfsUpdateVolumeInfo.c)
 *     EfspVolumeGetName @ 0x1C017C074 (EfspVolumeGetName.c)
 *     NtfsGetVolumeInformation @ 0x1C017CA98 (NtfsGetVolumeInformation.c)
 *     NtfsInitializeStorageReserve @ 0x1C017D128 (NtfsInitializeStorageReserve.c)
 *     NtfsGetPositionInSharedResourceList @ 0x1C017EFA8 (NtfsGetPositionInSharedResourceList.c)
 *     NtfsSetupUsnJournal @ 0x1C0180734 (NtfsSetupUsnJournal.c)
 *     NtfsTelemetryReadIoPerfRegistry @ 0x1C0183698 (NtfsTelemetryReadIoPerfRegistry.c)
 *     LfsFindLastLsn @ 0x1C01882DC (LfsFindLastLsn.c)
 *     TxfCleanTxfDir @ 0x1C018A514 (TxfCleanTxfDir.c)
 *     LfsCopyReadLogRecord @ 0x1C018ABB0 (LfsCopyReadLogRecord.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C01C5F28 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsCleanFileRecordAlready @ 0x1C01C71BC (NtfsCleanFileRecordAlready.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01C7280 (NtfsConsolidateAllFileRecords.c)
 *     NtfsFindNameViaFlags @ 0x1C01C95B8 (NtfsFindNameViaFlags.c)
 *     NtfsMergeFileRecords @ 0x1C01C9A10 (NtfsMergeFileRecords.c)
 *     NtfsModifyAttributeFlags @ 0x1C01CA5F4 (NtfsModifyAttributeFlags.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C01CD2C4 (NtfsBlockMftRecordAllocation.c)
 *     NtfsBuildCorruptionDescSimple @ 0x1C01D6370 (NtfsBuildCorruptionDescSimple.c)
 *     NtfsBuildCorruptionDesc_BadClusters @ 0x1C01D6434 (NtfsBuildCorruptionDesc_BadClusters.c)
 *     NtfsBuildCorruptionDesc_Connect @ 0x1C01D651C (NtfsBuildCorruptionDesc_Connect.c)
 *     NtfsBuildCorruptionDesc_IndexAttribute @ 0x1C01D662C (NtfsBuildCorruptionDesc_IndexAttribute.c)
 *     NtfsBuildCorruptionDesc_IndexCycle @ 0x1C01D66F4 (NtfsBuildCorruptionDesc_IndexCycle.c)
 *     NtfsBuildCorruptionDesc_IndexEntry @ 0x1C01D6808 (NtfsBuildCorruptionDesc_IndexEntry.c)
 *     NtfsBuildCorruptionDesc_IndexOffset @ 0x1C01D6918 (NtfsBuildCorruptionDesc_IndexOffset.c)
 *     NtfsBuildCorruptionDesc_IndexOrder @ 0x1C01D6A08 (NtfsBuildCorruptionDesc_IndexOrder.c)
 *     NtfsBuildCorruptionDesc_IndexSort @ 0x1C01D6AD0 (NtfsBuildCorruptionDesc_IndexSort.c)
 *     NtfsBuildCorruptionDesc_IndexSubtree @ 0x1C01D6BBC (NtfsBuildCorruptionDesc_IndexSubtree.c)
 *     NtfsBuildPathNameForEventLog @ 0x1C01D7EFC (NtfsBuildPathNameForEventLog.c)
 *     NtfsInitializeCorruptionReference @ 0x1C01D959C (NtfsInitializeCorruptionReference.c)
 *     NtfsLookupModuleForAddress @ 0x1C01DA138 (NtfsLookupModuleForAddress.c)
 *     NtfsResizeCorruptionBuffer @ 0x1C01DA868 (NtfsResizeCorruptionBuffer.c)
 *     NtfsQueryAlternateNameInfo @ 0x1C01E7A38 (NtfsQueryAlternateNameInfo.c)
 *     NtfsSetShortNameInfo @ 0x1C01E8764 (NtfsSetShortNameInfo.c)
 *     NtfsWalkDownTreeOnDisk @ 0x1C01EA8D8 (NtfsWalkDownTreeOnDisk.c)
 *     NtfsAddLcnMatchToList @ 0x1C01EB6B8 (NtfsAddLcnMatchToList.c)
 *     NtfsAddLinkInformationToBuffer @ 0x1C01EBA24 (NtfsAddLinkInformationToBuffer.c)
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x1C01EBD80 (NtfsAddStreamLayoutEntryToBuffer.c)
 *     NtfsCallQueryTieringRegionIoctl @ 0x1C01ECA98 (NtfsCallQueryTieringRegionIoctl.c)
 *     NtfsFindBySidWorker @ 0x1C01F15D0 (NtfsFindBySidWorker.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C01F1790 (NtfsFindFilesOwnedBySid.c)
 *     NtfsGetMftRecord @ 0x1C01F20F8 (NtfsGetMftRecord.c)
 *     NtfsGetStatisticsEx @ 0x1C01F2AC4 (NtfsGetStatisticsEx.c)
 *     NtfsGetVolumeBitmap @ 0x1C01F31CC (NtfsGetVolumeBitmap.c)
 *     NtfsLookupStreamFromCluster @ 0x1C01F41EC (NtfsLookupStreamFromCluster.c)
 *     NtfsQueryBadRanges @ 0x1C01F6310 (NtfsQueryBadRanges.c)
 *     NtfsQueryFileLayout @ 0x1C01F7628 (NtfsQueryFileLayout.c)
 *     NtfsQueryGlobalCorruptionStateWorker @ 0x1C01F9710 (NtfsQueryGlobalCorruptionStateWorker.c)
 *     NtfsQueryRegionInfo @ 0x1C01F9D84 (NtfsQueryRegionInfo.c)
 *     NtfsRepairCopies @ 0x1C01FC91C (NtfsRepairCopies.c)
 *     NtfsRepairCopiesInternal @ 0x1C01FD1F0 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubData @ 0x1C01FE420 (NtfsScrubData.c)
 *     NtfsWriteRawEncrypted @ 0x1C02082CC (NtfsWriteRawEncrypted.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C020B2E0 (NtfsGetIndexEntryValueFromHint.c)
 *     NtfsGrowLookupStack @ 0x1C020B80C (NtfsGrowLookupStack.c)
 *     NtfsRestartDeleteSimpleAllocation @ 0x1C020BB60 (NtfsRestartDeleteSimpleAllocation.c)
 *     NtfsRestartInsertSimpleAllocation @ 0x1C020BB9C (NtfsRestartInsertSimpleAllocation.c)
 *     NtfsGrowNameBuffer @ 0x1C020CD04 (NtfsGrowNameBuffer.c)
 *     WppTraceCallback @ 0x1C020D550 (WppTraceCallback.c)
 *     NtfsCommonQueryQuota @ 0x1C020E230 (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1C020E710 (NtfsCommonSetQuota.c)
 *     NtfsPackQuotaInfo @ 0x1C02111B8 (NtfsPackQuotaInfo.c)
 *     NtfsPrepareForDelete @ 0x1C021151C (NtfsPrepareForDelete.c)
 *     NtfsSaveQuotaFlags @ 0x1C021277C (NtfsSaveQuotaFlags.c)
 *     NtfsUpdateQuotaDefaults @ 0x1C02131D0 (NtfsUpdateQuotaDefaults.c)
 *     AnalysisPass @ 0x1C02150A4 (AnalysisPass.c)
 *     NtfsWalkAndUpdateSecurityStream @ 0x1C02187A4 (NtfsWalkAndUpdateSecurityStream.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C0219048 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C021CF60 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsReduceFRNArray @ 0x1C021F658 (NtfsReduceFRNArray.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C021FFC0 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsRepairLogAddData @ 0x1C0221A74 (NtfsRepairLogAddData.c)
 *     NtfsRepairLogAddMsg @ 0x1C0221BD4 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairLogGrowBuffer @ 0x1C0222E4C (NtfsRepairLogGrowBuffer.c)
 *     NtfsRepairSwapAttributes @ 0x1C0223830 (NtfsRepairSwapAttributes.c)
 *     NtfsRepairWriteEventWithLimit @ 0x1C0223CA0 (NtfsRepairWriteEventWithLimit.c)
 *     NtfsVerifyAndFixAllocationsForBadFRS @ 0x1C022415C (NtfsVerifyAndFixAllocationsForBadFRS.c)
 *     NtfsVerifyAndFixAllocationsForFRSAllocate @ 0x1C0224740 (NtfsVerifyAndFixAllocationsForFRSAllocate.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C0224B5C (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C0225000 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsVerifyAttributeRecord @ 0x1C022714C (NtfsVerifyAttributeRecord.c)
 *     NtfsAdjustStorageReserveClusterCount @ 0x1C02285E4 (NtfsAdjustStorageReserveClusterCount.c)
 *     TxfAsynchronousRmShutdown @ 0x1C022C3B8 (TxfAsynchronousRmShutdown.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C022C700 (TxfBuildIsolatedNormalizedName.c)
 *     TxfMakeSpaceInStreamIsoInfo @ 0x1C022F5A8 (TxfMakeSpaceInStreamIsoInfo.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C0234204 (TxfFsctlListTransLockedFiles.c)
 *     TxfOpenFileCheckId @ 0x1C02369B4 (TxfOpenFileCheckId.c)
 *     TxfFilterDirectoryQuery @ 0x1C0237F8C (TxfFilterDirectoryQuery.c)
 *     TxfLogOldStreamData @ 0x1C023ADE4 (TxfLogOldStreamData.c)
 *     TxfCLRAndUndoWriteFile @ 0x1C023DE10 (TxfCLRAndUndoWriteFile.c)
 *     TxfCopyDataRange @ 0x1C023EFC4 (TxfCopyDataRange.c)
 *     TxfDoAddRemoveNameWork @ 0x1C023F68C (TxfDoAddRemoveNameWork.c)
 *     TxfDoSetShortNameWork @ 0x1C0241148 (TxfDoSetShortNameWork.c)
 *     TxfPrepareToRenameDirectoryOnRollback @ 0x1C0242860 (TxfPrepareToRenameDirectoryOnRollback.c)
 *     TxfRedoRenameStream @ 0x1C0247E0C (TxfRedoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C0248C50 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoWriteFile @ 0x1C024A88C (TxfRedoWriteFile.c)
 *     TxfTransSetAttrSizes @ 0x1C024F18C (TxfTransSetAttrSizes.c)
 *     TxfUndoRenameStream @ 0x1C0253710 (TxfUndoRenameStream.c)
 *     NtfsLogEventInternal @ 0x1C0255E78 (NtfsLogEventInternal.c)
 *     NtOfsUpdateRecord @ 0x1C0256D68 (NtOfsUpdateRecord.c)
 *     SetKeyTable @ 0x1C02586B4 (SetKeyTable.c)
 *     EfsFileControl @ 0x1C0258C70 (EfsFileControl.c)
 *     EfsSetEfsStreamInfo @ 0x1C025A5C0 (EfsSetEfsStreamInfo.c)
 *     EfspValidateAndParseFsctl @ 0x1C025B488 (EfspValidateAndParseFsctl.c)
 *     EfspPostCreatePrepareAndSendFsctl @ 0x1C025C49C (EfspPostCreatePrepareAndSendFsctl.c)
 *     EdppCreateContextBlock @ 0x1C025CB80 (EdppCreateContextBlock.c)
 *     EfsReadEfsData @ 0x1C025E734 (EfsReadEfsData.c)
 *     EfspCopyAesKeyBlob @ 0x1C025F50C (EfspCopyAesKeyBlob.c)
 *     EfspCopyEfsKeyBlob @ 0x1C025F7EC (EfspCopyEfsKeyBlob.c)
 *     EfspCreateStreamTransitionMetadata @ 0x1C025F878 (EfspCreateStreamTransitionMetadata.c)
 *     EfspGetFilePathExtension @ 0x1C025FA24 (EfspGetFilePathExtension.c)
 *     EfspGetRequestorProcessName @ 0x1C025FC08 (EfspGetRequestorProcessName.c)
 *     EfspGetSetEfsStreamTransitionMetadata @ 0x1C026012C (EfspGetSetEfsStreamTransitionMetadata.c)
 *     FsLibRangeTrackGrowArray @ 0x1C026437C (FsLibRangeTrackGrowArray.c)
 *     FsLibRangeTrackInsertNewRange @ 0x1C026457C (FsLibRangeTrackInsertNewRange.c)
 *     FsLibIssueDeviceIoControl @ 0x1C026514C (FsLibIssueDeviceIoControl.c)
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
