/*
 * XREFs of memmove @ 0x1C0033DC0
 * Callers:
 *     NtfsInsertNewRange @ 0x1C00015AC (NtfsInsertNewRange.c)
 *     NtfsGrowMcbArray @ 0x1C0001978 (NtfsGrowMcbArray.c)
 *     NtfsCheckMappingPairs @ 0x1C0002950 (NtfsCheckMappingPairs.c)
 *     NtfsReserveClusters @ 0x1C00096AC (NtfsReserveClusters.c)
 *     NtfsNonCachedResidentRead @ 0x1C000C300 (NtfsNonCachedResidentRead.c)
 *     NtfsPrepareSimpleBuffers @ 0x1C00113A0 (NtfsPrepareSimpleBuffers.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C0011E60 (NtfsLookupRealAllocationInternal.c)
 *     NtfsDefineNtfsMcbRange @ 0x1C0013AF4 (NtfsDefineNtfsMcbRange.c)
 *     NtfsUpdateCcbsForLcbMove @ 0x1C001BB74 (NtfsUpdateCcbsForLcbMove.c)
 *     NtfsResidentWrite @ 0x1C001C52C (NtfsResidentWrite.c)
 *     NtfsAddAllocationForResidentWrite @ 0x1C001CA98 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsSetOrClearBitsUsingBaseMcb @ 0x1C001DF20 (NtfsSetOrClearBitsUsingBaseMcb.c)
 *     LfsFlushLfcb @ 0x1C001F2D0 (LfsFlushLfcb.c)
 *     NtfsTransformUsaBlock @ 0x1C0021E90 (NtfsTransformUsaBlock.c)
 *     NtfsPrepareCompressedWriteBuffer @ 0x1C0023AA4 (NtfsPrepareCompressedWriteBuffer.c)
 *     NtfsFinishBuffers @ 0x1C002677C (NtfsFinishBuffers.c)
 *     NtfsExtendRestartTable @ 0x1C002871C (NtfsExtendRestartTable.c)
 *     NtfsTransferMaxDataSetRanges @ 0x1C00292B4 (NtfsTransferMaxDataSetRanges.c)
 *     TxfAddSavedDeletedLink @ 0x1C002ACE0 (TxfAddSavedDeletedLink.c)
 *     TxfCheckName @ 0x1C002C7B4 (TxfCheckName.c)
 *     TxfUpdateTmInstanceSecurityDescriptor @ 0x1C002EB20 (TxfUpdateTmInstanceSecurityDescriptor.c)
 *     DplWrapProtect @ 0x1C0031104 (DplWrapProtect.c)
 *     InitializeTelemetryAssertsKM @ 0x1C0032608 (InitializeTelemetryAssertsKM.c)
 *     NtfsGetLastVcnForNewMappingPairSize @ 0x1C0042894 (NtfsGetLastVcnForNewMappingPairSize.c)
 *     NtfsBuildAlignedMdl @ 0x1C0045CB8 (NtfsBuildAlignedMdl.c)
 *     NtfsCopyAlignedMdlDataForRead @ 0x1C0046368 (NtfsCopyAlignedMdlDataForRead.c)
 *     NtfsCopyFromMdl @ 0x1C0046518 (NtfsCopyFromMdl.c)
 *     NtfsCopyIntoMdl @ 0x1C00467BC (NtfsCopyIntoMdl.c)
 *     NtfsCollapseRanges @ 0x1C004BFEC (NtfsCollapseRanges.c)
 *     NtfsMoveMcbPartition @ 0x1C004C650 (NtfsMoveMcbPartition.c)
 *     NtfsMftViewExpandCounterArrayHeads @ 0x1C004CE98 (NtfsMftViewExpandCounterArrayHeads.c)
 *     NtfsAppendNameToParent @ 0x1C004D214 (NtfsAppendNameToParent.c)
 *     NtfsOplockFillStackModuleInfo @ 0x1C004D560 (NtfsOplockFillStackModuleInfo.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050210 (NtfsAttachRepairInfoPriv.c)
 *     NtfsRepairRecoverOrphanFile @ 0x1C0051EF0 (NtfsRepairRecoverOrphanFile.c)
 *     NtfsRepairTrackFileName @ 0x1C005252C (NtfsRepairTrackFileName.c)
 *     NtfsSortFileRecord @ 0x1C0052D88 (NtfsSortFileRecord.c)
 *     NtfsFileNameViaLcb @ 0x1C0053DCC (NtfsFileNameViaLcb.c)
 *     TxfClearDir @ 0x1C0059140 (TxfClearDir.c)
 *     TxfExtendTopsStream @ 0x1C005ABD4 (TxfExtendTopsStream.c)
 *     TxfCollapseWriteEntries @ 0x1C005D3F8 (TxfCollapseWriteEntries.c)
 *     TxfPTRDORCheckBufferSize @ 0x1C005D838 (TxfPTRDORCheckBufferSize.c)
 *     NtfsLogEvent @ 0x1C005E738 (NtfsLogEvent.c)
 *     DplWrapDeriveKey @ 0x1C00610A8 (DplWrapDeriveKey.c)
 *     DplWrapUnprotect @ 0x1C00613DC (DplWrapUnprotect.c)
 *     EfspConstructNewPfileHeader @ 0x1C0062650 (EfspConstructNewPfileHeader.c)
 *     rijndaelKeySched @ 0x1C006506C (rijndaelKeySched.c)
 *     CreateNewEventEntry @ 0x1C0066358 (CreateNewEventEntry.c)
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x1C00CAE90 (NtfsAddStreamLayoutEntryToBuffer.c)
 *     NtfsQueryFileLayout @ 0x1C00CBDA4 (NtfsQueryFileLayout.c)
 *     NtfsGetVolumeBitmap @ 0x1C00CF00C (NtfsGetVolumeBitmap.c)
 *     NtfsSetShortNameInfo @ 0x1C00CFF18 (NtfsSetShortNameInfo.c)
 *     NtfsFindNameViaFlags @ 0x1C00D15B4 (NtfsFindNameViaFlags.c)
 *     NtfsQueryAlternateNameInfo @ 0x1C00D185C (NtfsQueryAlternateNameInfo.c)
 *     NtfsGetReparsePointValue @ 0x1C00D3A38 (NtfsGetReparsePointValue.c)
 *     NtfsUpdateNormalizedName @ 0x1C00D4560 (NtfsUpdateNormalizedName.c)
 *     NtfsFindPrefix @ 0x1C00D6790 (NtfsFindPrefix.c)
 *     NtfsCreateLcb @ 0x1C00D8DF0 (NtfsCreateLcb.c)
 *     NtfsQueryNameInfo @ 0x1C00D92A0 (NtfsQueryNameInfo.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00DA078 (NtfsCacheSharedSecurityBySecurityId.c)
 *     FindFirstIndexEntry @ 0x1C00DB190 (FindFirstIndexEntry.c)
 *     BinarySearchIndex @ 0x1C00DB620 (BinarySearchIndex.c)
 *     NtfsReadMftRecord @ 0x1C00DDD40 (NtfsReadMftRecord.c)
 *     NtfsQueryDirectory @ 0x1C00DE960 (NtfsQueryDirectory.c)
 *     NtfsContinueIndexEnumeration @ 0x1C00E1700 (NtfsContinueIndexEnumeration.c)
 *     NtfsFindPrefixHashEntry @ 0x1C00E8CC0 (NtfsFindPrefixHashEntry.c)
 *     NtfsFindStartingNode @ 0x1C00E9920 (NtfsFindStartingNode.c)
 *     NtfsCommonCreate @ 0x1C00EA6A0 (NtfsCommonCreate.c)
 *     NtfsPersistStorageReserveChangesForCommit @ 0x1C00EE570 (NtfsPersistStorageReserveChangesForCommit.c)
 *     NtfsSetLinkInfo @ 0x1C00F561C (NtfsSetLinkInfo.c)
 *     NtfsChangeAttributeCompression @ 0x1C00F9640 (NtfsChangeAttributeCompression.c)
 *     NtfsSetTotalAllocatedField @ 0x1C00F9F10 (NtfsSetTotalAllocatedField.c)
 *     NtfsRestartChangeValue @ 0x1C00FA47C (NtfsRestartChangeValue.c)
 *     NtfsRestartRemoveAttribute @ 0x1C00FA524 (NtfsRestartRemoveAttribute.c)
 *     NtfsCommonSetEa @ 0x1C00FA640 (NtfsCommonSetEa.c)
 *     NtfsAppendEa @ 0x1C00FB78C (NtfsAppendEa.c)
 *     NtfsQueryEaSimpleScan @ 0x1C00FBA78 (NtfsQueryEaSimpleScan.c)
 *     NtfsCommonQueryEa @ 0x1C00FDC60 (NtfsCommonQueryEa.c)
 *     NtfsQueryEaUserEaList @ 0x1C00FE334 (NtfsQueryEaUserEaList.c)
 *     NtfsReadUsnJournal @ 0x1C01009D0 (NtfsReadUsnJournal.c)
 *     NtfsReadUsnWorker @ 0x1C0103860 (NtfsReadUsnWorker.c)
 *     NtfsGetReparsePoint @ 0x1C0103CCC (NtfsGetReparsePoint.c)
 *     NtfsPrefetchFile @ 0x1C01043A0 (NtfsPrefetchFile.c)
 *     NtfsWriteLog @ 0x1C0105C80 (NtfsWriteLog.c)
 *     LfsWriteLogRecordIntoLogPage @ 0x1C0107110 (LfsWriteLogRecordIntoLogPage.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C0107DD0 (NtfsUpdateFileNameInIndex.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C0109A38 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsCheckpointVolume @ 0x1C010A290 (NtfsCheckpointVolume.c)
 *     NtfsUpdateStandardInformation @ 0x1C0110820 (NtfsUpdateStandardInformation.c)
 *     NtfsChangeAttributeValue @ 0x1C0110C30 (NtfsChangeAttributeValue.c)
 *     NtfsDeleteFile @ 0x1C01136F0 (NtfsDeleteFile.c)
 *     DeleteFromIndex @ 0x1C0114ED4 (DeleteFromIndex.c)
 *     DeleteSimple @ 0x1C01153E4 (DeleteSimple.c)
 *     InsertSimpleAllocation @ 0x1C0115640 (InsertSimpleAllocation.c)
 *     NtfsAddAttributeAllocation @ 0x1C0115800 (NtfsAddAttributeAllocation.c)
 *     NtfsGetHighestVcn @ 0x1C01171BC (NtfsGetHighestVcn.c)
 *     NtfsDeallocateRecord @ 0x1C01179EC (NtfsDeallocateRecord.c)
 *     NtfsAllocateRecord @ 0x1C011CC88 (NtfsAllocateRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C011F2D0 (NtfsCreateAttributeWithValue.c)
 *     NtfsCreateScb @ 0x1C0124370 (NtfsCreateScb.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C0125D20 (NtfsOpenAttributeInExistingFile.c)
 *     TxfOpenFileProcessing @ 0x1C012A870 (TxfOpenFileProcessing.c)
 *     NtfsPurgeKernelEA @ 0x1C012DD54 (NtfsPurgeKernelEA.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C012E0C0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsMoveLcb @ 0x1C013151C (NtfsMoveLcb.c)
 *     NtfsRenameLcb @ 0x1C0131CE4 (NtfsRenameLcb.c)
 *     NtfsReserveCcbNamesInLcb @ 0x1C0131E64 (NtfsReserveCcbNamesInLcb.c)
 *     NtOfsReadRecords @ 0x1C013317C (NtOfsReadRecords.c)
 *     NtOfsPutData @ 0x1C0134414 (NtOfsPutData.c)
 *     PushIndexRoot @ 0x1C0135820 (PushIndexRoot.c)
 *     InsertWithBufferSplit @ 0x1C0135EB4 (InsertWithBufferSplit.c)
 *     NtfsConvertToNonresident @ 0x1C013754C (NtfsConvertToNonresident.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C0137CC0 (NtfsCreateNonresidentWithValue.c)
 *     NtfsRestartInsertAttribute @ 0x1C0138C14 (NtfsRestartInsertAttribute.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01399A4 (NtfsDeleteAttributeRecord.c)
 *     NtfsAddRecentlyDeallocated @ 0x1C013C278 (NtfsAddRecentlyDeallocated.c)
 *     NtfsAddDelWindow @ 0x1C0140544 (NtfsAddDelWindow.c)
 *     NtfsInsertCachedLcnAtIndex @ 0x1C01406E0 (NtfsInsertCachedLcnAtIndex.c)
 *     NtfsShrinkLengthInCachedLcn @ 0x1C0140ADC (NtfsShrinkLengthInCachedLcn.c)
 *     NtfsGrowLengthInCachedLcn @ 0x1C01410CC (NtfsGrowLengthInCachedLcn.c)
 *     NtfsDeleteDelWindow @ 0x1C0141880 (NtfsDeleteDelWindow.c)
 *     NtfsCompactCachedRuns @ 0x1C0141CD0 (NtfsCompactCachedRuns.c)
 *     NtfsBuildBufferedDeviceControlIrp @ 0x1C0142058 (NtfsBuildBufferedDeviceControlIrp.c)
 *     NtfsSetRenameInfo @ 0x1C014364C (NtfsSetRenameInfo.c)
 *     NtfsLookupEntry @ 0x1C01467C8 (NtfsLookupEntry.c)
 *     NtfsRemoveLink @ 0x1C0146ACC (NtfsRemoveLink.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C01471E4 (NtfsRemoveLinkViaFlags.c)
 *     NtfsRenameToPrivateDir @ 0x1C0147894 (NtfsRenameToPrivateDir.c)
 *     NtfsBuildRelativeName @ 0x1C0148860 (NtfsBuildRelativeName.c)
 *     NtfsSendTrimRequestToStorage @ 0x1C014A01C (NtfsSendTrimRequestToStorage.c)
 *     FsLibSummarizeVolumePerfData @ 0x1C014CC78 (FsLibSummarizeVolumePerfData.c)
 *     FsLibSummarizeVolumeIoTypeGroupPerfData @ 0x1C014CF48 (FsLibSummarizeVolumeIoTypeGroupPerfData.c)
 *     NtfsSetDispositionInfo @ 0x1C014D158 (NtfsSetDispositionInfo.c)
 *     FsLibTelemetryAddDeleteFileTableEntry @ 0x1C014D7D4 (FsLibTelemetryAddDeleteFileTableEntry.c)
 *     NtfsRestartIndexEnumeration @ 0x1C014D94C (NtfsRestartIndexEnumeration.c)
 *     NtfsParseNameForCreate @ 0x1C014EDBC (NtfsParseNameForCreate.c)
 *     LfsWriteRestartArea @ 0x1C014F504 (LfsWriteRestartArea.c)
 *     LfsAllocateLbcb @ 0x1C0150404 (LfsAllocateLbcb.c)
 *     NtfsRestartDeleteSimpleRoot @ 0x1C01509D0 (NtfsRestartDeleteSimpleRoot.c)
 *     NtfsRestartInsertSimpleRoot @ 0x1C0150CE0 (NtfsRestartInsertSimpleRoot.c)
 *     NtfsRestartChangeAttributeSize @ 0x1C0150E00 (NtfsRestartChangeAttributeSize.c)
 *     NtfsQueryStreamsInfo @ 0x1C01536D4 (NtfsQueryStreamsInfo.c)
 *     NtfsGenerateDosName @ 0x1C015573C (NtfsGenerateDosName.c)
 *     FsLibTelemetrySummarizeDeleteFileTable @ 0x1C01587E0 (FsLibTelemetrySummarizeDeleteFileTable.c)
 *     NtfsRestartChangeMapping @ 0x1C015904C (NtfsRestartChangeMapping.c)
 *     NtfsAddDeallocatedRecords @ 0x1C015A7D4 (NtfsAddDeallocatedRecords.c)
 *     NtfsGrowCachedRuns @ 0x1C015B9EC (NtfsGrowCachedRuns.c)
 *     NtfsLogIoLatencySummary @ 0x1C015D8E8 (NtfsLogIoLatencySummary.c)
 *     NtfsQueryStorageReserve @ 0x1C015D994 (NtfsQueryStorageReserve.c)
 *     NtfsDeleteEa @ 0x1C015E9C8 (NtfsDeleteEa.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C015EB10 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsQueryFsAttributeInfo @ 0x1C015F310 (NtfsQueryFsAttributeInfo.c)
 *     TxfAllocateAndStoreNameForTxfLogging @ 0x1C0164F70 (TxfAllocateAndStoreNameForTxfLogging.c)
 *     TxfBuildNameWalkUpFunction @ 0x1C0165520 (TxfBuildNameWalkUpFunction.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x1C016628C (TxfInsertNamesIntoParentIsoTree.c)
 *     TxfInsertIsoNames @ 0x1C0166718 (TxfInsertIsoNames.c)
 *     TxfAllocateFullFilePathForChangeNotify @ 0x1C016F1AC (TxfAllocateFullFilePathForChangeNotify.c)
 *     TxfWriteUsnRecordsAtCommit @ 0x1C016F954 (TxfWriteUsnRecordsAtCommit.c)
 *     TxfSaveUsnJournalEntryForCommit @ 0x1C017055C (TxfSaveUsnJournalEntryForCommit.c)
 *     NtfsGetStatistics @ 0x1C0170CE0 (NtfsGetStatistics.c)
 *     TxfCheckPathComponent @ 0x1C01712FC (TxfCheckPathComponent.c)
 *     NtfsWriteCorruptLogHeaderUnit @ 0x1C01724F4 (NtfsWriteCorruptLogHeaderUnit.c)
 *     NtfsGrowStandardInformation @ 0x1C0172E00 (NtfsGrowStandardInformation.c)
 *     TxfFsctlQueryRmInformation @ 0x1C017467C (TxfFsctlQueryRmInformation.c)
 *     SplitFileRecord @ 0x1C01757A8 (SplitFileRecord.c)
 *     NtfsRestartWriteEndOfFileRecord @ 0x1C0175FC4 (NtfsRestartWriteEndOfFileRecord.c)
 *     CreateAttributeList @ 0x1C017640C (CreateAttributeList.c)
 *     LfsReadPage @ 0x1C0177224 (LfsReadPage.c)
 *     TxfAllocateTxfScb @ 0x1C0177AC0 (TxfAllocateTxfScb.c)
 *     DoAction @ 0x1C017863C (DoAction.c)
 *     NtfsSetFsLabelInfo @ 0x1C0179568 (NtfsSetFsLabelInfo.c)
 *     NtfsAddToAttributeList @ 0x1C01796EC (NtfsAddToAttributeList.c)
 *     NtfsQueryLinksInfo @ 0x1C017A194 (NtfsQueryLinksInfo.c)
 *     NtfsInitializeFileInDirectory @ 0x1C017E6C0 (NtfsInitializeFileInDirectory.c)
 *     NtfsInitializeDirectory @ 0x1C0181500 (NtfsInitializeDirectory.c)
 *     TxfStartRm @ 0x1C0185FAC (TxfStartRm.c)
 *     InitializeRestartState @ 0x1C0189BE4 (InitializeRestartState.c)
 *     LfsReadRestartArea @ 0x1C018AB00 (LfsReadRestartArea.c)
 *     LfsOpenLogFile @ 0x1C018AFD4 (LfsOpenLogFile.c)
 *     LfsRestartLogFile @ 0x1C018B388 (LfsRestartLogFile.c)
 *     NtfsUpgradeAttributeDefTable @ 0x1C0190148 (NtfsUpgradeAttributeDefTable.c)
 *     NtfsCreatePrerestartScb @ 0x1C01913CC (NtfsCreatePrerestartScb.c)
 *     NtfsMountVolume @ 0x1C0194190 (NtfsMountVolume.c)
 *     NtfsQueryViewIndex @ 0x1C0199204 (NtfsQueryViewIndex.c)
 *     NtfsInitializeViewIndexSearchKey @ 0x1C0199F44 (NtfsInitializeViewIndexSearchKey.c)
 *     NtfsGetOwnerId @ 0x1C019B3E0 (NtfsGetOwnerId.c)
 *     TxfSortedArrayAddItem @ 0x1C019C448 (TxfSortedArrayAddItem.c)
 *     EfspVolumeGetName @ 0x1C01A0B94 (EfspVolumeGetName.c)
 *     NtfsUpdateVolumeInfo @ 0x1C01A1874 (NtfsUpdateVolumeInfo.c)
 *     NtfsGetVolumeInformation @ 0x1C01A1AF8 (NtfsGetVolumeInformation.c)
 *     NtfsInitializeStorageReserve @ 0x1C01A1F18 (NtfsInitializeStorageReserve.c)
 *     NtfsGetPositionInSharedResourceList @ 0x1C01A35CC (NtfsGetPositionInSharedResourceList.c)
 *     NtfsSetupUsnJournal @ 0x1C01A3BE0 (NtfsSetupUsnJournal.c)
 *     NtfsTelemetryReadIoPerfRegistry @ 0x1C01A68D0 (NtfsTelemetryReadIoPerfRegistry.c)
 *     LfsFindLastLsn @ 0x1C01ABBF0 (LfsFindLastLsn.c)
 *     TxfCleanTxfDir @ 0x1C01ADD3C (TxfCleanTxfDir.c)
 *     LfsCopyReadLogRecord @ 0x1C01AE47C (LfsCopyReadLogRecord.c)
 *     MoveAttributeToOwnRecord @ 0x1C01ECDF4 (MoveAttributeToOwnRecord.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C01EDBE4 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsCleanFileRecordAlready @ 0x1C01EF144 (NtfsCleanFileRecordAlready.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01EF210 (NtfsConsolidateAllFileRecords.c)
 *     NtfsMergeFileRecords @ 0x1C01F104C (NtfsMergeFileRecords.c)
 *     NtfsModifyAttributeFlags @ 0x1C01F312C (NtfsModifyAttributeFlags.c)
 *     NtfsRedoAttribute @ 0x1C01F3D74 (NtfsRedoAttribute.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C01F71B4 (NtfsBlockMftRecordAllocation.c)
 *     NtfsBuildCorruptionDescSimple @ 0x1C02008C4 (NtfsBuildCorruptionDescSimple.c)
 *     NtfsBuildCorruptionDesc_BadClusters @ 0x1C0200988 (NtfsBuildCorruptionDesc_BadClusters.c)
 *     NtfsBuildCorruptionDesc_Connect @ 0x1C0200A70 (NtfsBuildCorruptionDesc_Connect.c)
 *     NtfsBuildCorruptionDesc_IndexAttribute @ 0x1C0200B80 (NtfsBuildCorruptionDesc_IndexAttribute.c)
 *     NtfsBuildCorruptionDesc_IndexCycle @ 0x1C0200C48 (NtfsBuildCorruptionDesc_IndexCycle.c)
 *     NtfsBuildCorruptionDesc_IndexEntry @ 0x1C0200D5C (NtfsBuildCorruptionDesc_IndexEntry.c)
 *     NtfsBuildCorruptionDesc_IndexOffset @ 0x1C0200E68 (NtfsBuildCorruptionDesc_IndexOffset.c)
 *     NtfsBuildCorruptionDesc_IndexOrder @ 0x1C0200F58 (NtfsBuildCorruptionDesc_IndexOrder.c)
 *     NtfsBuildCorruptionDesc_IndexSort @ 0x1C0201020 (NtfsBuildCorruptionDesc_IndexSort.c)
 *     NtfsBuildCorruptionDesc_IndexSubtree @ 0x1C020110C (NtfsBuildCorruptionDesc_IndexSubtree.c)
 *     NtfsBuildPathNameForEventLog @ 0x1C0202460 (NtfsBuildPathNameForEventLog.c)
 *     NtfsInitializeCorruptionReference @ 0x1C0203AE0 (NtfsInitializeCorruptionReference.c)
 *     NtfsLookupModuleForAddress @ 0x1C0204674 (NtfsLookupModuleForAddress.c)
 *     NtfsResizeCorruptionBuffer @ 0x1C0204DF0 (NtfsResizeCorruptionBuffer.c)
 *     NtfsWalkDownTreeOnDisk @ 0x1C021150C (NtfsWalkDownTreeOnDisk.c)
 *     NtfsAddLcnMatchToList @ 0x1C021214C (NtfsAddLcnMatchToList.c)
 *     NtfsAddLinkInformationToBuffer @ 0x1C02124E8 (NtfsAddLinkInformationToBuffer.c)
 *     NtfsCallQueryTieringRegionIoctl @ 0x1C021286C (NtfsCallQueryTieringRegionIoctl.c)
 *     NtfsFindBySidWorker @ 0x1C02186A0 (NtfsFindBySidWorker.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C021883C (NtfsFindFilesOwnedBySid.c)
 *     NtfsGetMftRecord @ 0x1C0219198 (NtfsGetMftRecord.c)
 *     NtfsGetStatisticsEx @ 0x1C0219B5C (NtfsGetStatisticsEx.c)
 *     NtfsLookupStreamFromCluster @ 0x1C021AB80 (NtfsLookupStreamFromCluster.c)
 *     NtfsQueryBadRanges @ 0x1C021CDFC (NtfsQueryBadRanges.c)
 *     NtfsQueryGlobalCorruptionStateWorker @ 0x1C021EF90 (NtfsQueryGlobalCorruptionStateWorker.c)
 *     NtfsQueryRegionInfo @ 0x1C021F58C (NtfsQueryRegionInfo.c)
 *     NtfsRepairCopies @ 0x1C02221BC (NtfsRepairCopies.c)
 *     NtfsRepairCopiesInternal @ 0x1C0222B04 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubData @ 0x1C0223DA4 (NtfsScrubData.c)
 *     NtfsWriteRawEncrypted @ 0x1C022DD48 (NtfsWriteRawEncrypted.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C0231154 (NtfsGetIndexEntryValueFromHint.c)
 *     NtfsGrowLookupStack @ 0x1C0231674 (NtfsGrowLookupStack.c)
 *     NtfsRestartInsertSimpleAllocation @ 0x1C023199C (NtfsRestartInsertSimpleAllocation.c)
 *     NtfsGrowNameBuffer @ 0x1C0232E14 (NtfsGrowNameBuffer.c)
 *     NtfsPostOplockBreakTimeoutRecord @ 0x1C0233548 (NtfsPostOplockBreakTimeoutRecord.c)
 *     NtfsPutBlackboxRecord @ 0x1C0233DE4 (NtfsPutBlackboxRecord.c)
 *     NtfsReadUserStackThread @ 0x1C0234410 (NtfsReadUserStackThread.c)
 *     NtfsWriteBlackboxRegion @ 0x1C0234A58 (NtfsWriteBlackboxRegion.c)
 *     WppTraceCallback @ 0x1C0235AC0 (WppTraceCallback.c)
 *     NtfsCommonQueryQuota @ 0x1C0237100 (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1C0237630 (NtfsCommonSetQuota.c)
 *     NtfsPackQuotaInfo @ 0x1C0239FF4 (NtfsPackQuotaInfo.c)
 *     NtfsPrepareForDelete @ 0x1C023A314 (NtfsPrepareForDelete.c)
 *     NtfsSaveQuotaFlags @ 0x1C023B608 (NtfsSaveQuotaFlags.c)
 *     NtfsUpdateQuotaDefaults @ 0x1C023BFF4 (NtfsUpdateQuotaDefaults.c)
 *     AnalysisPass @ 0x1C023F340 (AnalysisPass.c)
 *     NtfsWalkAndUpdateSecurityStream @ 0x1C0242B3C (NtfsWalkAndUpdateSecurityStream.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C024341C (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C0247588 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsReduceFRNArray @ 0x1C0249D34 (NtfsReduceFRNArray.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C024A6C0 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsRepairLogAddData @ 0x1C024C168 (NtfsRepairLogAddData.c)
 *     NtfsRepairLogAddMsg @ 0x1C024C2C4 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairLogGrowBuffer @ 0x1C024D55C (NtfsRepairLogGrowBuffer.c)
 *     NtfsRepairSwapAttributes @ 0x1C024DF84 (NtfsRepairSwapAttributes.c)
 *     NtfsRepairWriteEventWithLimit @ 0x1C024E404 (NtfsRepairWriteEventWithLimit.c)
 *     NtfsVerifyAndFixAllocationsForBadFRS @ 0x1C024E908 (NtfsVerifyAndFixAllocationsForBadFRS.c)
 *     NtfsVerifyAndFixAllocationsForFRSAllocate @ 0x1C024EEAC (NtfsVerifyAndFixAllocationsForFRSAllocate.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C024F2B4 (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C024F748 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsVerifyAttributeRecord @ 0x1C02518D4 (NtfsVerifyAttributeRecord.c)
 *     NtfsAdjustStorageReserveClusterCount @ 0x1C0252F0C (NtfsAdjustStorageReserveClusterCount.c)
 *     NtfsRepairStorageReserve @ 0x1C0253E18 (NtfsRepairStorageReserve.c)
 *     TxfAsynchronousRmShutdown @ 0x1C0258430 (TxfAsynchronousRmShutdown.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C0258788 (TxfBuildIsolatedNormalizedName.c)
 *     TxfMakeSpaceInStreamIsoInfo @ 0x1C025B72C (TxfMakeSpaceInStreamIsoInfo.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C0260340 (TxfFsctlListTransLockedFiles.c)
 *     TxfOpenFileCheckId @ 0x1C0262A54 (TxfOpenFileCheckId.c)
 *     TxfFilterDirectoryQuery @ 0x1C0263FFC (TxfFilterDirectoryQuery.c)
 *     TxfLogOldStreamData @ 0x1C0266E14 (TxfLogOldStreamData.c)
 *     TxfCLRAndUndoWriteFile @ 0x1C0269EFC (TxfCLRAndUndoWriteFile.c)
 *     TxfCopyDataRange @ 0x1C026AFEC (TxfCopyDataRange.c)
 *     TxfDoAddRemoveNameWork @ 0x1C026B6B4 (TxfDoAddRemoveNameWork.c)
 *     TxfDoSetShortNameWork @ 0x1C026D1E8 (TxfDoSetShortNameWork.c)
 *     TxfPrepareToRenameDirectoryOnRollback @ 0x1C026E894 (TxfPrepareToRenameDirectoryOnRollback.c)
 *     TxfRedoRenameStream @ 0x1C0273E14 (TxfRedoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C0274B80 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoWriteFile @ 0x1C0276760 (TxfRedoWriteFile.c)
 *     TxfTransSetAttrSizes @ 0x1C027B13C (TxfTransSetAttrSizes.c)
 *     TxfUndoRenameStream @ 0x1C027F838 (TxfUndoRenameStream.c)
 *     NtfsLogEventInternal @ 0x1C0281F80 (NtfsLogEventInternal.c)
 *     NtOfsUpdateRecord @ 0x1C0282FDC (NtOfsUpdateRecord.c)
 *     SetKeyTable @ 0x1C02849D4 (SetKeyTable.c)
 *     EfsFileControl @ 0x1C0284F80 (EfsFileControl.c)
 *     EfsSetEfsStreamInfo @ 0x1C0286890 (EfsSetEfsStreamInfo.c)
 *     EfspValidateAndParseFsctl @ 0x1C028772C (EfspValidateAndParseFsctl.c)
 *     EfspPostCreatePrepareAndSendFsctl @ 0x1C0288738 (EfspPostCreatePrepareAndSendFsctl.c)
 *     EdppCreateContextBlock @ 0x1C0288E18 (EdppCreateContextBlock.c)
 *     EfsReadEfsData @ 0x1C028A9D4 (EfsReadEfsData.c)
 *     EfspCopyAesKeyBlob @ 0x1C028B7C8 (EfspCopyAesKeyBlob.c)
 *     EfspCopyEfsKeyBlob @ 0x1C028BAA8 (EfspCopyEfsKeyBlob.c)
 *     EfspCreateStreamTransitionMetadata @ 0x1C028BB38 (EfspCreateStreamTransitionMetadata.c)
 *     EfspGetFilePathExtension @ 0x1C028BCE4 (EfspGetFilePathExtension.c)
 *     EfspGetRequestorProcessName @ 0x1C028BECC (EfspGetRequestorProcessName.c)
 *     EfspGetSetEfsStreamTransitionMetadata @ 0x1C028C3F4 (EfspGetSetEfsStreamTransitionMetadata.c)
 *     FsLibTelemetrySummarizeDeleteFileTableForEventLog @ 0x1C028F068 (FsLibTelemetrySummarizeDeleteFileTableForEventLog.c)
 *     FsLibRangeTrackGrowArray @ 0x1C0290D04 (FsLibRangeTrackGrowArray.c)
 *     FsLibRangeTrackInsertNewRange @ 0x1C0290F08 (FsLibRangeTrackInsertNewRange.c)
 *     FsLibIssueDeviceIoControl @ 0x1C0291B28 (FsLibIssueDeviceIoControl.c)
 *     NtfsInitializeBlackbox @ 0x1C02978FC (NtfsInitializeBlackbox.c)
 * Callees:
 *     <none>
 */

