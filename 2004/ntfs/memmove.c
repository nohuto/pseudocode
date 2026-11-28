/*
 * XREFs of memmove @ 0x1C0033640
 * Callers:
 *     NtfsInsertNewRange @ 0x1C00015AC (NtfsInsertNewRange.c)
 *     NtfsGrowMcbArray @ 0x1C0001978 (NtfsGrowMcbArray.c)
 *     NtfsCheckMappingPairs @ 0x1C0002950 (NtfsCheckMappingPairs.c)
 *     LfsFlushLfcb @ 0x1C00087F0 (LfsFlushLfcb.c)
 *     NtfsTransformUsaBlock @ 0x1C000A0F0 (NtfsTransformUsaBlock.c)
 *     NtfsPrepareCompressedWriteBuffer @ 0x1C000D584 (NtfsPrepareCompressedWriteBuffer.c)
 *     NtfsFinishBuffers @ 0x1C001023C (NtfsFinishBuffers.c)
 *     NtfsExtendRestartTable @ 0x1C001215C (NtfsExtendRestartTable.c)
 *     NtfsUpdateCcbsForLcbMove @ 0x1C0012F1C (NtfsUpdateCcbsForLcbMove.c)
 *     NtfsResidentWrite @ 0x1C0013914 (NtfsResidentWrite.c)
 *     NtfsAddAllocationForResidentWrite @ 0x1C0013E80 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsSetOrClearBitsUsingBaseMcb @ 0x1C0015308 (NtfsSetOrClearBitsUsingBaseMcb.c)
 *     NtfsReserveClusters @ 0x1C00170DC (NtfsReserveClusters.c)
 *     NtfsNonCachedResidentRead @ 0x1C0019974 (NtfsNonCachedResidentRead.c)
 *     NtfsPrepareSimpleBuffers @ 0x1C001EA20 (NtfsPrepareSimpleBuffers.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C001F4E0 (NtfsLookupRealAllocationInternal.c)
 *     NtfsDefineNtfsMcbRange @ 0x1C0021174 (NtfsDefineNtfsMcbRange.c)
 *     NtfsTransferMaxDataSetRanges @ 0x1C0028C90 (NtfsTransferMaxDataSetRanges.c)
 *     TxfAddSavedDeletedLink @ 0x1C002A710 (TxfAddSavedDeletedLink.c)
 *     TxfCheckName @ 0x1C002C1E4 (TxfCheckName.c)
 *     TxfUpdateTmInstanceSecurityDescriptor @ 0x1C002E0D4 (TxfUpdateTmInstanceSecurityDescriptor.c)
 *     DplWrapProtect @ 0x1C0030AE8 (DplWrapProtect.c)
 *     InitializeTelemetryAssertsKM @ 0x1C0031FE8 (InitializeTelemetryAssertsKM.c)
 *     NtfsGetLastVcnForNewMappingPairSize @ 0x1C0042100 (NtfsGetLastVcnForNewMappingPairSize.c)
 *     NtfsBuildAlignedMdl @ 0x1C0045558 (NtfsBuildAlignedMdl.c)
 *     NtfsCopyAlignedMdlDataForRead @ 0x1C0045C08 (NtfsCopyAlignedMdlDataForRead.c)
 *     NtfsCopyFromMdl @ 0x1C0045DB8 (NtfsCopyFromMdl.c)
 *     NtfsCopyIntoMdl @ 0x1C004605C (NtfsCopyIntoMdl.c)
 *     NtfsCollapseRanges @ 0x1C004B88C (NtfsCollapseRanges.c)
 *     NtfsMoveMcbPartition @ 0x1C004BEF0 (NtfsMoveMcbPartition.c)
 *     NtfsMftViewExpandCounterArrayHeads @ 0x1C004C738 (NtfsMftViewExpandCounterArrayHeads.c)
 *     NtfsAppendNameToParent @ 0x1C004CAB4 (NtfsAppendNameToParent.c)
 *     NtfsOplockFillStackModuleInfo @ 0x1C004CE00 (NtfsOplockFillStackModuleInfo.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FAB0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsRepairRecoverOrphanFile @ 0x1C0051790 (NtfsRepairRecoverOrphanFile.c)
 *     NtfsRepairTrackFileName @ 0x1C0051DCC (NtfsRepairTrackFileName.c)
 *     NtfsSortFileRecord @ 0x1C0052628 (NtfsSortFileRecord.c)
 *     NtfsFileNameViaLcb @ 0x1C005366C (NtfsFileNameViaLcb.c)
 *     TxfClearDir @ 0x1C00589E0 (TxfClearDir.c)
 *     TxfExtendTopsStream @ 0x1C005A474 (TxfExtendTopsStream.c)
 *     TxfCollapseWriteEntries @ 0x1C005CC98 (TxfCollapseWriteEntries.c)
 *     TxfPTRDORCheckBufferSize @ 0x1C005D0D8 (TxfPTRDORCheckBufferSize.c)
 *     NtfsLogEvent @ 0x1C005DFD8 (NtfsLogEvent.c)
 *     DplWrapDeriveKey @ 0x1C0060948 (DplWrapDeriveKey.c)
 *     DplWrapUnprotect @ 0x1C0060C7C (DplWrapUnprotect.c)
 *     EfspConstructNewPfileHeader @ 0x1C0061EF0 (EfspConstructNewPfileHeader.c)
 *     rijndaelKeySched @ 0x1C006490C (rijndaelKeySched.c)
 *     CreateNewEventEntry @ 0x1C0065BF8 (CreateNewEventEntry.c)
 *     NtfsPersistStorageReserveChanges @ 0x1C00C9504 (NtfsPersistStorageReserveChanges.c)
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x1C00CA370 (NtfsAddStreamLayoutEntryToBuffer.c)
 *     NtfsQueryFileLayout @ 0x1C00CB284 (NtfsQueryFileLayout.c)
 *     NtfsGetVolumeBitmap @ 0x1C00CE4EC (NtfsGetVolumeBitmap.c)
 *     NtfsSetShortNameInfo @ 0x1C00CF3F8 (NtfsSetShortNameInfo.c)
 *     NtfsFindNameViaFlags @ 0x1C00D0B94 (NtfsFindNameViaFlags.c)
 *     NtfsQueryAlternateNameInfo @ 0x1C00D0E3C (NtfsQueryAlternateNameInfo.c)
 *     NtfsGetReparsePointValue @ 0x1C00D3018 (NtfsGetReparsePointValue.c)
 *     NtfsUpdateNormalizedName @ 0x1C00D3B40 (NtfsUpdateNormalizedName.c)
 *     NtfsFindPrefix @ 0x1C00D5D70 (NtfsFindPrefix.c)
 *     NtfsCreateLcb @ 0x1C00D83D0 (NtfsCreateLcb.c)
 *     NtfsQueryNameInfo @ 0x1C00D8880 (NtfsQueryNameInfo.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00D9658 (NtfsCacheSharedSecurityBySecurityId.c)
 *     FindFirstIndexEntry @ 0x1C00DA770 (FindFirstIndexEntry.c)
 *     BinarySearchIndex @ 0x1C00DAC00 (BinarySearchIndex.c)
 *     NtfsReadMftRecord @ 0x1C00DD200 (NtfsReadMftRecord.c)
 *     NtfsQueryDirectory @ 0x1C00DDE20 (NtfsQueryDirectory.c)
 *     NtfsContinueIndexEnumeration @ 0x1C00E0BC0 (NtfsContinueIndexEnumeration.c)
 *     NtfsFindPrefixHashEntry @ 0x1C00E8180 (NtfsFindPrefixHashEntry.c)
 *     NtfsFindStartingNode @ 0x1C00E8DE0 (NtfsFindStartingNode.c)
 *     NtfsCommonCreate @ 0x1C00E9B60 (NtfsCommonCreate.c)
 *     NtfsBuildRelativeName @ 0x1C00F48A0 (NtfsBuildRelativeName.c)
 *     NtfsSendTrimRequestToStorage @ 0x1C00F6060 (NtfsSendTrimRequestToStorage.c)
 *     NtfsBuildBufferedDeviceControlIrp @ 0x1C00F79A4 (NtfsBuildBufferedDeviceControlIrp.c)
 *     NtfsCommonSetEa @ 0x1C00F80B0 (NtfsCommonSetEa.c)
 *     NtfsAppendEa @ 0x1C00F91DC (NtfsAppendEa.c)
 *     NtfsChangeAttributeCompression @ 0x1C00FB588 (NtfsChangeAttributeCompression.c)
 *     NtfsSetTotalAllocatedField @ 0x1C00FBE58 (NtfsSetTotalAllocatedField.c)
 *     NtfsRestartChangeValue @ 0x1C00FC3C4 (NtfsRestartChangeValue.c)
 *     NtfsRestartRemoveAttribute @ 0x1C00FC46C (NtfsRestartRemoveAttribute.c)
 *     NtfsDeleteEa @ 0x1C00FC57C (NtfsDeleteEa.c)
 *     NtfsSetLinkInfo @ 0x1C00FC5F8 (NtfsSetLinkInfo.c)
 *     LfsWriteRestartArea @ 0x1C00FF33C (LfsWriteRestartArea.c)
 *     LfsAllocateLbcb @ 0x1C010023C (LfsAllocateLbcb.c)
 *     FsLibSummarizeVolumePerfData @ 0x1C0101618 (FsLibSummarizeVolumePerfData.c)
 *     FsLibSummarizeVolumeIoTypeGroupPerfData @ 0x1C01018E8 (FsLibSummarizeVolumeIoTypeGroupPerfData.c)
 *     NtfsSetDispositionInfo @ 0x1C0101AF8 (NtfsSetDispositionInfo.c)
 *     FsLibTelemetryAddDeleteFileTableEntry @ 0x1C0102A30 (FsLibTelemetryAddDeleteFileTableEntry.c)
 *     NtfsRestartIndexEnumeration @ 0x1C0102BA8 (NtfsRestartIndexEnumeration.c)
 *     NtfsParseNameForCreate @ 0x1C01041CC (NtfsParseNameForCreate.c)
 *     NtfsRestartDeleteSimpleRoot @ 0x1C0104914 (NtfsRestartDeleteSimpleRoot.c)
 *     NtfsRestartInsertSimpleRoot @ 0x1C0104C24 (NtfsRestartInsertSimpleRoot.c)
 *     NtfsRestartChangeAttributeSize @ 0x1C0104D44 (NtfsRestartChangeAttributeSize.c)
 *     NtfsQueryStreamsInfo @ 0x1C0107614 (NtfsQueryStreamsInfo.c)
 *     NtfsGenerateDosName @ 0x1C0109640 (NtfsGenerateDosName.c)
 *     FsLibTelemetrySummarizeDeleteFileTable @ 0x1C010C6E0 (FsLibTelemetrySummarizeDeleteFileTable.c)
 *     NtfsRestartChangeMapping @ 0x1C010CF4C (NtfsRestartChangeMapping.c)
 *     NtfsAddDeallocatedRecords @ 0x1C010E5CC (NtfsAddDeallocatedRecords.c)
 *     NtfsGrowCachedRuns @ 0x1C011101C (NtfsGrowCachedRuns.c)
 *     NtfsQueryEaSimpleScan @ 0x1C01113DC (NtfsQueryEaSimpleScan.c)
 *     NtfsLogIoLatencySummary @ 0x1C0113578 (NtfsLogIoLatencySummary.c)
 *     NtfsQueryStorageReserve @ 0x1C0113624 (NtfsQueryStorageReserve.c)
 *     NtfsRenameToPrivateDir @ 0x1C0114988 (NtfsRenameToPrivateDir.c)
 *     NtfsMoveLcb @ 0x1C01164A4 (NtfsMoveLcb.c)
 *     NtfsRenameLcb @ 0x1C0116C6C (NtfsRenameLcb.c)
 *     NtfsReserveCcbNamesInLcb @ 0x1C0116DEC (NtfsReserveCcbNamesInLcb.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C0117294 (NtfsRemoveLinkViaFlags.c)
 *     NtfsRemoveLink @ 0x1C0117694 (NtfsRemoveLink.c)
 *     NtfsSetRenameInfo @ 0x1C0117D8C (NtfsSetRenameInfo.c)
 *     NtfsLookupEntry @ 0x1C011AE2C (NtfsLookupEntry.c)
 *     NtOfsReadRecords @ 0x1C011CFDC (NtOfsReadRecords.c)
 *     NtOfsPutData @ 0x1C011E290 (NtOfsPutData.c)
 *     PushIndexRoot @ 0x1C011F69C (PushIndexRoot.c)
 *     InsertWithBufferSplit @ 0x1C011FD30 (InsertWithBufferSplit.c)
 *     NtfsConvertToNonresident @ 0x1C01213C8 (NtfsConvertToNonresident.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C0121B3C (NtfsCreateNonresidentWithValue.c)
 *     NtfsRestartInsertAttribute @ 0x1C0122A90 (NtfsRestartInsertAttribute.c)
 *     NtfsDeleteAttributeRecord @ 0x1C0123820 (NtfsDeleteAttributeRecord.c)
 *     NtfsAddRecentlyDeallocated @ 0x1C01260F4 (NtfsAddRecentlyDeallocated.c)
 *     NtfsAddDelWindow @ 0x1C012A3C8 (NtfsAddDelWindow.c)
 *     NtfsInsertCachedLcnAtIndex @ 0x1C012A560 (NtfsInsertCachedLcnAtIndex.c)
 *     NtfsShrinkLengthInCachedLcn @ 0x1C012A95C (NtfsShrinkLengthInCachedLcn.c)
 *     NtfsGrowLengthInCachedLcn @ 0x1C012AF4C (NtfsGrowLengthInCachedLcn.c)
 *     NtfsDeleteDelWindow @ 0x1C012B700 (NtfsDeleteDelWindow.c)
 *     NtfsCompactCachedRuns @ 0x1C012B8B4 (NtfsCompactCachedRuns.c)
 *     NtfsCommonQueryEa @ 0x1C012DBB0 (NtfsCommonQueryEa.c)
 *     NtfsQueryEaUserEaList @ 0x1C012E284 (NtfsQueryEaUserEaList.c)
 *     NtfsReadUsnJournal @ 0x1C01309E0 (NtfsReadUsnJournal.c)
 *     NtfsReadUsnWorker @ 0x1C0133870 (NtfsReadUsnWorker.c)
 *     NtfsGetReparsePoint @ 0x1C0133CDC (NtfsGetReparsePoint.c)
 *     NtfsPrefetchFile @ 0x1C01343B0 (NtfsPrefetchFile.c)
 *     NtfsWriteLog @ 0x1C0135570 (NtfsWriteLog.c)
 *     LfsWriteLogRecordIntoLogPage @ 0x1C0136A00 (LfsWriteLogRecordIntoLogPage.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C01376C0 (NtfsUpdateFileNameInIndex.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C0139694 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsCheckpointVolume @ 0x1C0139EF0 (NtfsCheckpointVolume.c)
 *     NtfsUpdateStandardInformation @ 0x1C0140480 (NtfsUpdateStandardInformation.c)
 *     NtfsChangeAttributeValue @ 0x1C0140890 (NtfsChangeAttributeValue.c)
 *     NtfsDeleteFile @ 0x1C0143420 (NtfsDeleteFile.c)
 *     DeleteFromIndex @ 0x1C0144C04 (DeleteFromIndex.c)
 *     DeleteSimple @ 0x1C0145114 (DeleteSimple.c)
 *     InsertSimpleAllocation @ 0x1C0145370 (InsertSimpleAllocation.c)
 *     NtfsAddAttributeAllocation @ 0x1C0145530 (NtfsAddAttributeAllocation.c)
 *     NtfsGetHighestVcn @ 0x1C0146EEC (NtfsGetHighestVcn.c)
 *     NtfsDeallocateRecord @ 0x1C014771C (NtfsDeallocateRecord.c)
 *     NtfsAllocateRecord @ 0x1C014C8E0 (NtfsAllocateRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C014EF30 (NtfsCreateAttributeWithValue.c)
 *     NtfsCreateScb @ 0x1C0154220 (NtfsCreateScb.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C0155BD0 (NtfsOpenAttributeInExistingFile.c)
 *     TxfOpenFileProcessing @ 0x1C015A720 (TxfOpenFileProcessing.c)
 *     NtfsPurgeKernelEA @ 0x1C015DC98 (NtfsPurgeKernelEA.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C015E000 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C015EA70 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsQueryFsAttributeInfo @ 0x1C015F270 (NtfsQueryFsAttributeInfo.c)
 *     TxfAllocateAndStoreNameForTxfLogging @ 0x1C0165780 (TxfAllocateAndStoreNameForTxfLogging.c)
 *     TxfBuildNameWalkUpFunction @ 0x1C0165D30 (TxfBuildNameWalkUpFunction.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x1C0166A9C (TxfInsertNamesIntoParentIsoTree.c)
 *     TxfInsertIsoNames @ 0x1C0166F28 (TxfInsertIsoNames.c)
 *     TxfAllocateFullFilePathForChangeNotify @ 0x1C016F92C (TxfAllocateFullFilePathForChangeNotify.c)
 *     TxfWriteUsnRecordsAtCommit @ 0x1C01700D4 (TxfWriteUsnRecordsAtCommit.c)
 *     TxfSaveUsnJournalEntryForCommit @ 0x1C0170CDC (TxfSaveUsnJournalEntryForCommit.c)
 *     NtfsGetStatistics @ 0x1C0171460 (NtfsGetStatistics.c)
 *     TxfCheckPathComponent @ 0x1C0171A7C (TxfCheckPathComponent.c)
 *     NtfsWriteCorruptLogHeaderUnit @ 0x1C0172C94 (NtfsWriteCorruptLogHeaderUnit.c)
 *     NtfsGrowStandardInformation @ 0x1C01735A0 (NtfsGrowStandardInformation.c)
 *     TxfFsctlQueryRmInformation @ 0x1C0174E1C (TxfFsctlQueryRmInformation.c)
 *     SplitFileRecord @ 0x1C0175F48 (SplitFileRecord.c)
 *     NtfsRestartWriteEndOfFileRecord @ 0x1C0176764 (NtfsRestartWriteEndOfFileRecord.c)
 *     CreateAttributeList @ 0x1C0176BAC (CreateAttributeList.c)
 *     LfsReadPage @ 0x1C01779C4 (LfsReadPage.c)
 *     TxfAllocateTxfScb @ 0x1C0178260 (TxfAllocateTxfScb.c)
 *     DoAction @ 0x1C0178DDC (DoAction.c)
 *     NtfsSetFsLabelInfo @ 0x1C0179D08 (NtfsSetFsLabelInfo.c)
 *     NtfsAddToAttributeList @ 0x1C0179E8C (NtfsAddToAttributeList.c)
 *     NtfsQueryLinksInfo @ 0x1C017A934 (NtfsQueryLinksInfo.c)
 *     TxfStartRm @ 0x1C0180F50 (TxfStartRm.c)
 *     NtfsInitializeDirectory @ 0x1C0185D9C (NtfsInitializeDirectory.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0188F40 (NtfsInitializeFileInDirectory.c)
 *     InitializeRestartState @ 0x1C018A7CC (InitializeRestartState.c)
 *     LfsReadRestartArea @ 0x1C018B6E8 (LfsReadRestartArea.c)
 *     LfsOpenLogFile @ 0x1C018BBBC (LfsOpenLogFile.c)
 *     LfsRestartLogFile @ 0x1C018BF70 (LfsRestartLogFile.c)
 *     NtfsUpgradeAttributeDefTable @ 0x1C0190D30 (NtfsUpgradeAttributeDefTable.c)
 *     NtfsCreatePrerestartScb @ 0x1C0191FAC (NtfsCreatePrerestartScb.c)
 *     NtfsMountVolume @ 0x1C0194D70 (NtfsMountVolume.c)
 *     NtfsQueryViewIndex @ 0x1C0199DE4 (NtfsQueryViewIndex.c)
 *     NtfsInitializeViewIndexSearchKey @ 0x1C019AB24 (NtfsInitializeViewIndexSearchKey.c)
 *     NtfsGetOwnerId @ 0x1C019BFC0 (NtfsGetOwnerId.c)
 *     TxfSortedArrayAddItem @ 0x1C019C640 (TxfSortedArrayAddItem.c)
 *     EfspVolumeGetName @ 0x1C01A0B44 (EfspVolumeGetName.c)
 *     NtfsUpdateVolumeInfo @ 0x1C01A1824 (NtfsUpdateVolumeInfo.c)
 *     NtfsGetVolumeInformation @ 0x1C01A1AA8 (NtfsGetVolumeInformation.c)
 *     NtfsInitializeStorageReserve @ 0x1C01A1EC8 (NtfsInitializeStorageReserve.c)
 *     NtfsGetPositionInSharedResourceList @ 0x1C01A357C (NtfsGetPositionInSharedResourceList.c)
 *     NtfsSetupUsnJournal @ 0x1C01A3B90 (NtfsSetupUsnJournal.c)
 *     NtfsTelemetryReadIoPerfRegistry @ 0x1C01A6880 (NtfsTelemetryReadIoPerfRegistry.c)
 *     LfsFindLastLsn @ 0x1C01ABBA0 (LfsFindLastLsn.c)
 *     TxfCleanTxfDir @ 0x1C01ADCEC (TxfCleanTxfDir.c)
 *     LfsCopyReadLogRecord @ 0x1C01AE42C (LfsCopyReadLogRecord.c)
 *     MoveAttributeToOwnRecord @ 0x1C01EB424 (MoveAttributeToOwnRecord.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C01EC214 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsCleanFileRecordAlready @ 0x1C01ED774 (NtfsCleanFileRecordAlready.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01ED840 (NtfsConsolidateAllFileRecords.c)
 *     NtfsMergeFileRecords @ 0x1C01EF67C (NtfsMergeFileRecords.c)
 *     NtfsModifyAttributeFlags @ 0x1C01F175C (NtfsModifyAttributeFlags.c)
 *     NtfsRedoAttribute @ 0x1C01F23A4 (NtfsRedoAttribute.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C01F57E4 (NtfsBlockMftRecordAllocation.c)
 *     NtfsBuildCorruptionDescSimple @ 0x1C01FEF04 (NtfsBuildCorruptionDescSimple.c)
 *     NtfsBuildCorruptionDesc_BadClusters @ 0x1C01FEFC8 (NtfsBuildCorruptionDesc_BadClusters.c)
 *     NtfsBuildCorruptionDesc_Connect @ 0x1C01FF0B0 (NtfsBuildCorruptionDesc_Connect.c)
 *     NtfsBuildCorruptionDesc_IndexAttribute @ 0x1C01FF1C0 (NtfsBuildCorruptionDesc_IndexAttribute.c)
 *     NtfsBuildCorruptionDesc_IndexCycle @ 0x1C01FF288 (NtfsBuildCorruptionDesc_IndexCycle.c)
 *     NtfsBuildCorruptionDesc_IndexEntry @ 0x1C01FF39C (NtfsBuildCorruptionDesc_IndexEntry.c)
 *     NtfsBuildCorruptionDesc_IndexOffset @ 0x1C01FF4A8 (NtfsBuildCorruptionDesc_IndexOffset.c)
 *     NtfsBuildCorruptionDesc_IndexOrder @ 0x1C01FF598 (NtfsBuildCorruptionDesc_IndexOrder.c)
 *     NtfsBuildCorruptionDesc_IndexSort @ 0x1C01FF660 (NtfsBuildCorruptionDesc_IndexSort.c)
 *     NtfsBuildCorruptionDesc_IndexSubtree @ 0x1C01FF74C (NtfsBuildCorruptionDesc_IndexSubtree.c)
 *     NtfsBuildPathNameForEventLog @ 0x1C0200AA0 (NtfsBuildPathNameForEventLog.c)
 *     NtfsInitializeCorruptionReference @ 0x1C0202120 (NtfsInitializeCorruptionReference.c)
 *     NtfsLookupModuleForAddress @ 0x1C0202CB4 (NtfsLookupModuleForAddress.c)
 *     NtfsResizeCorruptionBuffer @ 0x1C0203430 (NtfsResizeCorruptionBuffer.c)
 *     NtfsWalkDownTreeOnDisk @ 0x1C020FB4C (NtfsWalkDownTreeOnDisk.c)
 *     NtfsAddLcnMatchToList @ 0x1C021078C (NtfsAddLcnMatchToList.c)
 *     NtfsAddLinkInformationToBuffer @ 0x1C0210B28 (NtfsAddLinkInformationToBuffer.c)
 *     NtfsCallQueryTieringRegionIoctl @ 0x1C0210EAC (NtfsCallQueryTieringRegionIoctl.c)
 *     NtfsFindBySidWorker @ 0x1C0216CE0 (NtfsFindBySidWorker.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C0216E7C (NtfsFindFilesOwnedBySid.c)
 *     NtfsGetMftRecord @ 0x1C02177D8 (NtfsGetMftRecord.c)
 *     NtfsGetStatisticsEx @ 0x1C021819C (NtfsGetStatisticsEx.c)
 *     NtfsLookupStreamFromCluster @ 0x1C02191C0 (NtfsLookupStreamFromCluster.c)
 *     NtfsQueryBadRanges @ 0x1C021B43C (NtfsQueryBadRanges.c)
 *     NtfsQueryGlobalCorruptionStateWorker @ 0x1C021D5D0 (NtfsQueryGlobalCorruptionStateWorker.c)
 *     NtfsQueryRegionInfo @ 0x1C021DC14 (NtfsQueryRegionInfo.c)
 *     NtfsRepairCopies @ 0x1C022084C (NtfsRepairCopies.c)
 *     NtfsRepairCopiesInternal @ 0x1C0221194 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubData @ 0x1C0222434 (NtfsScrubData.c)
 *     NtfsWriteRawEncrypted @ 0x1C022C434 (NtfsWriteRawEncrypted.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C022F840 (NtfsGetIndexEntryValueFromHint.c)
 *     NtfsGrowLookupStack @ 0x1C022FD60 (NtfsGrowLookupStack.c)
 *     NtfsRestartInsertSimpleAllocation @ 0x1C0230088 (NtfsRestartInsertSimpleAllocation.c)
 *     NtfsGrowNameBuffer @ 0x1C0231504 (NtfsGrowNameBuffer.c)
 *     NtfsPostOplockBreakTimeoutRecord @ 0x1C0231C38 (NtfsPostOplockBreakTimeoutRecord.c)
 *     NtfsPutBlackboxRecord @ 0x1C02324D4 (NtfsPutBlackboxRecord.c)
 *     NtfsReadUserStackThread @ 0x1C0232B00 (NtfsReadUserStackThread.c)
 *     NtfsWriteBlackboxRegion @ 0x1C0233148 (NtfsWriteBlackboxRegion.c)
 *     WppTraceCallback @ 0x1C02341B0 (WppTraceCallback.c)
 *     NtfsCommonQueryQuota @ 0x1C02357F0 (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1C0235D20 (NtfsCommonSetQuota.c)
 *     NtfsPackQuotaInfo @ 0x1C02386E4 (NtfsPackQuotaInfo.c)
 *     NtfsPrepareForDelete @ 0x1C0238A04 (NtfsPrepareForDelete.c)
 *     NtfsSaveQuotaFlags @ 0x1C0239CF8 (NtfsSaveQuotaFlags.c)
 *     NtfsUpdateQuotaDefaults @ 0x1C023A6E4 (NtfsUpdateQuotaDefaults.c)
 *     AnalysisPass @ 0x1C023DA30 (AnalysisPass.c)
 *     NtfsWalkAndUpdateSecurityStream @ 0x1C024122C (NtfsWalkAndUpdateSecurityStream.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C0241B0C (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C0245C78 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsReduceFRNArray @ 0x1C0248424 (NtfsReduceFRNArray.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C0248DB0 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsRepairLogAddData @ 0x1C024A858 (NtfsRepairLogAddData.c)
 *     NtfsRepairLogAddMsg @ 0x1C024A9B4 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairLogGrowBuffer @ 0x1C024BC4C (NtfsRepairLogGrowBuffer.c)
 *     NtfsRepairSwapAttributes @ 0x1C024C674 (NtfsRepairSwapAttributes.c)
 *     NtfsRepairWriteEventWithLimit @ 0x1C024CAF4 (NtfsRepairWriteEventWithLimit.c)
 *     NtfsVerifyAndFixAllocationsForBadFRS @ 0x1C024CFF8 (NtfsVerifyAndFixAllocationsForBadFRS.c)
 *     NtfsVerifyAndFixAllocationsForFRSAllocate @ 0x1C024D59C (NtfsVerifyAndFixAllocationsForFRSAllocate.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C024D9A4 (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C024DE38 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsVerifyAttributeRecord @ 0x1C024FFC4 (NtfsVerifyAttributeRecord.c)
 *     NtfsAdjustStorageReserveClusterCount @ 0x1C02515FC (NtfsAdjustStorageReserveClusterCount.c)
 *     NtfsRepairStorageReserve @ 0x1C0252508 (NtfsRepairStorageReserve.c)
 *     TxfAsynchronousRmShutdown @ 0x1C0256B20 (TxfAsynchronousRmShutdown.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C0256E78 (TxfBuildIsolatedNormalizedName.c)
 *     TxfMakeSpaceInStreamIsoInfo @ 0x1C0259E1C (TxfMakeSpaceInStreamIsoInfo.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C025EA30 (TxfFsctlListTransLockedFiles.c)
 *     TxfOpenFileCheckId @ 0x1C0261144 (TxfOpenFileCheckId.c)
 *     TxfFilterDirectoryQuery @ 0x1C02626F0 (TxfFilterDirectoryQuery.c)
 *     TxfLogOldStreamData @ 0x1C0265514 (TxfLogOldStreamData.c)
 *     TxfCLRAndUndoWriteFile @ 0x1C02685FC (TxfCLRAndUndoWriteFile.c)
 *     TxfCopyDataRange @ 0x1C02696EC (TxfCopyDataRange.c)
 *     TxfDoAddRemoveNameWork @ 0x1C0269DB4 (TxfDoAddRemoveNameWork.c)
 *     TxfDoSetShortNameWork @ 0x1C026B8E8 (TxfDoSetShortNameWork.c)
 *     TxfPrepareToRenameDirectoryOnRollback @ 0x1C026CF94 (TxfPrepareToRenameDirectoryOnRollback.c)
 *     TxfRedoRenameStream @ 0x1C027263C (TxfRedoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C02733A8 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoWriteFile @ 0x1C0274F88 (TxfRedoWriteFile.c)
 *     TxfTransSetAttrSizes @ 0x1C0279964 (TxfTransSetAttrSizes.c)
 *     TxfUndoRenameStream @ 0x1C027E060 (TxfUndoRenameStream.c)
 *     NtfsLogEventInternal @ 0x1C02807A0 (NtfsLogEventInternal.c)
 *     NtOfsUpdateRecord @ 0x1C02817FC (NtOfsUpdateRecord.c)
 *     SetKeyTable @ 0x1C02831F4 (SetKeyTable.c)
 *     EfsFileControl @ 0x1C02837A0 (EfsFileControl.c)
 *     EfsSetEfsStreamInfo @ 0x1C02850B0 (EfsSetEfsStreamInfo.c)
 *     EfspValidateAndParseFsctl @ 0x1C0285F4C (EfspValidateAndParseFsctl.c)
 *     EfspPostCreatePrepareAndSendFsctl @ 0x1C0286F58 (EfspPostCreatePrepareAndSendFsctl.c)
 *     EdppCreateContextBlock @ 0x1C0287638 (EdppCreateContextBlock.c)
 *     EfsReadEfsData @ 0x1C02891F4 (EfsReadEfsData.c)
 *     EfspCopyAesKeyBlob @ 0x1C0289FE8 (EfspCopyAesKeyBlob.c)
 *     EfspCopyEfsKeyBlob @ 0x1C028A2C8 (EfspCopyEfsKeyBlob.c)
 *     EfspCreateStreamTransitionMetadata @ 0x1C028A358 (EfspCreateStreamTransitionMetadata.c)
 *     EfspGetFilePathExtension @ 0x1C028A504 (EfspGetFilePathExtension.c)
 *     EfspGetRequestorProcessName @ 0x1C028A6EC (EfspGetRequestorProcessName.c)
 *     EfspGetSetEfsStreamTransitionMetadata @ 0x1C028AC14 (EfspGetSetEfsStreamTransitionMetadata.c)
 *     FsLibTelemetrySummarizeDeleteFileTableForEventLog @ 0x1C028D888 (FsLibTelemetrySummarizeDeleteFileTableForEventLog.c)
 *     FsLibRangeTrackGrowArray @ 0x1C028F524 (FsLibRangeTrackGrowArray.c)
 *     FsLibRangeTrackInsertNewRange @ 0x1C028F728 (FsLibRangeTrackInsertNewRange.c)
 *     FsLibIssueDeviceIoControl @ 0x1C0290348 (FsLibIssueDeviceIoControl.c)
 *     NtfsInitializeBlackbox @ 0x1C02968FC (NtfsInitializeBlackbox.c)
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
