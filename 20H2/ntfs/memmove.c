/*
 * XREFs of memmove @ 0x1C00337C0
 * Callers:
 *     NtfsInsertNewRange @ 0x1C00015AC (NtfsInsertNewRange.c)
 *     NtfsGrowMcbArray @ 0x1C0001978 (NtfsGrowMcbArray.c)
 *     NtfsCheckMappingPairs @ 0x1C0002910 (NtfsCheckMappingPairs.c)
 *     NtfsUpdateCcbsForLcbMove @ 0x1C0006A94 (NtfsUpdateCcbsForLcbMove.c)
 *     NtfsResidentWrite @ 0x1C000748C (NtfsResidentWrite.c)
 *     NtfsAddAllocationForResidentWrite @ 0x1C00079F8 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsSetOrClearBitsUsingBaseMcb @ 0x1C0008EC4 (NtfsSetOrClearBitsUsingBaseMcb.c)
 *     NtfsReserveClusters @ 0x1C000AC9C (NtfsReserveClusters.c)
 *     NtfsNonCachedResidentRead @ 0x1C000D534 (NtfsNonCachedResidentRead.c)
 *     NtfsPrepareSimpleBuffers @ 0x1C00125E0 (NtfsPrepareSimpleBuffers.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C00130A0 (NtfsLookupRealAllocationInternal.c)
 *     NtfsDefineNtfsMcbRange @ 0x1C0014D34 (NtfsDefineNtfsMcbRange.c)
 *     LfsFlushLfcb @ 0x1C001E740 (LfsFlushLfcb.c)
 *     NtfsTransformUsaBlock @ 0x1C0020040 (NtfsTransformUsaBlock.c)
 *     NtfsPrepareCompressedWriteBuffer @ 0x1C00234D4 (NtfsPrepareCompressedWriteBuffer.c)
 *     NtfsFinishBuffers @ 0x1C002618C (NtfsFinishBuffers.c)
 *     NtfsExtendRestartTable @ 0x1C00280AC (NtfsExtendRestartTable.c)
 *     NtfsTransferMaxDataSetRanges @ 0x1C0028DC4 (NtfsTransferMaxDataSetRanges.c)
 *     TxfCheckName @ 0x1C002BC54 (TxfCheckName.c)
 *     TxfAddSavedDeletedLink @ 0x1C002DF60 (TxfAddSavedDeletedLink.c)
 *     TxfUpdateTmInstanceSecurityDescriptor @ 0x1C002F9C0 (TxfUpdateTmInstanceSecurityDescriptor.c)
 *     DplWrapProtect @ 0x1C0030C18 (DplWrapProtect.c)
 *     InitializeTelemetryAssertsKM @ 0x1C0032118 (InitializeTelemetryAssertsKM.c)
 *     NtfsGetLastVcnForNewMappingPairSize @ 0x1C0042280 (NtfsGetLastVcnForNewMappingPairSize.c)
 *     NtfsBuildAlignedMdl @ 0x1C00456E8 (NtfsBuildAlignedMdl.c)
 *     NtfsCopyAlignedMdlDataForRead @ 0x1C0045D98 (NtfsCopyAlignedMdlDataForRead.c)
 *     NtfsCopyFromMdl @ 0x1C0045F48 (NtfsCopyFromMdl.c)
 *     NtfsCopyIntoMdl @ 0x1C00461EC (NtfsCopyIntoMdl.c)
 *     NtfsCollapseRanges @ 0x1C004BA1C (NtfsCollapseRanges.c)
 *     NtfsMoveMcbPartition @ 0x1C004C080 (NtfsMoveMcbPartition.c)
 *     NtfsMftViewExpandCounterArrayHeads @ 0x1C004C8C8 (NtfsMftViewExpandCounterArrayHeads.c)
 *     NtfsAppendNameToParent @ 0x1C004CC44 (NtfsAppendNameToParent.c)
 *     NtfsOplockFillStackModuleInfo @ 0x1C004CF90 (NtfsOplockFillStackModuleInfo.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FC40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsRepairRecoverOrphanFile @ 0x1C0051920 (NtfsRepairRecoverOrphanFile.c)
 *     NtfsRepairTrackFileName @ 0x1C0051F5C (NtfsRepairTrackFileName.c)
 *     NtfsSortFileRecord @ 0x1C00527B8 (NtfsSortFileRecord.c)
 *     NtfsFileNameViaLcb @ 0x1C00537FC (NtfsFileNameViaLcb.c)
 *     TxfClearDir @ 0x1C0058B70 (TxfClearDir.c)
 *     TxfExtendTopsStream @ 0x1C005A604 (TxfExtendTopsStream.c)
 *     TxfCollapseWriteEntries @ 0x1C005CE28 (TxfCollapseWriteEntries.c)
 *     TxfPTRDORCheckBufferSize @ 0x1C005D268 (TxfPTRDORCheckBufferSize.c)
 *     NtfsLogEvent @ 0x1C005E168 (NtfsLogEvent.c)
 *     DplWrapDeriveKey @ 0x1C0060AD8 (DplWrapDeriveKey.c)
 *     DplWrapUnprotect @ 0x1C0060E0C (DplWrapUnprotect.c)
 *     EfspConstructNewPfileHeader @ 0x1C0062080 (EfspConstructNewPfileHeader.c)
 *     rijndaelKeySched @ 0x1C0064A9C (rijndaelKeySched.c)
 *     CreateNewEventEntry @ 0x1C0065D88 (CreateNewEventEntry.c)
 *     NtfsPersistStorageReserveChanges @ 0x1C00CA574 (NtfsPersistStorageReserveChanges.c)
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x1C00CB3E0 (NtfsAddStreamLayoutEntryToBuffer.c)
 *     NtfsQueryFileLayout @ 0x1C00CC2F4 (NtfsQueryFileLayout.c)
 *     NtfsGetVolumeBitmap @ 0x1C00CF55C (NtfsGetVolumeBitmap.c)
 *     NtfsSetShortNameInfo @ 0x1C00D0468 (NtfsSetShortNameInfo.c)
 *     NtfsFindNameViaFlags @ 0x1C00D1C48 (NtfsFindNameViaFlags.c)
 *     NtfsQueryAlternateNameInfo @ 0x1C00D1EF0 (NtfsQueryAlternateNameInfo.c)
 *     NtfsUpdateNormalizedName @ 0x1C00D40F0 (NtfsUpdateNormalizedName.c)
 *     NtfsFindPrefix @ 0x1C00D6320 (NtfsFindPrefix.c)
 *     NtfsCreateLcb @ 0x1C00D8980 (NtfsCreateLcb.c)
 *     NtfsQueryNameInfo @ 0x1C00D8E30 (NtfsQueryNameInfo.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00D9C08 (NtfsCacheSharedSecurityBySecurityId.c)
 *     FindFirstIndexEntry @ 0x1C00DAD20 (FindFirstIndexEntry.c)
 *     BinarySearchIndex @ 0x1C00DB1B0 (BinarySearchIndex.c)
 *     NtfsReadMftRecord @ 0x1C00DD780 (NtfsReadMftRecord.c)
 *     NtfsQueryDirectory @ 0x1C00DE3A0 (NtfsQueryDirectory.c)
 *     NtfsContinueIndexEnumeration @ 0x1C00E1140 (NtfsContinueIndexEnumeration.c)
 *     NtfsFindPrefixHashEntry @ 0x1C00E8700 (NtfsFindPrefixHashEntry.c)
 *     NtfsFindStartingNode @ 0x1C00E9360 (NtfsFindStartingNode.c)
 *     NtfsCommonCreate @ 0x1C00EA0E0 (NtfsCommonCreate.c)
 *     NtfsSetLinkInfo @ 0x1C00F4C3C (NtfsSetLinkInfo.c)
 *     NtfsDeleteEa @ 0x1C00F6E78 (NtfsDeleteEa.c)
 *     NtfsCommonSetEa @ 0x1C00F7180 (NtfsCommonSetEa.c)
 *     NtfsAppendEa @ 0x1C00F82AC (NtfsAppendEa.c)
 *     NtfsChangeAttributeCompression @ 0x1C00FA658 (NtfsChangeAttributeCompression.c)
 *     NtfsSetTotalAllocatedField @ 0x1C00FAF28 (NtfsSetTotalAllocatedField.c)
 *     NtfsRestartChangeValue @ 0x1C00FB494 (NtfsRestartChangeValue.c)
 *     NtfsRestartRemoveAttribute @ 0x1C00FB53C (NtfsRestartRemoveAttribute.c)
 *     NtfsRenameToPrivateDir @ 0x1C00FB7E0 (NtfsRenameToPrivateDir.c)
 *     NtfsMoveLcb @ 0x1C00FD29C (NtfsMoveLcb.c)
 *     NtfsRenameLcb @ 0x1C00FDA64 (NtfsRenameLcb.c)
 *     NtfsReserveCcbNamesInLcb @ 0x1C00FDBE4 (NtfsReserveCcbNamesInLcb.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C00FE08C (NtfsRemoveLinkViaFlags.c)
 *     NtfsRemoveLink @ 0x1C00FE48C (NtfsRemoveLink.c)
 *     NtfsSetRenameInfo @ 0x1C00FEB84 (NtfsSetRenameInfo.c)
 *     NtfsLookupEntry @ 0x1C0101C24 (NtfsLookupEntry.c)
 *     NtOfsReadRecords @ 0x1C0103DCC (NtOfsReadRecords.c)
 *     NtOfsPutData @ 0x1C0105080 (NtOfsPutData.c)
 *     PushIndexRoot @ 0x1C010648C (PushIndexRoot.c)
 *     InsertWithBufferSplit @ 0x1C0106B20 (InsertWithBufferSplit.c)
 *     NtfsConvertToNonresident @ 0x1C01081B8 (NtfsConvertToNonresident.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C010892C (NtfsCreateNonresidentWithValue.c)
 *     NtfsRestartInsertAttribute @ 0x1C0109880 (NtfsRestartInsertAttribute.c)
 *     NtfsDeleteAttributeRecord @ 0x1C010A610 (NtfsDeleteAttributeRecord.c)
 *     NtfsAddRecentlyDeallocated @ 0x1C010CEE4 (NtfsAddRecentlyDeallocated.c)
 *     NtfsAddDelWindow @ 0x1C01111B8 (NtfsAddDelWindow.c)
 *     NtfsInsertCachedLcnAtIndex @ 0x1C0111350 (NtfsInsertCachedLcnAtIndex.c)
 *     NtfsShrinkLengthInCachedLcn @ 0x1C011174C (NtfsShrinkLengthInCachedLcn.c)
 *     NtfsGrowLengthInCachedLcn @ 0x1C0111D3C (NtfsGrowLengthInCachedLcn.c)
 *     NtfsDeleteDelWindow @ 0x1C01124F0 (NtfsDeleteDelWindow.c)
 *     NtfsCompactCachedRuns @ 0x1C01126A4 (NtfsCompactCachedRuns.c)
 *     NtfsCommonQueryEa @ 0x1C01149A0 (NtfsCommonQueryEa.c)
 *     NtfsQueryEaUserEaList @ 0x1C0115074 (NtfsQueryEaUserEaList.c)
 *     NtfsReadUsnJournal @ 0x1C0117700 (NtfsReadUsnJournal.c)
 *     NtfsReadUsnWorker @ 0x1C011A590 (NtfsReadUsnWorker.c)
 *     NtfsGetReparsePoint @ 0x1C011A9FC (NtfsGetReparsePoint.c)
 *     NtfsPrefetchFile @ 0x1C011B0D0 (NtfsPrefetchFile.c)
 *     NtfsWriteLog @ 0x1C011C290 (NtfsWriteLog.c)
 *     LfsWriteLogRecordIntoLogPage @ 0x1C011D720 (LfsWriteLogRecordIntoLogPage.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C011E3E0 (NtfsUpdateFileNameInIndex.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C01203B4 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsCheckpointVolume @ 0x1C0120C10 (NtfsCheckpointVolume.c)
 *     NtfsUpdateStandardInformation @ 0x1C01272E0 (NtfsUpdateStandardInformation.c)
 *     NtfsChangeAttributeValue @ 0x1C0127710 (NtfsChangeAttributeValue.c)
 *     NtfsDeleteFile @ 0x1C012A1D0 (NtfsDeleteFile.c)
 *     DeleteFromIndex @ 0x1C012B9B4 (DeleteFromIndex.c)
 *     DeleteSimple @ 0x1C012BEC4 (DeleteSimple.c)
 *     InsertSimpleAllocation @ 0x1C012C120 (InsertSimpleAllocation.c)
 *     NtfsAddAttributeAllocation @ 0x1C012C2E0 (NtfsAddAttributeAllocation.c)
 *     NtfsGetHighestVcn @ 0x1C012DC9C (NtfsGetHighestVcn.c)
 *     NtfsDeallocateRecord @ 0x1C012E4CC (NtfsDeallocateRecord.c)
 *     NtfsAllocateRecord @ 0x1C01336C0 (NtfsAllocateRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0135D00 (NtfsCreateAttributeWithValue.c)
 *     NtfsCreateScb @ 0x1C013AFE0 (NtfsCreateScb.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C013C990 (NtfsOpenAttributeInExistingFile.c)
 *     TxfOpenFileProcessing @ 0x1C01414E0 (TxfOpenFileProcessing.c)
 *     NtfsPurgeKernelEA @ 0x1C01449A0 (NtfsPurgeKernelEA.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0144D10 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsBuildRelativeName @ 0x1C0145900 (NtfsBuildRelativeName.c)
 *     NtfsSendTrimRequestToStorage @ 0x1C01470C0 (NtfsSendTrimRequestToStorage.c)
 *     NtfsBuildBufferedDeviceControlIrp @ 0x1C0148A04 (NtfsBuildBufferedDeviceControlIrp.c)
 *     LfsWriteRestartArea @ 0x1C014998C (LfsWriteRestartArea.c)
 *     LfsAllocateLbcb @ 0x1C014A88C (LfsAllocateLbcb.c)
 *     NtfsGetReparsePointValue @ 0x1C014B7A8 (NtfsGetReparsePointValue.c)
 *     FsLibSummarizeVolumePerfData @ 0x1C014CA68 (FsLibSummarizeVolumePerfData.c)
 *     FsLibSummarizeVolumeIoTypeGroupPerfData @ 0x1C014CD38 (FsLibSummarizeVolumeIoTypeGroupPerfData.c)
 *     NtfsSetDispositionInfo @ 0x1C014CF48 (NtfsSetDispositionInfo.c)
 *     FsLibTelemetryAddDeleteFileTableEntry @ 0x1C014DE80 (FsLibTelemetryAddDeleteFileTableEntry.c)
 *     NtfsRestartIndexEnumeration @ 0x1C014DFF8 (NtfsRestartIndexEnumeration.c)
 *     NtfsParseNameForCreate @ 0x1C014F61C (NtfsParseNameForCreate.c)
 *     NtfsRestartDeleteSimpleRoot @ 0x1C014FD64 (NtfsRestartDeleteSimpleRoot.c)
 *     NtfsRestartInsertSimpleRoot @ 0x1C0150074 (NtfsRestartInsertSimpleRoot.c)
 *     NtfsRestartChangeAttributeSize @ 0x1C0150194 (NtfsRestartChangeAttributeSize.c)
 *     NtfsQueryStreamsInfo @ 0x1C0152A64 (NtfsQueryStreamsInfo.c)
 *     NtfsGenerateDosName @ 0x1C0154A90 (NtfsGenerateDosName.c)
 *     FsLibTelemetrySummarizeDeleteFileTable @ 0x1C0157B30 (FsLibTelemetrySummarizeDeleteFileTable.c)
 *     NtfsRestartChangeMapping @ 0x1C015839C (NtfsRestartChangeMapping.c)
 *     NtfsAddDeallocatedRecords @ 0x1C0159A34 (NtfsAddDeallocatedRecords.c)
 *     NtfsGrowCachedRuns @ 0x1C015C47C (NtfsGrowCachedRuns.c)
 *     NtfsQueryEaSimpleScan @ 0x1C015C83C (NtfsQueryEaSimpleScan.c)
 *     NtfsLogIoLatencySummary @ 0x1C015E698 (NtfsLogIoLatencySummary.c)
 *     NtfsQueryStorageReserve @ 0x1C015E744 (NtfsQueryStorageReserve.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C015F7C0 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsQueryFsAttributeInfo @ 0x1C015FFC0 (NtfsQueryFsAttributeInfo.c)
 *     TxfAllocateFullFilePathForChangeNotify @ 0x1C016B93C (TxfAllocateFullFilePathForChangeNotify.c)
 *     TxfWriteUsnRecordsAtCommit @ 0x1C016C124 (TxfWriteUsnRecordsAtCommit.c)
 *     TxfSaveUsnJournalEntryForCommit @ 0x1C016CD2C (TxfSaveUsnJournalEntryForCommit.c)
 *     NtfsGetStatistics @ 0x1C016D4B0 (NtfsGetStatistics.c)
 *     TxfCheckPathComponent @ 0x1C016DACC (TxfCheckPathComponent.c)
 *     NtfsWriteCorruptLogHeaderUnit @ 0x1C016ECE4 (NtfsWriteCorruptLogHeaderUnit.c)
 *     NtfsGrowStandardInformation @ 0x1C016F5F0 (NtfsGrowStandardInformation.c)
 *     TxfFsctlQueryRmInformation @ 0x1C0170E6C (TxfFsctlQueryRmInformation.c)
 *     SplitFileRecord @ 0x1C0171F98 (SplitFileRecord.c)
 *     NtfsRestartWriteEndOfFileRecord @ 0x1C01727B4 (NtfsRestartWriteEndOfFileRecord.c)
 *     CreateAttributeList @ 0x1C0172BFC (CreateAttributeList.c)
 *     LfsReadPage @ 0x1C0173A14 (LfsReadPage.c)
 *     TxfAllocateTxfScb @ 0x1C01742B0 (TxfAllocateTxfScb.c)
 *     DoAction @ 0x1C0174E2C (DoAction.c)
 *     NtfsSetFsLabelInfo @ 0x1C0175D58 (NtfsSetFsLabelInfo.c)
 *     NtfsAddToAttributeList @ 0x1C0175EDC (NtfsAddToAttributeList.c)
 *     NtfsQueryLinksInfo @ 0x1C0176984 (NtfsQueryLinksInfo.c)
 *     TxfAllocateAndStoreNameForTxfLogging @ 0x1C017BDCC (TxfAllocateAndStoreNameForTxfLogging.c)
 *     TxfBuildNameWalkUpFunction @ 0x1C017C3C0 (TxfBuildNameWalkUpFunction.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x1C017D12C (TxfInsertNamesIntoParentIsoTree.c)
 *     TxfInsertIsoNames @ 0x1C017D5B8 (TxfInsertIsoNames.c)
 *     InitializeRestartState @ 0x1C017E0A0 (InitializeRestartState.c)
 *     LfsReadRestartArea @ 0x1C017EFBC (LfsReadRestartArea.c)
 *     LfsOpenLogFile @ 0x1C017F490 (LfsOpenLogFile.c)
 *     LfsRestartLogFile @ 0x1C017F844 (LfsRestartLogFile.c)
 *     NtfsUpgradeAttributeDefTable @ 0x1C0184684 (NtfsUpgradeAttributeDefTable.c)
 *     NtfsCreatePrerestartScb @ 0x1C01858FC (NtfsCreatePrerestartScb.c)
 *     NtfsMountVolume @ 0x1C01886C0 (NtfsMountVolume.c)
 *     NtfsInitializeDirectory @ 0x1C018F618 (NtfsInitializeDirectory.c)
 *     NtfsInitializeFileInDirectory @ 0x1C01916A0 (NtfsInitializeFileInDirectory.c)
 *     TxfStartRm @ 0x1C0198494 (TxfStartRm.c)
 *     NtfsQueryViewIndex @ 0x1C019B3E8 (NtfsQueryViewIndex.c)
 *     NtfsInitializeViewIndexSearchKey @ 0x1C019C128 (NtfsInitializeViewIndexSearchKey.c)
 *     NtfsGetOwnerId @ 0x1C019D5C4 (NtfsGetOwnerId.c)
 *     TxfSortedArrayAddItem @ 0x1C019DC44 (TxfSortedArrayAddItem.c)
 *     EfspVolumeGetName @ 0x1C01A1DF4 (EfspVolumeGetName.c)
 *     NtfsUpdateVolumeInfo @ 0x1C01A2AD4 (NtfsUpdateVolumeInfo.c)
 *     NtfsGetVolumeInformation @ 0x1C01A2D58 (NtfsGetVolumeInformation.c)
 *     NtfsInitializeStorageReserve @ 0x1C01A3178 (NtfsInitializeStorageReserve.c)
 *     NtfsGetPositionInSharedResourceList @ 0x1C01A46B0 (NtfsGetPositionInSharedResourceList.c)
 *     NtfsSetupUsnJournal @ 0x1C01A4CC0 (NtfsSetupUsnJournal.c)
 *     NtfsTelemetryReadIoPerfRegistry @ 0x1C01A7A20 (NtfsTelemetryReadIoPerfRegistry.c)
 *     LfsFindLastLsn @ 0x1C01ACCA8 (LfsFindLastLsn.c)
 *     TxfCleanTxfDir @ 0x1C01AEDF4 (TxfCleanTxfDir.c)
 *     LfsCopyReadLogRecord @ 0x1C01AF534 (LfsCopyReadLogRecord.c)
 *     MoveAttributeToOwnRecord @ 0x1C01EC464 (MoveAttributeToOwnRecord.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C01ED254 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsCleanFileRecordAlready @ 0x1C01EE7B4 (NtfsCleanFileRecordAlready.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01EE880 (NtfsConsolidateAllFileRecords.c)
 *     NtfsMergeFileRecords @ 0x1C01F073C (NtfsMergeFileRecords.c)
 *     NtfsModifyAttributeFlags @ 0x1C01F281C (NtfsModifyAttributeFlags.c)
 *     NtfsRedoAttribute @ 0x1C01F3464 (NtfsRedoAttribute.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C01F68A4 (NtfsBlockMftRecordAllocation.c)
 *     NtfsBuildCorruptionDescSimple @ 0x1C01FFFC4 (NtfsBuildCorruptionDescSimple.c)
 *     NtfsBuildCorruptionDesc_BadClusters @ 0x1C0200088 (NtfsBuildCorruptionDesc_BadClusters.c)
 *     NtfsBuildCorruptionDesc_Connect @ 0x1C0200170 (NtfsBuildCorruptionDesc_Connect.c)
 *     NtfsBuildCorruptionDesc_IndexAttribute @ 0x1C0200280 (NtfsBuildCorruptionDesc_IndexAttribute.c)
 *     NtfsBuildCorruptionDesc_IndexCycle @ 0x1C0200348 (NtfsBuildCorruptionDesc_IndexCycle.c)
 *     NtfsBuildCorruptionDesc_IndexEntry @ 0x1C020045C (NtfsBuildCorruptionDesc_IndexEntry.c)
 *     NtfsBuildCorruptionDesc_IndexOffset @ 0x1C0200568 (NtfsBuildCorruptionDesc_IndexOffset.c)
 *     NtfsBuildCorruptionDesc_IndexOrder @ 0x1C0200658 (NtfsBuildCorruptionDesc_IndexOrder.c)
 *     NtfsBuildCorruptionDesc_IndexSort @ 0x1C0200720 (NtfsBuildCorruptionDesc_IndexSort.c)
 *     NtfsBuildCorruptionDesc_IndexSubtree @ 0x1C020080C (NtfsBuildCorruptionDesc_IndexSubtree.c)
 *     NtfsBuildPathNameForEventLog @ 0x1C0201B60 (NtfsBuildPathNameForEventLog.c)
 *     NtfsInitializeCorruptionReference @ 0x1C02031E0 (NtfsInitializeCorruptionReference.c)
 *     NtfsLookupModuleForAddress @ 0x1C0203D74 (NtfsLookupModuleForAddress.c)
 *     NtfsResizeCorruptionBuffer @ 0x1C02044F0 (NtfsResizeCorruptionBuffer.c)
 *     NtfsWalkDownTreeOnDisk @ 0x1C0210C0C (NtfsWalkDownTreeOnDisk.c)
 *     NtfsAddLcnMatchToList @ 0x1C021184C (NtfsAddLcnMatchToList.c)
 *     NtfsAddLinkInformationToBuffer @ 0x1C0211BE8 (NtfsAddLinkInformationToBuffer.c)
 *     NtfsCallQueryTieringRegionIoctl @ 0x1C0211F6C (NtfsCallQueryTieringRegionIoctl.c)
 *     NtfsFindBySidWorker @ 0x1C0217DA0 (NtfsFindBySidWorker.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C0217F3C (NtfsFindFilesOwnedBySid.c)
 *     NtfsGetMftRecord @ 0x1C0218898 (NtfsGetMftRecord.c)
 *     NtfsGetStatisticsEx @ 0x1C021925C (NtfsGetStatisticsEx.c)
 *     NtfsLookupStreamFromCluster @ 0x1C021A280 (NtfsLookupStreamFromCluster.c)
 *     NtfsQueryBadRanges @ 0x1C021C4FC (NtfsQueryBadRanges.c)
 *     NtfsQueryGlobalCorruptionStateWorker @ 0x1C021E690 (NtfsQueryGlobalCorruptionStateWorker.c)
 *     NtfsQueryRegionInfo @ 0x1C021ECD4 (NtfsQueryRegionInfo.c)
 *     NtfsRepairCopies @ 0x1C022190C (NtfsRepairCopies.c)
 *     NtfsRepairCopiesInternal @ 0x1C0222254 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubData @ 0x1C02234F4 (NtfsScrubData.c)
 *     NtfsWriteRawEncrypted @ 0x1C022D4F0 (NtfsWriteRawEncrypted.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C02308FC (NtfsGetIndexEntryValueFromHint.c)
 *     NtfsGrowLookupStack @ 0x1C0230E1C (NtfsGrowLookupStack.c)
 *     NtfsRestartInsertSimpleAllocation @ 0x1C0231144 (NtfsRestartInsertSimpleAllocation.c)
 *     NtfsGrowNameBuffer @ 0x1C02325C4 (NtfsGrowNameBuffer.c)
 *     NtfsPostOplockBreakTimeoutRecord @ 0x1C0232CF8 (NtfsPostOplockBreakTimeoutRecord.c)
 *     NtfsPutBlackboxRecord @ 0x1C0233594 (NtfsPutBlackboxRecord.c)
 *     NtfsReadUserStackThread @ 0x1C0233BC0 (NtfsReadUserStackThread.c)
 *     NtfsWriteBlackboxRegion @ 0x1C0234208 (NtfsWriteBlackboxRegion.c)
 *     WppTraceCallback @ 0x1C0235270 (WppTraceCallback.c)
 *     NtfsCommonQueryQuota @ 0x1C02368B0 (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1C0236DE0 (NtfsCommonSetQuota.c)
 *     NtfsPackQuotaInfo @ 0x1C02397A4 (NtfsPackQuotaInfo.c)
 *     NtfsPrepareForDelete @ 0x1C0239AC4 (NtfsPrepareForDelete.c)
 *     NtfsSaveQuotaFlags @ 0x1C023ADB8 (NtfsSaveQuotaFlags.c)
 *     NtfsUpdateQuotaDefaults @ 0x1C023B7A4 (NtfsUpdateQuotaDefaults.c)
 *     AnalysisPass @ 0x1C023ECA4 (AnalysisPass.c)
 *     NtfsWalkAndUpdateSecurityStream @ 0x1C02424AC (NtfsWalkAndUpdateSecurityStream.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C0242D8C (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C0246EF8 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsReduceFRNArray @ 0x1C02496A4 (NtfsReduceFRNArray.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C024A030 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsRepairLogAddData @ 0x1C024BAD8 (NtfsRepairLogAddData.c)
 *     NtfsRepairLogAddMsg @ 0x1C024BC34 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairLogGrowBuffer @ 0x1C024CECC (NtfsRepairLogGrowBuffer.c)
 *     NtfsRepairSwapAttributes @ 0x1C024D8F4 (NtfsRepairSwapAttributes.c)
 *     NtfsRepairWriteEventWithLimit @ 0x1C024DD74 (NtfsRepairWriteEventWithLimit.c)
 *     NtfsVerifyAndFixAllocationsForBadFRS @ 0x1C024E278 (NtfsVerifyAndFixAllocationsForBadFRS.c)
 *     NtfsVerifyAndFixAllocationsForFRSAllocate @ 0x1C024E81C (NtfsVerifyAndFixAllocationsForFRSAllocate.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C024EC24 (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C024F0B8 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsVerifyAttributeRecord @ 0x1C0251244 (NtfsVerifyAttributeRecord.c)
 *     NtfsAdjustStorageReserveClusterCount @ 0x1C025287C (NtfsAdjustStorageReserveClusterCount.c)
 *     NtfsRepairStorageReserve @ 0x1C0253788 (NtfsRepairStorageReserve.c)
 *     TxfAsynchronousRmShutdown @ 0x1C0257DA0 (TxfAsynchronousRmShutdown.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C02580F8 (TxfBuildIsolatedNormalizedName.c)
 *     TxfMakeSpaceInStreamIsoInfo @ 0x1C025B09C (TxfMakeSpaceInStreamIsoInfo.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C025FCB0 (TxfFsctlListTransLockedFiles.c)
 *     TxfOpenFileCheckId @ 0x1C02623C4 (TxfOpenFileCheckId.c)
 *     TxfFilterDirectoryQuery @ 0x1C0263970 (TxfFilterDirectoryQuery.c)
 *     TxfLogOldStreamData @ 0x1C0266794 (TxfLogOldStreamData.c)
 *     TxfCLRAndUndoWriteFile @ 0x1C026987C (TxfCLRAndUndoWriteFile.c)
 *     TxfCopyDataRange @ 0x1C026A96C (TxfCopyDataRange.c)
 *     TxfDoAddRemoveNameWork @ 0x1C026B034 (TxfDoAddRemoveNameWork.c)
 *     TxfDoSetShortNameWork @ 0x1C026CB68 (TxfDoSetShortNameWork.c)
 *     TxfPrepareToRenameDirectoryOnRollback @ 0x1C026E214 (TxfPrepareToRenameDirectoryOnRollback.c)
 *     TxfRedoRenameStream @ 0x1C02738BC (TxfRedoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C0274628 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoWriteFile @ 0x1C0276208 (TxfRedoWriteFile.c)
 *     TxfTransSetAttrSizes @ 0x1C027ABE4 (TxfTransSetAttrSizes.c)
 *     TxfUndoRenameStream @ 0x1C027F2E0 (TxfUndoRenameStream.c)
 *     NtfsLogEventInternal @ 0x1C0281A20 (NtfsLogEventInternal.c)
 *     NtOfsUpdateRecord @ 0x1C0282A7C (NtOfsUpdateRecord.c)
 *     SetKeyTable @ 0x1C0284474 (SetKeyTable.c)
 *     EfsFileControl @ 0x1C0284A20 (EfsFileControl.c)
 *     EfsSetEfsStreamInfo @ 0x1C0286330 (EfsSetEfsStreamInfo.c)
 *     EfspValidateAndParseFsctl @ 0x1C02871CC (EfspValidateAndParseFsctl.c)
 *     EfspPostCreatePrepareAndSendFsctl @ 0x1C02881D8 (EfspPostCreatePrepareAndSendFsctl.c)
 *     EdppCreateContextBlock @ 0x1C02888B8 (EdppCreateContextBlock.c)
 *     EfsReadEfsData @ 0x1C028A474 (EfsReadEfsData.c)
 *     EfspCopyAesKeyBlob @ 0x1C028B268 (EfspCopyAesKeyBlob.c)
 *     EfspCopyEfsKeyBlob @ 0x1C028B548 (EfspCopyEfsKeyBlob.c)
 *     EfspCreateStreamTransitionMetadata @ 0x1C028B5D8 (EfspCreateStreamTransitionMetadata.c)
 *     EfspGetFilePathExtension @ 0x1C028B784 (EfspGetFilePathExtension.c)
 *     EfspGetRequestorProcessName @ 0x1C028B96C (EfspGetRequestorProcessName.c)
 *     EfspGetSetEfsStreamTransitionMetadata @ 0x1C028BE94 (EfspGetSetEfsStreamTransitionMetadata.c)
 *     FsLibTelemetrySummarizeDeleteFileTableForEventLog @ 0x1C028EB08 (FsLibTelemetrySummarizeDeleteFileTableForEventLog.c)
 *     FsLibRangeTrackGrowArray @ 0x1C02907A4 (FsLibRangeTrackGrowArray.c)
 *     FsLibRangeTrackInsertNewRange @ 0x1C02909A8 (FsLibRangeTrackInsertNewRange.c)
 *     FsLibIssueDeviceIoControl @ 0x1C02915C8 (FsLibIssueDeviceIoControl.c)
 *     NtfsInitializeBlackbox @ 0x1C0297924 (NtfsInitializeBlackbox.c)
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
