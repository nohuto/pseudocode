/*
 * XREFs of memmove @ 0x1C002D000
 * Callers:
 *     NtfsUpdateCcbsForLcbMove @ 0x1C00011A8 (NtfsUpdateCcbsForLcbMove.c)
 *     NtfsReserveClusters @ 0x1C0002E7C (NtfsReserveClusters.c)
 *     NtfsFinishBuffers @ 0x1C00038E8 (NtfsFinishBuffers.c)
 *     NtfsPrepareCompressedWriteBuffer @ 0x1C0004F8C (NtfsPrepareCompressedWriteBuffer.c)
 *     NtfsPrepareSimpleBuffers @ 0x1C00092C0 (NtfsPrepareSimpleBuffers.c)
 *     NtfsLookupRealAllocation @ 0x1C0009F70 (NtfsLookupRealAllocation.c)
 *     LfsFlushLfcb @ 0x1C000BC70 (LfsFlushLfcb.c)
 *     NtfsCheckMappingPairs @ 0x1C000D8C0 (NtfsCheckMappingPairs.c)
 *     NtfsAddAllocationForResidentWrite @ 0x1C00145B0 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsDefineNtfsMcbRange @ 0x1C0015148 (NtfsDefineNtfsMcbRange.c)
 *     NtfsNonCachedResidentRead @ 0x1C0015724 (NtfsNonCachedResidentRead.c)
 *     NtfsResidentWrite @ 0x1C0021ACC (NtfsResidentWrite.c)
 *     NtfsExtendRestartTable @ 0x1C00227EC (NtfsExtendRestartTable.c)
 *     NtfsSetOrClearBitsUsingBaseMcb @ 0x1C0022B00 (NtfsSetOrClearBitsUsingBaseMcb.c)
 *     NtfsTransferMaxDataSetRanges @ 0x1C0023774 (NtfsTransferMaxDataSetRanges.c)
 *     TxfAddSavedDeletedLink @ 0x1C0023DB8 (TxfAddSavedDeletedLink.c)
 *     TxfCheckName @ 0x1C00261A0 (TxfCheckName.c)
 *     NtfsInitializeDirectory @ 0x1C0029044 (NtfsInitializeDirectory.c)
 *     TxfUpdateTmInstanceSecurityDescriptor @ 0x1C0029550 (TxfUpdateTmInstanceSecurityDescriptor.c)
 *     NtfsInsertNewRange @ 0x1C002A164 (NtfsInsertNewRange.c)
 *     NtfsGrowMcbArray @ 0x1C002A558 (NtfsGrowMcbArray.c)
 *     NtfsGetLastVcnForNewMappingPairSize @ 0x1C003AA78 (NtfsGetLastVcnForNewMappingPairSize.c)
 *     NtfsBuildAlignedMdl @ 0x1C003D92C (NtfsBuildAlignedMdl.c)
 *     NtfsCopyAlignedMdlDataForRead @ 0x1C003DF70 (NtfsCopyAlignedMdlDataForRead.c)
 *     NtfsCopyFromMdl @ 0x1C003E124 (NtfsCopyFromMdl.c)
 *     NtfsCopyIntoMdl @ 0x1C003E348 (NtfsCopyIntoMdl.c)
 *     NtfsCollapseRanges @ 0x1C00448E8 (NtfsCollapseRanges.c)
 *     NtfsMftViewExpandCounterArrayHeads @ 0x1C00455DC (NtfsMftViewExpandCounterArrayHeads.c)
 *     NtfsAppendNameToParent @ 0x1C0045730 (NtfsAppendNameToParent.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsRepairRecoverOrphanFile @ 0x1C0049898 (NtfsRepairRecoverOrphanFile.c)
 *     NtfsRepairTrackFileName @ 0x1C0049EAC (NtfsRepairTrackFileName.c)
 *     NtfsSortFileRecord @ 0x1C004A704 (NtfsSortFileRecord.c)
 *     NtfsFileNameViaLcb @ 0x1C004B748 (NtfsFileNameViaLcb.c)
 *     TxfClearDir @ 0x1C004FEF4 (TxfClearDir.c)
 *     TxfExtendTopsStream @ 0x1C0051730 (TxfExtendTopsStream.c)
 *     TxfCollapseWriteEntries @ 0x1C0053CFC (TxfCollapseWriteEntries.c)
 *     TxfPTRDORCheckBufferSize @ 0x1C00540EC (TxfPTRDORCheckBufferSize.c)
 *     NtfsLogEvent @ 0x1C0054C60 (NtfsLogEvent.c)
 *     EfspConstructNewPfileHeader @ 0x1C0056F08 (EfspConstructNewPfileHeader.c)
 *     rijndaelKeySched @ 0x1C0059744 (rijndaelKeySched.c)
 *     CreateNewEventEntry @ 0x1C005A834 (CreateNewEventEntry.c)
 *     FsLibSummarizeVolumePerfData @ 0x1C00A354C (FsLibSummarizeVolumePerfData.c)
 *     FsLibSummarizeVolumeIoTypeGroupPerfData @ 0x1C00A37DC (FsLibSummarizeVolumeIoTypeGroupPerfData.c)
 *     NtfsSetRenameInfo @ 0x1C00A6F34 (NtfsSetRenameInfo.c)
 *     NtfsLookupEntry @ 0x1C00A97C4 (NtfsLookupEntry.c)
 *     NtfsRemoveLink @ 0x1C00A9C60 (NtfsRemoveLink.c)
 *     NtfsRenameLcb @ 0x1C00AA77C (NtfsRenameLcb.c)
 *     NtfsReserveCcbNamesInLcb @ 0x1C00AA8C8 (NtfsReserveCcbNamesInLcb.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C00AABFC (NtfsRemoveLinkViaFlags.c)
 *     NtfsMoveLcb @ 0x1C00AAFD4 (NtfsMoveLcb.c)
 *     NtfsSetLinkInfo @ 0x1C00AB80C (NtfsSetLinkInfo.c)
 *     NtfsQueryStreamsInfo @ 0x1C00AFBD4 (NtfsQueryStreamsInfo.c)
 *     NtfsRestartRemoveAttribute @ 0x1C00B03C8 (NtfsRestartRemoveAttribute.c)
 *     NtfsSetTotalAllocatedField @ 0x1C00B0404 (NtfsSetTotalAllocatedField.c)
 *     NtfsChangeAttributeCompression @ 0x1C00B0B6C (NtfsChangeAttributeCompression.c)
 *     NtfsDeleteEa @ 0x1C00B148C (NtfsDeleteEa.c)
 *     NtfsCommonSetEa @ 0x1C00B20D4 (NtfsCommonSetEa.c)
 *     NtfsAppendEa @ 0x1C00B27FC (NtfsAppendEa.c)
 *     NtfsAddRecentlyDeallocated @ 0x1C00B6EA4 (NtfsAddRecentlyDeallocated.c)
 *     NtfsAddDelWindow @ 0x1C00B70FC (NtfsAddDelWindow.c)
 *     NtfsInsertCachedLcnAtIndex @ 0x1C00B72C8 (NtfsInsertCachedLcnAtIndex.c)
 *     NtfsShrinkLengthInCachedLcn @ 0x1C00B7974 (NtfsShrinkLengthInCachedLcn.c)
 *     NtfsGrowLengthInCachedLcn @ 0x1C00B8108 (NtfsGrowLengthInCachedLcn.c)
 *     NtfsSetDispositionInfo @ 0x1C00BACB4 (NtfsSetDispositionInfo.c)
 *     NtfsDeallocateRecord @ 0x1C00BB540 (NtfsDeallocateRecord.c)
 *     NtfsAddDeallocatedRecords @ 0x1C00BCFCC (NtfsAddDeallocatedRecords.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00C1220 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00C14A8 (NtfsUpdateDuplicateInfo.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C00C2440 (NtfsUpdateFileNameInIndex.c)
 *     NtfsWriteLog @ 0x1C00C2CB0 (NtfsWriteLog.c)
 *     LfsWriteLogRecordIntoLogPage @ 0x1C00C4110 (LfsWriteLogRecordIntoLogPage.c)
 *     NtfsUpdateStandardInformation @ 0x1C00C4C90 (NtfsUpdateStandardInformation.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00C5060 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsCheckpointVolume @ 0x1C00C7130 (NtfsCheckpointVolume.c)
 *     NtfsQueryEaUserEaList @ 0x1C00CCD58 (NtfsQueryEaUserEaList.c)
 *     NtfsCommonQueryEa @ 0x1C00CD050 (NtfsCommonQueryEa.c)
 *     NtfsReadUsnWorker @ 0x1C00CE390 (NtfsReadUsnWorker.c)
 *     NtfsGetReparsePoint @ 0x1C00CEDC4 (NtfsGetReparsePoint.c)
 *     NtfsReadUsnJournal @ 0x1C00CF3D0 (NtfsReadUsnJournal.c)
 *     NtfsRestartIndexEnumeration @ 0x1C00D01A0 (NtfsRestartIndexEnumeration.c)
 *     NtfsQueryDirectory @ 0x1C00D1BC0 (NtfsQueryDirectory.c)
 *     NtfsContinueIndexEnumeration @ 0x1C00D4170 (NtfsContinueIndexEnumeration.c)
 *     FindFirstIndexEntry @ 0x1C00D49E0 (FindFirstIndexEntry.c)
 *     BinarySearchIndex @ 0x1C00D4E60 (BinarySearchIndex.c)
 *     NtfsReadMftRecord @ 0x1C00D7400 (NtfsReadMftRecord.c)
 *     NtfsBuildRelativeName @ 0x1C00D8B40 (NtfsBuildRelativeName.c)
 *     NtfsUpdateNormalizedName @ 0x1C00D9290 (NtfsUpdateNormalizedName.c)
 *     NtfsDeleteFile @ 0x1C00D9620 (NtfsDeleteFile.c)
 *     NtfsQueryNameInfo @ 0x1C00DA8C0 (NtfsQueryNameInfo.c)
 *     DeleteFromIndex @ 0x1C00DB498 (DeleteFromIndex.c)
 *     DeleteSimple @ 0x1C00DB980 (DeleteSimple.c)
 *     NtfsRestartInsertSimpleAllocation @ 0x1C00DBD14 (NtfsRestartInsertSimpleAllocation.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00DBDC8 (NtfsDeleteAttributeRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00DF5F0 (NtfsCreateAttributeWithValue.c)
 *     NtfsPurgeKernelEA @ 0x1C00E24EC (NtfsPurgeKernelEA.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E2830 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsBuildBufferedDeviceControlIrp @ 0x1C00E48DC (NtfsBuildBufferedDeviceControlIrp.c)
 *     NtfsPrefetchFile @ 0x1C00E4A10 (NtfsPrefetchFile.c)
 *     InsertWithBufferSplit @ 0x1C00E906C (InsertWithBufferSplit.c)
 *     NtOfsPutData @ 0x1C00EAC34 (NtOfsPutData.c)
 *     NtfsConvertToNonresident @ 0x1C00EC28C (NtfsConvertToNonresident.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C00EC9F0 (NtfsCreateNonresidentWithValue.c)
 *     NtfsRestartInsertAttribute @ 0x1C00ED51C (NtfsRestartInsertAttribute.c)
 *     NtfsAddAttributeAllocation @ 0x1C00EDF28 (NtfsAddAttributeAllocation.c)
 *     NtfsRestartChangeMapping @ 0x1C00EFD50 (NtfsRestartChangeMapping.c)
 *     NtfsGetHighestVcn @ 0x1C00EFE24 (NtfsGetHighestVcn.c)
 *     NtfsCreateLcb @ 0x1C00F14C0 (NtfsCreateLcb.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00F4BB0 (NtfsOpenAttributeInExistingFile.c)
 *     TxfOpenFileProcessing @ 0x1C00F8E70 (TxfOpenFileProcessing.c)
 *     NtfsCreateScb @ 0x1C00FE670 (NtfsCreateScb.c)
 *     NtfsCommonCreate @ 0x1C0100F00 (NtfsCommonCreate.c)
 *     NtfsFindStartingNode @ 0x1C01048B0 (NtfsFindStartingNode.c)
 *     NtfsFindPrefix @ 0x1C0105810 (NtfsFindPrefix.c)
 *     NtfsParseNameForCreate @ 0x1C010E49C (NtfsParseNameForCreate.c)
 *     NtfsGetReparsePointValue @ 0x1C010F96C (NtfsGetReparsePointValue.c)
 *     NtfsNormalizeSecurityDescriptor @ 0x1C0110184 (NtfsNormalizeSecurityDescriptor.c)
 *     LfsWriteRestartArea @ 0x1C0110EB0 (LfsWriteRestartArea.c)
 *     LfsAllocateLbcb @ 0x1C0111DD8 (LfsAllocateLbcb.c)
 *     NtfsRestartDeleteSimpleRoot @ 0x1C0112DA4 (NtfsRestartDeleteSimpleRoot.c)
 *     NtfsRestartInsertSimpleRoot @ 0x1C01130B8 (NtfsRestartInsertSimpleRoot.c)
 *     NtfsRestartChangeAttributeSize @ 0x1C01131D8 (NtfsRestartChangeAttributeSize.c)
 *     NtfsCompactCachedRuns @ 0x1C0114FFC (NtfsCompactCachedRuns.c)
 *     NtfsDeleteDelWindow @ 0x1C0115270 (NtfsDeleteDelWindow.c)
 *     NtfsGenerateDosName @ 0x1C0116920 (NtfsGenerateDosName.c)
 *     PushIndexRoot @ 0x1C0116C98 (PushIndexRoot.c)
 *     NtfsQueryEaSimpleScan @ 0x1C0118C94 (NtfsQueryEaSimpleScan.c)
 *     NtfsGrowCachedRuns @ 0x1C01191B4 (NtfsGrowCachedRuns.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C011A1C4 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsQueryFsAttributeInfo @ 0x1C011A7F4 (NtfsQueryFsAttributeInfo.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C011BDA4 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtOfsReadRecords @ 0x1C011D2B8 (NtOfsReadRecords.c)
 *     NtfsBuildPathNameForEventLog @ 0x1C011DCC0 (NtfsBuildPathNameForEventLog.c)
 *     NtfsSendTrimRequestToStorage @ 0x1C011F838 (NtfsSendTrimRequestToStorage.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x1C0121680 (TxfInsertNamesIntoParentIsoTree.c)
 *     TxfInsertIsoNames @ 0x1C0121AC4 (TxfInsertIsoNames.c)
 *     TxfAllocateAndStoreNameForTxfLogging @ 0x1C01247F0 (TxfAllocateAndStoreNameForTxfLogging.c)
 *     TxfBuildNameWalkUpFunction @ 0x1C0124D70 (TxfBuildNameWalkUpFunction.c)
 *     TxfAllocateFullFilePathForChangeNotify @ 0x1C012C100 (TxfAllocateFullFilePathForChangeNotify.c)
 *     TxfWriteUsnRecordsAtCommit @ 0x1C012C838 (TxfWriteUsnRecordsAtCommit.c)
 *     TxfSaveUsnJournalEntryForCommit @ 0x1C012D868 (TxfSaveUsnJournalEntryForCommit.c)
 *     TxfCheckPathComponent @ 0x1C012E0E8 (TxfCheckPathComponent.c)
 *     NtfsGetStatistics @ 0x1C012EE64 (NtfsGetStatistics.c)
 *     NtfsWriteCorruptLogHeaderUnit @ 0x1C012FBF8 (NtfsWriteCorruptLogHeaderUnit.c)
 *     TxfFsctlQueryRmInformation @ 0x1C0131AD8 (TxfFsctlQueryRmInformation.c)
 *     NtfsGrowStandardInformation @ 0x1C0132850 (NtfsGrowStandardInformation.c)
 *     MoveAttributeToOwnRecord @ 0x1C0132E20 (MoveAttributeToOwnRecord.c)
 *     CreateAttributeList @ 0x1C0133A04 (CreateAttributeList.c)
 *     SplitFileRecord @ 0x1C0133CE0 (SplitFileRecord.c)
 *     NtfsRestartWriteEndOfFileRecord @ 0x1C01346C0 (NtfsRestartWriteEndOfFileRecord.c)
 *     NtfsAddToAttributeList @ 0x1C0135CA4 (NtfsAddToAttributeList.c)
 *     TxfAllocateTxfScb @ 0x1C0136738 (TxfAllocateTxfScb.c)
 *     LfsReadPage @ 0x1C0137FBC (LfsReadPage.c)
 *     NtfsSetFsLabelInfo @ 0x1C01393DC (NtfsSetFsLabelInfo.c)
 *     NtfsUpdateAttributeTable @ 0x1C01396C0 (NtfsUpdateAttributeTable.c)
 *     NtfsQueryLinksInfo @ 0x1C0139C98 (NtfsQueryLinksInfo.c)
 *     NtfsRestartChangeValue @ 0x1C013B540 (NtfsRestartChangeValue.c)
 *     NtfsCreatePrerestartScb @ 0x1C013EE3C (NtfsCreatePrerestartScb.c)
 *     NtfsMountVolume @ 0x1C014147C (NtfsMountVolume.c)
 *     NtfsGetOwnerId @ 0x1C0146D20 (NtfsGetOwnerId.c)
 *     NtfsInitializeFileInDirectory @ 0x1C014A0F4 (NtfsInitializeFileInDirectory.c)
 *     TxfStartRm @ 0x1C014FEA4 (TxfStartRm.c)
 *     LfsOpenLogFile @ 0x1C0153B78 (LfsOpenLogFile.c)
 *     LfsRestartLogFile @ 0x1C0153EFC (LfsRestartLogFile.c)
 *     NtfsQueryViewIndex @ 0x1C015598C (NtfsQueryViewIndex.c)
 *     NtfsInitializeViewIndexSearchKey @ 0x1C01565C8 (NtfsInitializeViewIndexSearchKey.c)
 *     TxfSortedArrayAddItem @ 0x1C0156714 (TxfSortedArrayAddItem.c)
 *     InitializeRestartState @ 0x1C01592F8 (InitializeRestartState.c)
 *     LfsReadRestartArea @ 0x1C015A164 (LfsReadRestartArea.c)
 *     NtfsUpdateVolumeInfo @ 0x1C015B1D0 (NtfsUpdateVolumeInfo.c)
 *     EfspVolumeGetName @ 0x1C015B660 (EfspVolumeGetName.c)
 *     NtfsGetVolumeInformation @ 0x1C015C0A4 (NtfsGetVolumeInformation.c)
 *     NtfsGetPositionInSharedResourceList @ 0x1C015C8D8 (NtfsGetPositionInSharedResourceList.c)
 *     NtfsTelemetryReadIoPerfRegistry @ 0x1C015D514 (NtfsTelemetryReadIoPerfRegistry.c)
 *     NtfsSetupUsnJournal @ 0x1C015FCB8 (NtfsSetupUsnJournal.c)
 *     LfsFindLastLsn @ 0x1C01618B4 (LfsFindLastLsn.c)
 *     TxfCleanTxfDir @ 0x1C01667FC (TxfCleanTxfDir.c)
 *     LfsCopyReadLogRecord @ 0x1C0166E4C (LfsCopyReadLogRecord.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C0197C34 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsCleanFileRecordAlready @ 0x1C019908C (NtfsCleanFileRecordAlready.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C0199160 (NtfsConsolidateAllFileRecords.c)
 *     NtfsFindNameViaFlags @ 0x1C019B534 (NtfsFindNameViaFlags.c)
 *     NtfsMergeFileRecords @ 0x1C019B8FC (NtfsMergeFileRecords.c)
 *     NtfsModifyAttributeFlags @ 0x1C019C454 (NtfsModifyAttributeFlags.c)
 *     NtfsRedoAttribute @ 0x1C019D1BC (NtfsRedoAttribute.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C01A07A4 (NtfsBlockMftRecordAllocation.c)
 *     NtfsRenameToPrivateDir @ 0x1C01A3D8C (NtfsRenameToPrivateDir.c)
 *     NtfsBuildCorruptionDescSimple @ 0x1C01A92D8 (NtfsBuildCorruptionDescSimple.c)
 *     NtfsBuildCorruptionDesc_BadClusters @ 0x1C01A939C (NtfsBuildCorruptionDesc_BadClusters.c)
 *     NtfsBuildCorruptionDesc_Connect @ 0x1C01A948C (NtfsBuildCorruptionDesc_Connect.c)
 *     NtfsBuildCorruptionDesc_IndexAttribute @ 0x1C01A95B4 (NtfsBuildCorruptionDesc_IndexAttribute.c)
 *     NtfsBuildCorruptionDesc_IndexCycle @ 0x1C01A967C (NtfsBuildCorruptionDesc_IndexCycle.c)
 *     NtfsBuildCorruptionDesc_IndexEntry @ 0x1C01A97A4 (NtfsBuildCorruptionDesc_IndexEntry.c)
 *     NtfsBuildCorruptionDesc_IndexOffset @ 0x1C01A98C0 (NtfsBuildCorruptionDesc_IndexOffset.c)
 *     NtfsBuildCorruptionDesc_IndexOrder @ 0x1C01A99C4 (NtfsBuildCorruptionDesc_IndexOrder.c)
 *     NtfsBuildCorruptionDesc_IndexSort @ 0x1C01A9A8C (NtfsBuildCorruptionDesc_IndexSort.c)
 *     NtfsBuildCorruptionDesc_IndexSubtree @ 0x1C01A9B8C (NtfsBuildCorruptionDesc_IndexSubtree.c)
 *     NtfsInitializeCorruptionReference @ 0x1C01ABCE0 (NtfsInitializeCorruptionReference.c)
 *     NtfsLookupModuleForAddress @ 0x1C01AC8C0 (NtfsLookupModuleForAddress.c)
 *     NtfsResizeCorruptionBuffer @ 0x1C01ACF9C (NtfsResizeCorruptionBuffer.c)
 *     NtfsQueryAlternateNameInfo @ 0x1C01B8334 (NtfsQueryAlternateNameInfo.c)
 *     NtfsSetShortNameInfo @ 0x1C01B9328 (NtfsSetShortNameInfo.c)
 *     NtfsAddLcnMatchToList @ 0x1C01BB754 (NtfsAddLcnMatchToList.c)
 *     NtfsAddLinkInformationToBuffer @ 0x1C01BBAA4 (NtfsAddLinkInformationToBuffer.c)
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x1C01BBDE0 (NtfsAddStreamLayoutEntryToBuffer.c)
 *     NtfsCallQueryTieringRegionIoctl @ 0x1C01BC528 (NtfsCallQueryTieringRegionIoctl.c)
 *     NtfsFindBySidWorker @ 0x1C01C03C0 (NtfsFindBySidWorker.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C01C0564 (NtfsFindFilesOwnedBySid.c)
 *     NtfsGetMftRecord @ 0x1C01C0E48 (NtfsGetMftRecord.c)
 *     NtfsGetStatisticsEx @ 0x1C01C1FD8 (NtfsGetStatisticsEx.c)
 *     NtfsGetVolumeBitmap @ 0x1C01C26D4 (NtfsGetVolumeBitmap.c)
 *     NtfsLookupStreamFromCluster @ 0x1C01C3CC4 (NtfsLookupStreamFromCluster.c)
 *     NtfsQueryBadRanges @ 0x1C01C5D64 (NtfsQueryBadRanges.c)
 *     NtfsQueryFileLayout @ 0x1C01C6C1C (NtfsQueryFileLayout.c)
 *     NtfsQueryGlobalCorruptionStateWorker @ 0x1C01C8A70 (NtfsQueryGlobalCorruptionStateWorker.c)
 *     NtfsQueryRegionInfo @ 0x1C01C9094 (NtfsQueryRegionInfo.c)
 *     NtfsRepairCopies @ 0x1C01CAEE0 (NtfsRepairCopies.c)
 *     NtfsRepairCopiesInternal @ 0x1C01CB790 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubData @ 0x1C01CC968 (NtfsScrubData.c)
 *     NtfsWriteRawEncrypted @ 0x1C01D480C (NtfsWriteRawEncrypted.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C01D7A28 (NtfsGetIndexEntryValueFromHint.c)
 *     NtfsGrowLookupStack @ 0x1C01D7F30 (NtfsGrowLookupStack.c)
 *     NtfsRestartDeleteSimpleAllocation @ 0x1C01D826C (NtfsRestartDeleteSimpleAllocation.c)
 *     NtfsGrowNameBuffer @ 0x1C01D96F8 (NtfsGrowNameBuffer.c)
 *     WppTraceCallback @ 0x1C01D9A90 (WppTraceCallback.c)
 *     NtfsCommonQueryQuota @ 0x1C01DA6D4 (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1C01DAB88 (NtfsCommonSetQuota.c)
 *     NtfsPackQuotaInfo @ 0x1C01DD348 (NtfsPackQuotaInfo.c)
 *     NtfsPrepareForDelete @ 0x1C01DD65C (NtfsPrepareForDelete.c)
 *     NtfsSaveQuotaFlags @ 0x1C01DE794 (NtfsSaveQuotaFlags.c)
 *     NtfsUpdateQuotaDefaults @ 0x1C01DF120 (NtfsUpdateQuotaDefaults.c)
 *     AnalysisPass @ 0x1C01E0D78 (AnalysisPass.c)
 *     DoAction @ 0x1C01E15D4 (DoAction.c)
 *     NtfsWalkAndUpdateSecurityStream @ 0x1C01E7574 (NtfsWalkAndUpdateSecurityStream.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C01E7CF0 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C01EBAC8 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsReduceFRNArray @ 0x1C01EE09C (NtfsReduceFRNArray.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C01EE9C8 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsRepairLogAddData @ 0x1C01F01B8 (NtfsRepairLogAddData.c)
 *     NtfsRepairLogAddMsg @ 0x1C01F0310 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairLogGrowBuffer @ 0x1C01F1544 (NtfsRepairLogGrowBuffer.c)
 *     NtfsRepairSwapAttributes @ 0x1C01F1F28 (NtfsRepairSwapAttributes.c)
 *     NtfsRepairWriteEventWithLimit @ 0x1C01F2364 (NtfsRepairWriteEventWithLimit.c)
 *     NtfsVerifyAndFixAllocationsForBadFRS @ 0x1C01F27BC (NtfsVerifyAndFixAllocationsForBadFRS.c)
 *     NtfsVerifyAndFixAllocationsForFRSAllocate @ 0x1C01F2D70 (NtfsVerifyAndFixAllocationsForFRSAllocate.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C01F3198 (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C01F35F8 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsVerifyAttributeRecord @ 0x1C01F5710 (NtfsVerifyAttributeRecord.c)
 *     TxfAsynchronousRmShutdown @ 0x1C01F9840 (TxfAsynchronousRmShutdown.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C01F9B00 (TxfBuildIsolatedNormalizedName.c)
 *     TxfMakeSpaceInStreamIsoInfo @ 0x1C01FC864 (TxfMakeSpaceInStreamIsoInfo.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C0200924 (TxfFsctlListTransLockedFiles.c)
 *     TxfOpenFileCheckId @ 0x1C0202F40 (TxfOpenFileCheckId.c)
 *     TxfFilterDirectoryQuery @ 0x1C0204468 (TxfFilterDirectoryQuery.c)
 *     TxfLogOldStreamData @ 0x1C0206F94 (TxfLogOldStreamData.c)
 *     TxfCLRAndUndoWriteFile @ 0x1C0209C94 (TxfCLRAndUndoWriteFile.c)
 *     TxfCopyDataRange @ 0x1C020AD64 (TxfCopyDataRange.c)
 *     TxfDoAddRemoveNameWork @ 0x1C020B3DC (TxfDoAddRemoveNameWork.c)
 *     TxfDoSetShortNameWork @ 0x1C020CD94 (TxfDoSetShortNameWork.c)
 *     TxfPrepareToRenameDirectoryOnRollback @ 0x1C020E204 (TxfPrepareToRenameDirectoryOnRollback.c)
 *     TxfRedoRenameStream @ 0x1C0213220 (TxfRedoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C0214038 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoWriteFile @ 0x1C0215BBC (TxfRedoWriteFile.c)
 *     TxfTransSetAttrSizes @ 0x1C021A170 (TxfTransSetAttrSizes.c)
 *     TxfUndoRenameStream @ 0x1C021E4F8 (TxfUndoRenameStream.c)
 *     NtfsLogEventInternal @ 0x1C02215B8 (NtfsLogEventInternal.c)
 *     NtOfsUpdateRecord @ 0x1C02225A0 (NtOfsUpdateRecord.c)
 *     SetKeyTable @ 0x1C0224544 (SetKeyTable.c)
 *     EfsFileControl @ 0x1C0224980 (EfsFileControl.c)
 *     EfsSetEfsStreamInfo @ 0x1C0225C20 (EfsSetEfsStreamInfo.c)
 *     EfspValidateAndParseFsctl @ 0x1C022695C (EfspValidateAndParseFsctl.c)
 *     EfspPostCreatePrepareAndSendFsctl @ 0x1C022780C (EfspPostCreatePrepareAndSendFsctl.c)
 *     EdppCreateContextBlock @ 0x1C0227E58 (EdppCreateContextBlock.c)
 *     EfsReadEfsData @ 0x1C02296BC (EfsReadEfsData.c)
 *     EfspCopyAesKeyBlob @ 0x1C022A2F4 (EfspCopyAesKeyBlob.c)
 *     EfspCopyEfsKeyBlob @ 0x1C022A408 (EfspCopyEfsKeyBlob.c)
 *     EfspCreateStreamTransitionMetadata @ 0x1C022A494 (EfspCreateStreamTransitionMetadata.c)
 *     EfspGetFilePathExtension @ 0x1C022A644 (EfspGetFilePathExtension.c)
 *     EfspGetRequestorProcessName @ 0x1C022A808 (EfspGetRequestorProcessName.c)
 *     EfspGetSetEfsStreamTransitionMetadata @ 0x1C022AC2C (EfspGetSetEfsStreamTransitionMetadata.c)
 *     FsLibRangeTrackGrowArray @ 0x1C022EAE8 (FsLibRangeTrackGrowArray.c)
 *     FsLibRangeTrackInsertNewRange @ 0x1C022ECD8 (FsLibRangeTrackInsertNewRange.c)
 *     FsLibIssueDeviceIoControl @ 0x1C022F78C (FsLibIssueDeviceIoControl.c)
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
