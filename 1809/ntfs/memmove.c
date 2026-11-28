/*
 * XREFs of memmove @ 0x1C0031A80
 * Callers:
 *     NtfsResidentWrite @ 0x1C0002C08 (NtfsResidentWrite.c)
 *     NtfsAddAllocationForResidentWrite @ 0x1C0003124 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsFinishBuffers @ 0x1C0003EA0 (NtfsFinishBuffers.c)
 *     NtfsPrepareCompressedWriteBuffer @ 0x1C0004F44 (NtfsPrepareCompressedWriteBuffer.c)
 *     NtfsDefineNtfsMcbRange @ 0x1C0006198 (NtfsDefineNtfsMcbRange.c)
 *     NtfsNonCachedResidentRead @ 0x1C0006770 (NtfsNonCachedResidentRead.c)
 *     NtfsCheckMappingPairs @ 0x1C0006C70 (NtfsCheckMappingPairs.c)
 *     NtfsPrepareSimpleBuffers @ 0x1C000CA80 (NtfsPrepareSimpleBuffers.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C000DB90 (NtfsLookupRealAllocationInternal.c)
 *     LfsFlushLfcb @ 0x1C000F860 (LfsFlushLfcb.c)
 *     NtfsReserveClusters @ 0x1C0011914 (NtfsReserveClusters.c)
 *     NtfsExtendRestartTable @ 0x1C0013784 (NtfsExtendRestartTable.c)
 *     NtfsUpdateCcbsForLcbMove @ 0x1C00138C8 (NtfsUpdateCcbsForLcbMove.c)
 *     NtfsSetOrClearBitsUsingBaseMcb @ 0x1C001B32C (NtfsSetOrClearBitsUsingBaseMcb.c)
 *     NtfsInsertNewRange @ 0x1C00250EC (NtfsInsertNewRange.c)
 *     NtfsGrowMcbArray @ 0x1C0025514 (NtfsGrowMcbArray.c)
 *     NtfsTransformUsaBlock @ 0x1C0025F08 (NtfsTransformUsaBlock.c)
 *     NtfsTransferMaxDataSetRanges @ 0x1C00261C8 (NtfsTransferMaxDataSetRanges.c)
 *     TxfCheckName @ 0x1C002914C (TxfCheckName.c)
 *     TxfAddSavedDeletedLink @ 0x1C002A96C (TxfAddSavedDeletedLink.c)
 *     NtfsInitializeDirectory @ 0x1C002C418 (NtfsInitializeDirectory.c)
 *     TxfUpdateTmInstanceSecurityDescriptor @ 0x1C002C9D8 (TxfUpdateTmInstanceSecurityDescriptor.c)
 *     InitializeTelemetryAssertsKM @ 0x1C002F124 (InitializeTelemetryAssertsKM.c)
 *     DplWrapProtect @ 0x1C002F80C (DplWrapProtect.c)
 *     NtfsGetLastVcnForNewMappingPairSize @ 0x1C003E184 (NtfsGetLastVcnForNewMappingPairSize.c)
 *     NtfsBuildAlignedMdl @ 0x1C0041684 (NtfsBuildAlignedMdl.c)
 *     NtfsCopyAlignedMdlDataForRead @ 0x1C0041D18 (NtfsCopyAlignedMdlDataForRead.c)
 *     NtfsCopyFromMdl @ 0x1C0041EC8 (NtfsCopyFromMdl.c)
 *     NtfsCopyIntoMdl @ 0x1C00420F0 (NtfsCopyIntoMdl.c)
 *     NtfsCollapseRanges @ 0x1C0048A48 (NtfsCollapseRanges.c)
 *     NtfsMoveMcbPartition @ 0x1C00493A4 (NtfsMoveMcbPartition.c)
 *     NtfsMftViewExpandCounterArrayHeads @ 0x1C0049C88 (NtfsMftViewExpandCounterArrayHeads.c)
 *     NtfsAppendNameToParent @ 0x1C0049DF0 (NtfsAppendNameToParent.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsRepairRecoverOrphanFile @ 0x1C004D754 (NtfsRepairRecoverOrphanFile.c)
 *     NtfsRepairTrackFileName @ 0x1C004DD80 (NtfsRepairTrackFileName.c)
 *     NtfsSortFileRecord @ 0x1C004E600 (NtfsSortFileRecord.c)
 *     NtfsFileNameViaLcb @ 0x1C004F74C (NtfsFileNameViaLcb.c)
 *     TxfClearDir @ 0x1C00541F8 (TxfClearDir.c)
 *     TxfExtendTopsStream @ 0x1C0055B0C (TxfExtendTopsStream.c)
 *     TxfCollapseWriteEntries @ 0x1C00582F4 (TxfCollapseWriteEntries.c)
 *     TxfPTRDORCheckBufferSize @ 0x1C0058728 (TxfPTRDORCheckBufferSize.c)
 *     NtfsLogEvent @ 0x1C0059600 (NtfsLogEvent.c)
 *     DplWrapDeriveKey @ 0x1C005BD8C (DplWrapDeriveKey.c)
 *     DplWrapUnprotect @ 0x1C005C0B4 (DplWrapUnprotect.c)
 *     EfspConstructNewPfileHeader @ 0x1C005D2B8 (EfspConstructNewPfileHeader.c)
 *     rijndaelKeySched @ 0x1C005FCDC (rijndaelKeySched.c)
 *     CreateNewEventEntry @ 0x1C0060DEC (CreateNewEventEntry.c)
 *     NtfsHandlePosixDeleteOfMemoryMappedFile @ 0x1C00AD0E4 (NtfsHandlePosixDeleteOfMemoryMappedFile.c)
 *     NtfsFindPrefixHashEntry @ 0x1C00ADB80 (NtfsFindPrefixHashEntry.c)
 *     FsLibSummarizeVolumePerfData @ 0x1C00AF948 (FsLibSummarizeVolumePerfData.c)
 *     FsLibSummarizeVolumeIoTypeGroupPerfData @ 0x1C00AFC04 (FsLibSummarizeVolumeIoTypeGroupPerfData.c)
 *     NtfsMoveLcb @ 0x1C00B3B24 (NtfsMoveLcb.c)
 *     NtfsConvertToNonresident @ 0x1C00B4A48 (NtfsConvertToNonresident.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C00B51A4 (NtfsCreateNonresidentWithValue.c)
 *     NtfsRestartInsertAttribute @ 0x1C00B5924 (NtfsRestartInsertAttribute.c)
 *     NtfsAddAttributeAllocation @ 0x1C00B68E4 (NtfsAddAttributeAllocation.c)
 *     NtfsRestartChangeMapping @ 0x1C00B8780 (NtfsRestartChangeMapping.c)
 *     NtfsGetHighestVcn @ 0x1C00B8854 (NtfsGetHighestVcn.c)
 *     NtfsRestartIndexEnumeration @ 0x1C00B9C34 (NtfsRestartIndexEnumeration.c)
 *     NtfsLookupEntry @ 0x1C00BB510 (NtfsLookupEntry.c)
 *     NtfsQueryDirectory @ 0x1C00BB800 (NtfsQueryDirectory.c)
 *     NtfsContinueIndexEnumeration @ 0x1C00BE1F0 (NtfsContinueIndexEnumeration.c)
 *     FindFirstIndexEntry @ 0x1C00BE9C0 (FindFirstIndexEntry.c)
 *     BinarySearchIndex @ 0x1C00BEE40 (BinarySearchIndex.c)
 *     NtfsReadMftRecord @ 0x1C00C1F60 (NtfsReadMftRecord.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00C38E8 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00C65E0 (NtfsOpenAttributeInExistingFile.c)
 *     TxfOpenFileProcessing @ 0x1C00CA800 (TxfOpenFileProcessing.c)
 *     NtfsCommonCreate @ 0x1C00D0EA0 (NtfsCommonCreate.c)
 *     NtfsPersistStorageReserveChangesForCommit @ 0x1C00D4280 (NtfsPersistStorageReserveChangesForCommit.c)
 *     NtfsWriteLog @ 0x1C00D4FE0 (NtfsWriteLog.c)
 *     LfsWriteLogRecordIntoLogPage @ 0x1C00D6530 (LfsWriteLogRecordIntoLogPage.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C00D71C0 (NtfsUpdateFileNameInIndex.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00D8460 (NtfsUpdateDuplicateInfo.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00D8E38 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsCheckpointVolume @ 0x1C00D9140 (NtfsCheckpointVolume.c)
 *     NtfsUpdateStandardInformation @ 0x1C00DE060 (NtfsUpdateStandardInformation.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00DE4A0 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsCommonQueryEa @ 0x1C00E3720 (NtfsCommonQueryEa.c)
 *     NtfsQueryEaUserEaList @ 0x1C00E3D14 (NtfsQueryEaUserEaList.c)
 *     NtfsReadUsnWorker @ 0x1C00E7740 (NtfsReadUsnWorker.c)
 *     NtfsGetReparsePoint @ 0x1C00E7BAC (NtfsGetReparsePoint.c)
 *     NtfsReadUsnJournal @ 0x1C00E88CC (NtfsReadUsnJournal.c)
 *     NtfsPrefetchFile @ 0x1C00E9AE0 (NtfsPrefetchFile.c)
 *     NtfsReserveCcbNamesInLcb @ 0x1C00EA76C (NtfsReserveCcbNamesInLcb.c)
 *     NtfsRenameLcb @ 0x1C00EA8EC (NtfsRenameLcb.c)
 *     NtfsSetRenameInfo @ 0x1C00EAF98 (NtfsSetRenameInfo.c)
 *     NtfsRemoveLink @ 0x1C00EE9B0 (NtfsRemoveLink.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C00EF058 (NtfsRemoveLinkViaFlags.c)
 *     NtOfsReadRecords @ 0x1C00F0C30 (NtOfsReadRecords.c)
 *     NtfsCommonSetEa @ 0x1C00F1350 (NtfsCommonSetEa.c)
 *     PushIndexRoot @ 0x1C00F2034 (PushIndexRoot.c)
 *     InsertWithBufferSplit @ 0x1C00F2788 (InsertWithBufferSplit.c)
 *     NtfsQueryNameInfo @ 0x1C00F6EA0 (NtfsQueryNameInfo.c)
 *     NtfsCreateLcb @ 0x1C00FA170 (NtfsCreateLcb.c)
 *     NtfsCreateScb @ 0x1C00FAC30 (NtfsCreateScb.c)
 *     NtfsFindStartingNode @ 0x1C00FCA40 (NtfsFindStartingNode.c)
 *     NtfsFindPrefix @ 0x1C00FD9C0 (NtfsFindPrefix.c)
 *     NtfsRestartRemoveAttribute @ 0x1C0105450 (NtfsRestartRemoveAttribute.c)
 *     NtfsChangeAttributeCompression @ 0x1C01056F8 (NtfsChangeAttributeCompression.c)
 *     NtfsSetTotalAllocatedField @ 0x1C0105FFC (NtfsSetTotalAllocatedField.c)
 *     NtfsRestartChangeValue @ 0x1C010655C (NtfsRestartChangeValue.c)
 *     NtfsBuildBufferedDeviceControlIrp @ 0x1C01085B8 (NtfsBuildBufferedDeviceControlIrp.c)
 *     NtfsAddRecentlyDeallocated @ 0x1C0109E3C (NtfsAddRecentlyDeallocated.c)
 *     NtfsAddDelWindow @ 0x1C010C4D4 (NtfsAddDelWindow.c)
 *     NtfsInsertCachedLcnAtIndex @ 0x1C010C674 (NtfsInsertCachedLcnAtIndex.c)
 *     NtfsGrowLengthInCachedLcn @ 0x1C010E634 (NtfsGrowLengthInCachedLcn.c)
 *     NtfsShrinkLengthInCachedLcn @ 0x1C01104EC (NtfsShrinkLengthInCachedLcn.c)
 *     NtOfsPutData @ 0x1C0110924 (NtOfsPutData.c)
 *     NtfsDeallocateRecord @ 0x1C01121A4 (NtfsDeallocateRecord.c)
 *     NtfsAllocateRecord @ 0x1C01130C8 (NtfsAllocateRecord.c)
 *     NtfsDeleteFile @ 0x1C0114170 (NtfsDeleteFile.c)
 *     DeleteFromIndex @ 0x1C01157C4 (DeleteFromIndex.c)
 *     DeleteSimple @ 0x1C0115CC4 (DeleteSimple.c)
 *     InsertSimpleAllocation @ 0x1C0115FBC (InsertSimpleAllocation.c)
 *     NtfsRestartInsertSimpleAllocation @ 0x1C01160F8 (NtfsRestartInsertSimpleAllocation.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01161AC (NtfsDeleteAttributeRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0119DD0 (NtfsCreateAttributeWithValue.c)
 *     NtfsPurgeKernelEA @ 0x1C011D24C (NtfsPurgeKernelEA.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C011D600 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsGetReparsePointValue @ 0x1C011F270 (NtfsGetReparsePointValue.c)
 *     NtfsUpdateNormalizedName @ 0x1C011FC2C (NtfsUpdateNormalizedName.c)
 *     NtfsNormalizeSecurityDescriptor @ 0x1C012068C (NtfsNormalizeSecurityDescriptor.c)
 *     LfsWriteRestartArea @ 0x1C0120A4C (LfsWriteRestartArea.c)
 *     LfsAllocateLbcb @ 0x1C01218D0 (LfsAllocateLbcb.c)
 *     NtfsSetDispositionInfo @ 0x1C0121EB4 (NtfsSetDispositionInfo.c)
 *     NtfsParseNameForCreate @ 0x1C0122E8C (NtfsParseNameForCreate.c)
 *     NtfsRestartDeleteSimpleRoot @ 0x1C01235D4 (NtfsRestartDeleteSimpleRoot.c)
 *     NtfsRestartInsertSimpleRoot @ 0x1C01238E8 (NtfsRestartInsertSimpleRoot.c)
 *     NtfsRestartChangeAttributeSize @ 0x1C0123A08 (NtfsRestartChangeAttributeSize.c)
 *     NtfsCompactCachedRuns @ 0x1C0125F30 (NtfsCompactCachedRuns.c)
 *     NtfsDeleteDelWindow @ 0x1C01261B0 (NtfsDeleteDelWindow.c)
 *     NtfsQueryStreamsInfo @ 0x1C0126F20 (NtfsQueryStreamsInfo.c)
 *     NtfsGenerateDosName @ 0x1C01275F4 (NtfsGenerateDosName.c)
 *     NtfsAddDeallocatedRecords @ 0x1C0128EE8 (NtfsAddDeallocatedRecords.c)
 *     NtfsSetLinkInfo @ 0x1C0129594 (NtfsSetLinkInfo.c)
 *     NtfsAppendEa @ 0x1C012D500 (NtfsAppendEa.c)
 *     NtfsDeleteEa @ 0x1C012D638 (NtfsDeleteEa.c)
 *     NtfsQueryEaSimpleScan @ 0x1C012E720 (NtfsQueryEaSimpleScan.c)
 *     NtfsQueryStorageReserve @ 0x1C012F790 (NtfsQueryStorageReserve.c)
 *     NtfsBuildRelativeName @ 0x1C0130090 (NtfsBuildRelativeName.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C01314B0 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsQueryFsAttributeInfo @ 0x1C0131C70 (NtfsQueryFsAttributeInfo.c)
 *     TxfAllocateFullFilePathForChangeNotify @ 0x1C013C0C8 (TxfAllocateFullFilePathForChangeNotify.c)
 *     TxfWriteUsnRecordsAtCommit @ 0x1C013C8DC (TxfWriteUsnRecordsAtCommit.c)
 *     TxfCheckPathComponent @ 0x1C013E3A8 (TxfCheckPathComponent.c)
 *     NtfsGetStatistics @ 0x1C013F098 (NtfsGetStatistics.c)
 *     NtfsWriteCorruptLogHeaderUnit @ 0x1C013F8AC (NtfsWriteCorruptLogHeaderUnit.c)
 *     TxfFsctlQueryRmInformation @ 0x1C0141620 (TxfFsctlQueryRmInformation.c)
 *     NtfsGrowStandardInformation @ 0x1C0142788 (NtfsGrowStandardInformation.c)
 *     MoveAttributeToOwnRecord @ 0x1C0142C98 (MoveAttributeToOwnRecord.c)
 *     CreateAttributeList @ 0x1C01438EC (CreateAttributeList.c)
 *     SplitFileRecord @ 0x1C0143AEC (SplitFileRecord.c)
 *     NtfsRestartWriteEndOfFileRecord @ 0x1C014465C (NtfsRestartWriteEndOfFileRecord.c)
 *     NtfsAddToAttributeList @ 0x1C0145268 (NtfsAddToAttributeList.c)
 *     TxfAllocateTxfScb @ 0x1C0146B14 (TxfAllocateTxfScb.c)
 *     LfsReadPage @ 0x1C0148188 (LfsReadPage.c)
 *     TxfSaveUsnJournalEntryForCommit @ 0x1C0148A88 (TxfSaveUsnJournalEntryForCommit.c)
 *     NtfsSetFsLabelInfo @ 0x1C0149624 (NtfsSetFsLabelInfo.c)
 *     NtfsQueryLinksInfo @ 0x1C01497A8 (NtfsQueryLinksInfo.c)
 *     NtfsUpdateAttributeTable @ 0x1C014A69C (NtfsUpdateAttributeTable.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x1C014CCF8 (TxfInsertNamesIntoParentIsoTree.c)
 *     TxfInsertIsoNames @ 0x1C014D158 (TxfInsertIsoNames.c)
 *     TxfAllocateAndStoreNameForTxfLogging @ 0x1C014FF8C (TxfAllocateAndStoreNameForTxfLogging.c)
 *     TxfBuildNameWalkUpFunction @ 0x1C01505C0 (TxfBuildNameWalkUpFunction.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0154B04 (NtfsInitializeFileInDirectory.c)
 *     TxfStartRm @ 0x1C015ADBC (TxfStartRm.c)
 *     LfsOpenLogFile @ 0x1C015DECC (LfsOpenLogFile.c)
 *     LfsRestartLogFile @ 0x1C015E27C (LfsRestartLogFile.c)
 *     NtfsCreatePrerestartScb @ 0x1C0160FC0 (NtfsCreatePrerestartScb.c)
 *     NtfsMountVolume @ 0x1C0163AC0 (NtfsMountVolume.c)
 *     NtfsQueryViewIndex @ 0x1C016ABE8 (NtfsQueryViewIndex.c)
 *     NtfsInitializeViewIndexSearchKey @ 0x1C016B920 (NtfsInitializeViewIndexSearchKey.c)
 *     NtfsGetOwnerId @ 0x1C016CCB0 (NtfsGetOwnerId.c)
 *     TxfSortedArrayAddItem @ 0x1C016D6EC (TxfSortedArrayAddItem.c)
 *     NtfsGrowCachedRuns @ 0x1C016D900 (NtfsGrowCachedRuns.c)
 *     InitializeRestartState @ 0x1C0171A58 (InitializeRestartState.c)
 *     LfsReadRestartArea @ 0x1C01732AC (LfsReadRestartArea.c)
 *     NtfsUpdateVolumeInfo @ 0x1C01745B0 (NtfsUpdateVolumeInfo.c)
 *     EfspVolumeGetName @ 0x1C0174A84 (EfspVolumeGetName.c)
 *     NtfsGetVolumeInformation @ 0x1C0175478 (NtfsGetVolumeInformation.c)
 *     NtfsInitializeStorageReserve @ 0x1C0175AA8 (NtfsInitializeStorageReserve.c)
 *     NtfsGetPositionInSharedResourceList @ 0x1C01767B4 (NtfsGetPositionInSharedResourceList.c)
 *     NtfsSendTrimRequestToStorage @ 0x1C0179954 (NtfsSendTrimRequestToStorage.c)
 *     NtfsTelemetryReadIoPerfRegistry @ 0x1C017A54C (NtfsTelemetryReadIoPerfRegistry.c)
 *     NtfsSetupUsnJournal @ 0x1C017CF8C (NtfsSetupUsnJournal.c)
 *     LfsCopyReadLogRecord @ 0x1C017EEB0 (LfsCopyReadLogRecord.c)
 *     LfsFindLastLsn @ 0x1C017F45C (LfsFindLastLsn.c)
 *     TxfCleanTxfDir @ 0x1C0184768 (TxfCleanTxfDir.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C01B29B4 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsCleanFileRecordAlready @ 0x1C01B4118 (NtfsCleanFileRecordAlready.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01B41E0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsFindNameViaFlags @ 0x1C01B6654 (NtfsFindNameViaFlags.c)
 *     NtfsMergeFileRecords @ 0x1C01B6B00 (NtfsMergeFileRecords.c)
 *     NtfsModifyAttributeFlags @ 0x1C01B7684 (NtfsModifyAttributeFlags.c)
 *     NtfsRedoAttribute @ 0x1C01B83FC (NtfsRedoAttribute.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C01BBC34 (NtfsBlockMftRecordAllocation.c)
 *     NtfsRenameToPrivateDir @ 0x1C01BF33C (NtfsRenameToPrivateDir.c)
 *     NtfsBuildCorruptionDescSimple @ 0x1C01C4BDC (NtfsBuildCorruptionDescSimple.c)
 *     NtfsBuildCorruptionDesc_BadClusters @ 0x1C01C4CA0 (NtfsBuildCorruptionDesc_BadClusters.c)
 *     NtfsBuildCorruptionDesc_Connect @ 0x1C01C4D88 (NtfsBuildCorruptionDesc_Connect.c)
 *     NtfsBuildCorruptionDesc_IndexAttribute @ 0x1C01C4E98 (NtfsBuildCorruptionDesc_IndexAttribute.c)
 *     NtfsBuildCorruptionDesc_IndexCycle @ 0x1C01C4F60 (NtfsBuildCorruptionDesc_IndexCycle.c)
 *     NtfsBuildCorruptionDesc_IndexEntry @ 0x1C01C5074 (NtfsBuildCorruptionDesc_IndexEntry.c)
 *     NtfsBuildCorruptionDesc_IndexOffset @ 0x1C01C5184 (NtfsBuildCorruptionDesc_IndexOffset.c)
 *     NtfsBuildCorruptionDesc_IndexOrder @ 0x1C01C5274 (NtfsBuildCorruptionDesc_IndexOrder.c)
 *     NtfsBuildCorruptionDesc_IndexSort @ 0x1C01C533C (NtfsBuildCorruptionDesc_IndexSort.c)
 *     NtfsBuildCorruptionDesc_IndexSubtree @ 0x1C01C5428 (NtfsBuildCorruptionDesc_IndexSubtree.c)
 *     NtfsBuildPathNameForEventLog @ 0x1C01C6760 (NtfsBuildPathNameForEventLog.c)
 *     NtfsInitializeCorruptionReference @ 0x1C01C7DBC (NtfsInitializeCorruptionReference.c)
 *     NtfsLookupModuleForAddress @ 0x1C01C8B48 (NtfsLookupModuleForAddress.c)
 *     NtfsResizeCorruptionBuffer @ 0x1C01C9270 (NtfsResizeCorruptionBuffer.c)
 *     NtfsQueryAlternateNameInfo @ 0x1C01D5004 (NtfsQueryAlternateNameInfo.c)
 *     NtfsSetShortNameInfo @ 0x1C01D6058 (NtfsSetShortNameInfo.c)
 *     NtfsWalkDownTreeOnDisk @ 0x1C01D8110 (NtfsWalkDownTreeOnDisk.c)
 *     NtfsAddLcnMatchToList @ 0x1C01D8EF0 (NtfsAddLcnMatchToList.c)
 *     NtfsAddLinkInformationToBuffer @ 0x1C01D925C (NtfsAddLinkInformationToBuffer.c)
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x1C01D95A0 (NtfsAddStreamLayoutEntryToBuffer.c)
 *     NtfsCallQueryTieringRegionIoctl @ 0x1C01DA344 (NtfsCallQueryTieringRegionIoctl.c)
 *     NtfsFindBySidWorker @ 0x1C01DEB20 (NtfsFindBySidWorker.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C01DECD4 (NtfsFindFilesOwnedBySid.c)
 *     NtfsGetMftRecord @ 0x1C01DF614 (NtfsGetMftRecord.c)
 *     NtfsGetStatisticsEx @ 0x1C01DFFD4 (NtfsGetStatisticsEx.c)
 *     NtfsGetVolumeBitmap @ 0x1C01E06E0 (NtfsGetVolumeBitmap.c)
 *     NtfsLookupStreamFromCluster @ 0x1C01E1D48 (NtfsLookupStreamFromCluster.c)
 *     NtfsQueryBadRanges @ 0x1C01E3F04 (NtfsQueryBadRanges.c)
 *     NtfsQueryFileLayout @ 0x1C01E4E64 (NtfsQueryFileLayout.c)
 *     NtfsQueryGlobalCorruptionStateWorker @ 0x1C01E6E30 (NtfsQueryGlobalCorruptionStateWorker.c)
 *     NtfsQueryRegionInfo @ 0x1C01E74C4 (NtfsQueryRegionInfo.c)
 *     NtfsRepairCopies @ 0x1C01EA008 (NtfsRepairCopies.c)
 *     NtfsRepairCopiesInternal @ 0x1C01EA8E4 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubData @ 0x1C01EBB10 (NtfsScrubData.c)
 *     NtfsWriteRawEncrypted @ 0x1C01F59F4 (NtfsWriteRawEncrypted.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C01F8E1C (NtfsGetIndexEntryValueFromHint.c)
 *     NtfsGrowLookupStack @ 0x1C01F9348 (NtfsGrowLookupStack.c)
 *     NtfsGrowNameBuffer @ 0x1C01FAC30 (NtfsGrowNameBuffer.c)
 *     WppTraceCallback @ 0x1C01FB010 (WppTraceCallback.c)
 *     NtfsCommonQueryQuota @ 0x1C01FBCA0 (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1C01FC180 (NtfsCommonSetQuota.c)
 *     NtfsPackQuotaInfo @ 0x1C01FEDC8 (NtfsPackQuotaInfo.c)
 *     NtfsPrepareForDelete @ 0x1C01FF12C (NtfsPrepareForDelete.c)
 *     NtfsSaveQuotaFlags @ 0x1C020038C (NtfsSaveQuotaFlags.c)
 *     NtfsUpdateQuotaDefaults @ 0x1C0200E2C (NtfsUpdateQuotaDefaults.c)
 *     AnalysisPass @ 0x1C02043A8 (AnalysisPass.c)
 *     DoAction @ 0x1C0204D20 (DoAction.c)
 *     NtfsWalkAndUpdateSecurityStream @ 0x1C020C2C8 (NtfsWalkAndUpdateSecurityStream.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C020CBD8 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C0210AB4 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsReduceFRNArray @ 0x1C02133D4 (NtfsReduceFRNArray.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C0213D34 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsRepairLogAddData @ 0x1C0215678 (NtfsRepairLogAddData.c)
 *     NtfsRepairLogAddMsg @ 0x1C02157D8 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairLogGrowBuffer @ 0x1C0216C50 (NtfsRepairLogGrowBuffer.c)
 *     NtfsRepairSwapAttributes @ 0x1C0217688 (NtfsRepairSwapAttributes.c)
 *     NtfsRepairWriteEventWithLimit @ 0x1C0217AE8 (NtfsRepairWriteEventWithLimit.c)
 *     NtfsVerifyAndFixAllocationsForBadFRS @ 0x1C0217F74 (NtfsVerifyAndFixAllocationsForBadFRS.c)
 *     NtfsVerifyAndFixAllocationsForFRSAllocate @ 0x1C0218540 (NtfsVerifyAndFixAllocationsForFRSAllocate.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C021897C (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C0218DF0 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsVerifyAttributeRecord @ 0x1C021AF40 (NtfsVerifyAttributeRecord.c)
 *     NtfsAdjustStorageReserveClusterCount @ 0x1C021C464 (NtfsAdjustStorageReserveClusterCount.c)
 *     NtfsRepairStorageReserve @ 0x1C021DF70 (NtfsRepairStorageReserve.c)
 *     TxfAsynchronousRmShutdown @ 0x1C02219DC (TxfAsynchronousRmShutdown.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C0221CB8 (TxfBuildIsolatedNormalizedName.c)
 *     TxfMakeSpaceInStreamIsoInfo @ 0x1C0224B7C (TxfMakeSpaceInStreamIsoInfo.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C0229198 (TxfFsctlListTransLockedFiles.c)
 *     TxfOpenFileCheckId @ 0x1C022B93C (TxfOpenFileCheckId.c)
 *     TxfFilterDirectoryQuery @ 0x1C022CEF8 (TxfFilterDirectoryQuery.c)
 *     TxfLogOldStreamData @ 0x1C022FCC0 (TxfLogOldStreamData.c)
 *     TxfCLRAndUndoWriteFile @ 0x1C0232C3C (TxfCLRAndUndoWriteFile.c)
 *     TxfCopyDataRange @ 0x1C0233DB4 (TxfCopyDataRange.c)
 *     TxfDoAddRemoveNameWork @ 0x1C0234478 (TxfDoAddRemoveNameWork.c)
 *     TxfDoSetShortNameWork @ 0x1C0235FAC (TxfDoSetShortNameWork.c)
 *     TxfPrepareToRenameDirectoryOnRollback @ 0x1C02376B0 (TxfPrepareToRenameDirectoryOnRollback.c)
 *     TxfRedoRenameStream @ 0x1C023CB60 (TxfRedoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C023D98C (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoWriteFile @ 0x1C023F5A4 (TxfRedoWriteFile.c)
 *     TxfTransSetAttrSizes @ 0x1C0243DFC (TxfTransSetAttrSizes.c)
 *     TxfUndoRenameStream @ 0x1C0248320 (TxfUndoRenameStream.c)
 *     NtfsLogEventInternal @ 0x1C024AA40 (NtfsLogEventInternal.c)
 *     NtOfsUpdateRecord @ 0x1C024BADC (NtOfsUpdateRecord.c)
 *     SetKeyTable @ 0x1C024DEAC (SetKeyTable.c)
 *     EfsFileControl @ 0x1C024E440 (EfsFileControl.c)
 *     EfsSetEfsStreamInfo @ 0x1C024FCB0 (EfsSetEfsStreamInfo.c)
 *     EfspValidateAndParseFsctl @ 0x1C0250B38 (EfspValidateAndParseFsctl.c)
 *     EfspPostCreatePrepareAndSendFsctl @ 0x1C0251BEC (EfspPostCreatePrepareAndSendFsctl.c)
 *     EdppCreateContextBlock @ 0x1C02522BC (EdppCreateContextBlock.c)
 *     EfsReadEfsData @ 0x1C0253E4C (EfsReadEfsData.c)
 *     EfspCopyAesKeyBlob @ 0x1C0254C2C (EfspCopyAesKeyBlob.c)
 *     EfspCopyEfsKeyBlob @ 0x1C0254F0C (EfspCopyEfsKeyBlob.c)
 *     EfspCreateStreamTransitionMetadata @ 0x1C0254F98 (EfspCreateStreamTransitionMetadata.c)
 *     EfspGetFilePathExtension @ 0x1C025514C (EfspGetFilePathExtension.c)
 *     EfspGetRequestorProcessName @ 0x1C0255348 (EfspGetRequestorProcessName.c)
 *     EfspGetSetEfsStreamTransitionMetadata @ 0x1C0255870 (EfspGetSetEfsStreamTransitionMetadata.c)
 *     FsLibRangeTrackGrowArray @ 0x1C0259ECC (FsLibRangeTrackGrowArray.c)
 *     FsLibRangeTrackInsertNewRange @ 0x1C025A0CC (FsLibRangeTrackInsertNewRange.c)
 *     FsLibIssueDeviceIoControl @ 0x1C025AC88 (FsLibIssueDeviceIoControl.c)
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