void *__cdecl memmove(void *a1, const void *Src, size_t Size)
{
  void *result; // rax
  __int64 v4; // r11
  __int64 v5; // rdx
  __int128 v6; // xmm1
  bool v7; // cf
  signed __int64 v8; // rdx
  char v9; // r11
  _BYTE *v10; // rcx
  char v11; // r11
  char *v12; // r11
  signed __int64 v13; // rdx
  __m128 v14; // xmm0
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rcx
  __m128 v17; // xmm1
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // r9
  __int128 v20; // xmm1
  __int128 v21; // xmm2
  __int128 v22; // xmm3
  __m128 v23; // xmm4
  unsigned __int64 j; // r9
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // r9
  __m128 v27; // xmm1
  __m128 v28; // xmm2
  __m128 v29; // xmm3
  __m128 v30; // xmm4
  char *v31; // rcx
  __int128 v32; // xmm0
  unsigned __int64 v33; // rcx
  size_t v34; // r8
  _OWORD *v35; // r11
  __int128 v36; // xmm1
  size_t v37; // r9
  __int128 v38; // xmm1
  __int128 v39; // xmm2
  __int128 v40; // xmm3
  __int128 v41; // xmm4
  size_t i; // r9
  size_t v43; // r8

  result = a1;
  if ( Size < 8 )
  {
    if ( Size )
    {
      v7 = Src < a1;
      v8 = (_BYTE *)Src - (_BYTE *)a1;
      if ( v7 )
      {
        v10 = (char *)a1 + Size;
        do
        {
          v11 = v10[v8 - 1];
          --v10;
          --Size;
          *v10 = v11;
        }
        while ( Size );
      }
      else
      {
        do
        {
          v9 = *((_BYTE *)a1 + v8);
          a1 = (char *)a1 + 1;
          --Size;
          *((char *)a1 - 1) = v9;
        }
        while ( Size );
      }
    }
  }
  else if ( Size > 0x10 )
  {
    if ( Size > 0x20 )
    {
      v12 = (char *)Src + Size;
      v7 = Src < a1;
      v13 = (_BYTE *)Src - (_BYTE *)a1;
      if ( v7 && v12 > a1 )
      {
        v31 = (char *)a1 + Size;
        v32 = *(_OWORD *)&v31[v13 - 16];
        v33 = (unsigned __int64)(v31 - 16);
        v34 = Size - 16;
        if ( (v33 & 0xF) != 0 )
        {
          v35 = (_OWORD *)v33;
          v33 &= 0xFFFFFFFFFFFFFFF0uLL;
          v36 = *(_OWORD *)(v33 + v13);
          *v35 = v32;
          v32 = v36;
          v34 = v33 - (_QWORD)result;
        }
        v37 = v34 >> 6;
        if ( v34 >> 6 )
        {
          v34 &= 0x3Fu;
          do
          {
            v38 = *(_OWORD *)(v33 + v13 - 16);
            v39 = *(_OWORD *)(v33 + v13 - 32);
            v40 = *(_OWORD *)(v33 + v13 - 48);
            v41 = *(_OWORD *)(v33 + v13 - 64);
            *(_OWORD *)v33 = v32;
            v33 -= 64LL;
            --v37;
            *(_OWORD *)(v33 + 48) = v38;
            *(_OWORD *)(v33 + 32) = v39;
            *(_OWORD *)(v33 + 16) = v40;
            v32 = v41;
          }
          while ( v37 );
        }
        for ( i = v34 >> 4; i; --i )
        {
          *(_OWORD *)v33 = v32;
          v32 = *(_OWORD *)(v33 + v13 - 16);
          v33 -= 16LL;
        }
        v43 = v34 & 0xF;
        if ( v43 )
          *(_OWORD *)(v33 - v43) = *(_OWORD *)(v33 - v43 + v13);
        *(_OWORD *)v33 = v32;
      }
      else
      {
        v14 = *(__m128 *)((char *)a1 + v13);
        v15 = (unsigned __int64)a1 + 16;
        if ( (v15 & 0xF) != 0 )
        {
          v16 = v15 & 0xFFFFFFFFFFFFFFF0uLL;
          v17 = *(__m128 *)(v16 + v13);
          *(__m128 *)result = v14;
          v14 = v17;
          v15 = v16 + 16;
        }
        v18 = (unsigned __int64)result + Size - v15;
        v19 = v18 >> 6;
        if ( v18 >> 6 )
        {
          if ( v19 > 0x1000 )
          {
            v26 = v18 >> 6;
            v18 &= 0x3Fu;
            _mm_prefetch((const char *)(v15 + v13 + 64), 0);
            do
            {
              v27 = *(__m128 *)(v15 + v13);
              v28 = *(__m128 *)(v15 + v13 + 16);
              v29 = *(__m128 *)(v15 + v13 + 32);
              v30 = *(__m128 *)(v15 + v13 + 48);
              _mm_stream_ps((float *)(v15 - 16), v14);
              v15 += 64LL;
              _mm_prefetch((const char *)(v15 + v13 + 64), 0);
              --v26;
              _mm_stream_ps((float *)(v15 - 64), v27);
              _mm_stream_ps((float *)(v15 - 48), v28);
              _mm_stream_ps((float *)(v15 - 32), v29);
              v14 = v30;
            }
            while ( v26 );
            _mm_sfence();
          }
          else
          {
            v18 &= 0x3Fu;
            do
            {
              v20 = *(_OWORD *)(v15 + v13);
              v21 = *(_OWORD *)(v15 + v13 + 16);
              v22 = *(_OWORD *)(v15 + v13 + 32);
              v23 = *(__m128 *)(v15 + v13 + 48);
              *(__m128 *)(v15 - 16) = v14;
              v15 += 64LL;
              --v19;
              *(_OWORD *)(v15 - 64) = v20;
              *(_OWORD *)(v15 - 48) = v21;
              *(_OWORD *)(v15 - 32) = v22;
              v14 = v23;
            }
            while ( v19 );
          }
        }
        for ( j = v18 >> 4; j; --j )
        {
          *(__m128 *)(v15 - 16) = v14;
          v14 = *(__m128 *)(v15 + v13);
          v15 += 16LL;
        }
        v25 = v18 & 0xF;
        if ( v25 )
          *(_OWORD *)(v15 + v25 - 16) = *(_OWORD *)(v15 + v25 - 16 + v13);
        *(__m128 *)(v15 - 16) = v14;
      }
    }
    else
    {
      v6 = *(_OWORD *)((char *)Src + Size - 16);
      *(_OWORD *)a1 = *(_OWORD *)Src;
      *(_OWORD *)((char *)a1 + Size - 16) = v6;
    }
  }
  else
  {
    v4 = *(_QWORD *)Src;
    v5 = *(_QWORD *)((char *)Src + Size - 8);
    *(_QWORD *)a1 = v4;
    *(_QWORD *)((char *)a1 + Size - 8) = v5;
  }
  return result;
}
