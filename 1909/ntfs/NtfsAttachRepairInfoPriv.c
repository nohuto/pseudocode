/*
 * XREFs of NtfsAttachRepairInfoPriv @ 0x1C004BA40
 * Callers:
 *     NtfsIsCompressionUnitFullySparse @ 0x1C0001508 (NtfsIsCompressionUnitFullySparse.c)
 *     NtfsSendUnusedClustersHint @ 0x1C0002438 (NtfsSendUnusedClustersHint.c)
 *     NtfsCommonWrite @ 0x1C00045D0 (NtfsCommonWrite.c)
 *     NtfsPrepareSimpleBuffers @ 0x1C0009930 (NtfsPrepareSimpleBuffers.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C000A570 (NtfsLookupRealAllocationInternal.c)
 *     NtfsNonCachedResidentRead @ 0x1C000D058 (NtfsNonCachedResidentRead.c)
 *     NtfsCheckIndexEntryFileReference @ 0x1C000D500 (NtfsCheckIndexEntryFileReference.c)
 *     NtfsPlanComplexIoRuns @ 0x1C00139F8 (NtfsPlanComplexIoRuns.c)
 *     NtfsResidentWrite @ 0x1C00222CC (NtfsResidentWrite.c)
 *     NtfsAddAllocationForResidentWrite @ 0x1C00227FC (NtfsAddAllocationForResidentWrite.c)
 *     NtfsFixDataError @ 0x1C0026850 (NtfsFixDataError.c)
 *     NtfsCalculateFcbAllocatedClusterCount @ 0x1C002A750 (NtfsCalculateFcbAllocatedClusterCount.c)
 *     NtfsGetLastVcnForNewMappingPairSize @ 0x1C003FC98 (NtfsGetLastVcnForNewMappingPairSize.c)
 *     NtfsInitiateRepair @ 0x1C004C30C (NtfsInitiateRepair.c)
 *     TxfOverwriteAttribute @ 0x1C0051110 (TxfOverwriteAttribute.c)
 *     TxfClearTxfDataAttribute @ 0x1C0053994 (TxfClearTxfDataAttribute.c)
 *     NtfsGetRetrievalPointers @ 0x1C00AE3F0 (NtfsGetRetrievalPointers.c)
 *     NtfsAddSparseAllocation @ 0x1C00AF098 (NtfsAddSparseAllocation.c)
 *     NtfsZeroRangeInStream @ 0x1C00AF4AC (NtfsZeroRangeInStream.c)
 *     NtfsRedoAttribute @ 0x1C00B0ED4 (NtfsRedoAttribute.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C00B6680 (NtfsGetAllocatedClustersCount.c)
 *     LookupLcns @ 0x1C00BCD80 (LookupLcns.c)
 *     NtfsDeleteAllocationInternal @ 0x1C00BF414 (NtfsDeleteAllocationInternal.c)
 *     NtfsConvertToNonresident @ 0x1C00C018C (NtfsConvertToNonresident.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C00C129C (NtfsCreateAttributeWithAllocation.c)
 *     NtfsLookupPrimaryLink @ 0x1C00C1A98 (NtfsLookupPrimaryLink.c)
 *     NtOfsPutData @ 0x1C00C2690 (NtOfsPutData.c)
 *     NtOfsSetLength @ 0x1C00C2E80 (NtOfsSetLength.c)
 *     NtfsUpdateFileRecordUsn @ 0x1C00C3820 (NtfsUpdateFileRecordUsn.c)
 *     NtfsWriteLog @ 0x1C00C5140 (NtfsWriteLog.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00C72A0 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsUpdateStandardInformation @ 0x1C00C9590 (NtfsUpdateStandardInformation.c)
 *     NtfsOpenFile @ 0x1C00CBFE0 (NtfsOpenFile.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00CDDB0 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsOverwriteAttr @ 0x1C00D4C98 (NtfsOverwriteAttr.c)
 *     NtfsReplaceAttribute @ 0x1C00D5F20 (NtfsReplaceAttribute.c)
 *     PruneIndex @ 0x1C00D82F8 (PruneIndex.c)
 *     DeleteFromIndex @ 0x1C00D84A4 (DeleteFromIndex.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00D8E6C (NtfsDeleteAttributeRecord.c)
 *     NtfsPinMappedData @ 0x1C00D9258 (NtfsPinMappedData.c)
 *     NtfsDeleteIndexEntry @ 0x1C00D92CC (NtfsDeleteIndexEntry.c)
 *     NtfsRestartIndexEnumeration @ 0x1C00D9630 (NtfsRestartIndexEnumeration.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C00DA1E4 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00DADC0 (NtfsRetrieveOtherFileName.c)
 *     FindNextIndexEntry @ 0x1C00DDA00 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00DDE40 (FindFirstIndexEntry.c)
 *     BinarySearchIndex @ 0x1C00DE2D0 (BinarySearchIndex.c)
 *     ReadIndexBuffer @ 0x1C00DE4C0 (ReadIndexBuffer.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DEB30 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsReadFileRecord @ 0x1C00E0460 (NtfsReadFileRecord.c)
 *     NtfsFindInFileRecord @ 0x1C00E0620 (NtfsFindInFileRecord.c)
 *     NtfsReadMftRecord @ 0x1C00E0820 (NtfsReadMftRecord.c)
 *     NtfsCheckFileRecord @ 0x1C00E0CC0 (NtfsCheckFileRecord.c)
 *     NtfsWalkUpTree @ 0x1C00E1280 (NtfsWalkUpTree.c)
 *     NtfsDeleteFile @ 0x1C00E23C0 (NtfsDeleteFile.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00E3920 (NtfsCreateAttributeWithValue.c)
 *     NtfsCreateAttribute @ 0x1C00E4E10 (NtfsCreateAttribute.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5590 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAddNameToParent @ 0x1C00E6450 (NtfsAddNameToParent.c)
 *     NtfsAddIndexEntry @ 0x1C00E6914 (NtfsAddIndexEntry.c)
 *     NtfsCreateNewFile @ 0x1C00E74B0 (NtfsCreateNewFile.c)
 *     NtfsVerifyFileRecordIsNotInUse @ 0x1C00E9F88 (NtfsVerifyFileRecordIsNotInUse.c)
 *     NtfsPinMftRecord @ 0x1C00E9FE4 (NtfsPinMftRecord.c)
 *     NtfsAllocateMftRecord @ 0x1C00EA3BC (NtfsAllocateMftRecord.c)
 *     NtfsAllocateRecord @ 0x1C00EA628 (NtfsAllocateRecord.c)
 *     NtfsPinStream @ 0x1C00EB4D4 (NtfsPinStream.c)
 *     NtfsDeallocateRecord @ 0x1C00EB5A4 (NtfsDeallocateRecord.c)
 *     NtfsDeallocateMftRecord @ 0x1C00EC2A0 (NtfsDeallocateMftRecord.c)
 *     NtfsAllocateBitmapRun @ 0x1C00EC6C4 (NtfsAllocateBitmapRun.c)
 *     NtfsAddCachedRun @ 0x1C00ED684 (NtfsAddCachedRun.c)
 *     NtfsMapStream @ 0x1C00EDDA8 (NtfsMapStream.c)
 *     NtfsAddAllocation @ 0x1C00EFD2C (NtfsAddAllocation.c)
 *     NtfsGetHighestVcn @ 0x1C00F0878 (NtfsGetHighestVcn.c)
 *     NtfsAddAttributeAllocation @ 0x1C00F0928 (NtfsAddAttributeAllocation.c)
 *     NtfsBuildMappingPairs @ 0x1C00F2570 (NtfsBuildMappingPairs.c)
 *     NtfsWriteFileSizes @ 0x1C00F3950 (NtfsWriteFileSizes.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00F5510 (NtfsSetEndOfFileInfo.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00F73F0 (NtfsUpdateDuplicateInfo.c)
 *     NtfsUpdateFileNameInParent @ 0x1C00F79D0 (NtfsUpdateFileNameInParent.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C00F8440 (NtfsUpdateFileNameInIndex.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00F8D1C (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsSetAllocationInfo @ 0x1C00F8F24 (NtfsSetAllocationInfo.c)
 *     NtfsReadUsnWorker @ 0x1C00FD5C0 (NtfsReadUsnWorker.c)
 *     NtfsGetReparsePoint @ 0x1C00FDA28 (NtfsGetReparsePoint.c)
 *     NtfsMapExistingEas @ 0x1C00FF690 (NtfsMapExistingEas.c)
 *     NtOfsLookupSecurityDescriptorInIndex @ 0x1C0102B7C (NtOfsLookupSecurityDescriptorInIndex.c)
 *     NtfsMoveQuotaOwner @ 0x1C0103E28 (NtfsMoveQuotaOwner.c)
 *     NtfsRemoveLink @ 0x1C0106FB0 (NtfsRemoveLink.c)
 *     NtfsRenameLinkInDir @ 0x1C0107688 (NtfsRenameLinkInDir.c)
 *     NtfsReallocateRange @ 0x1C0108074 (NtfsReallocateRange.c)
 *     NtfsMoveLinkToNewDir @ 0x1C0109CE8 (NtfsMoveLinkToNewDir.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C010CA9C (TxfAddTxfDataAttributeInternal.c)
 *     TxfReadTxfDataAttribute @ 0x1C010D0D0 (TxfReadTxfDataAttribute.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C010D314 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsAbortTransaction @ 0x1C01192EC (NtfsAbortTransaction.c)
 *     DeleteIndexBuffer @ 0x1C011AB90 (DeleteIndexBuffer.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C011BA70 (NtfsDeleteAllocationFromRecord.c)
 *     InsertWithBufferSplit @ 0x1C011C4AC (InsertWithBufferSplit.c)
 *     NtfsPreparePinWriteStream @ 0x1C011D268 (NtfsPreparePinWriteStream.c)
 *     NtfsUpdateRecordAllocationContext @ 0x1C011D2F0 (NtfsUpdateRecordAllocationContext.c)
 *     NtfsGetReparsePointValue @ 0x1C011E34C (NtfsGetReparsePointValue.c)
 *     NtfsCreateLcb @ 0x1C0122930 (NtfsCreateLcb.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C0124090 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsCommonCleanup @ 0x1C012DD40 (NtfsCommonCleanup.c)
 *     NtfsUpdateNormalizedName @ 0x1C0134150 (NtfsUpdateNormalizedName.c)
 *     NtfsNameIsStillPresent @ 0x1C013529C (NtfsNameIsStillPresent.c)
 *     NtfsMergeFileRecords2 @ 0x1C0135FD8 (NtfsMergeFileRecords2.c)
 *     NtfsFlushFcbFileRecords @ 0x1C0137724 (NtfsFlushFcbFileRecords.c)
 *     NtfsLookupExternalAttribute @ 0x1C0137B20 (NtfsLookupExternalAttribute.c)
 *     NtfsQueryStandardInfo @ 0x1C0138440 (NtfsQueryStandardInfo.c)
 *     MoveAttributeToOwnRecord @ 0x1C0138DE4 (MoveAttributeToOwnRecord.c)
 *     NtfsChangeAttributeCompression @ 0x1C013B35C (NtfsChangeAttributeCompression.c)
 *     NtfsSetTotalAllocatedField @ 0x1C013BC90 (NtfsSetTotalAllocatedField.c)
 *     InsertSimpleRoot @ 0x1C0140F50 (InsertSimpleRoot.c)
 *     NtfsRestartChangeAttributeSize @ 0x1C0141308 (NtfsRestartChangeAttributeSize.c)
 *     NtfsDeleteFromAttributeList @ 0x1C01471F0 (NtfsDeleteFromAttributeList.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C014813C (NtfsRemoveLinkViaFlags.c)
 *     NtfsAddToAttributeList @ 0x1C014A7DC (NtfsAddToAttributeList.c)
 *     NtfsQueryCompressedFileSize @ 0x1C014E0A8 (NtfsQueryCompressedFileSize.c)
 *     NtfsGrowStandardInformation @ 0x1C01562BC (NtfsGrowStandardInformation.c)
 *     NtfsSetReparsePointInternal @ 0x1C01571E8 (NtfsSetReparsePointInternal.c)
 *     SplitFileRecord @ 0x1C01584A0 (SplitFileRecord.c)
 *     UpdateAttributeListEntry @ 0x1C0158CAC (UpdateAttributeListEntry.c)
 *     NtfsResizeCorruptLog @ 0x1C01595C8 (NtfsResizeCorruptLog.c)
 *     NtfsOpenSystemFile @ 0x1C015D770 (NtfsOpenSystemFile.c)
 *     NtfsMountVolume @ 0x1C016096C (NtfsMountVolume.c)
 *     NtfsUpgradeSecurity @ 0x1C0165D54 (NtfsUpgradeSecurity.c)
 *     NtfsInitializeExtendDirectory @ 0x1C0166170 (NtfsInitializeExtendDirectory.c)
 *     NtfsInitializeRepairLog @ 0x1C0168EE0 (NtfsInitializeRepairLog.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0169AA4 (NtfsInitializeFileInDirectory.c)
 *     TxfInitializeTopsStream @ 0x1C016A42C (TxfInitializeTopsStream.c)
 *     NtfsInitializeReparseFile @ 0x1C016D0CC (NtfsInitializeReparseFile.c)
 *     NtfsInitializeSecurity @ 0x1C016D920 (NtfsInitializeSecurity.c)
 *     NtOfsFindLastRecord @ 0x1C016DF6C (NtOfsFindLastRecord.c)
 *     NtfsInitializeObjectIdFile @ 0x1C016E8EC (NtfsInitializeObjectIdFile.c)
 *     NtfsInitializeQuotaFile @ 0x1C016E98C (NtfsInitializeQuotaFile.c)
 *     TxfReadTopsMetadataStream @ 0x1C0171F80 (TxfReadTopsMetadataStream.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C0172F24 (TxfUpdateTopsMetadataStream.c)
 *     NtfsFileLevelTrim @ 0x1C0178244 (NtfsFileLevelTrim.c)
 *     InitializeRestartState @ 0x1C0179964 (InitializeRestartState.c)
 *     NtfsScanMftBitmap @ 0x1C017C114 (NtfsScanMftBitmap.c)
 *     NtfsSetAndGetVolumeTimes @ 0x1C017DCF0 (NtfsSetAndGetVolumeTimes.c)
 *     NtfsIsVolumeDirty @ 0x1C017F2C8 (NtfsIsVolumeDirty.c)
 *     NtfsSetupUsnJournal @ 0x1C0180734 (NtfsSetupUsnJournal.c)
 *     NtfsMoveAllocationRange @ 0x1C01C5380 (NtfsMoveAllocationRange.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C01C5F28 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsCleanAttributeList @ 0x1C01C6354 (NtfsCleanAttributeList.c)
 *     NtfsCleanChildFileRecord @ 0x1C01C6720 (NtfsCleanChildFileRecord.c)
 *     NtfsCleanFileAndDirectoryMetadataWorker @ 0x1C01C6B10 (NtfsCleanFileAndDirectoryMetadataWorker.c)
 *     NtfsFillStatInfoFromMftRecord @ 0x1C01C8BB4 (NtfsFillStatInfoFromMftRecord.c)
 *     NtfsFindNameViaFlags @ 0x1C01C95B8 (NtfsFindNameViaFlags.c)
 *     NtfsMergeFileRecords @ 0x1C01C9A10 (NtfsMergeFileRecords.c)
 *     NtfsModifyAttributeFlags @ 0x1C01CA5F4 (NtfsModifyAttributeFlags.c)
 *     NtfsRenameAttributePriv @ 0x1C01CB368 (NtfsRenameAttributePriv.c)
 *     NtfsScanForFreeInstance @ 0x1C01CBF74 (NtfsScanForFreeInstance.c)
 *     NtfsUpdateAttributeListLastCompactedSize @ 0x1C01CC14C (NtfsUpdateAttributeListLastCompactedSize.c)
 *     NtfsUpdateFileNameFlags @ 0x1C01CC61C (NtfsUpdateFileNameFlags.c)
 *     NtfsAllocateMftReservedRecord @ 0x1C01CCF78 (NtfsAllocateMftReservedRecord.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C01CD2C4 (NtfsBlockMftRecordAllocation.c)
 *     NtfsZeroDaxRangeInternal @ 0x1C01D0F18 (NtfsZeroDaxRangeInternal.c)
 *     NtfsAttachRepairInfo_IndexCycle @ 0x1C01D5704 (NtfsAttachRepairInfo_IndexCycle.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C01D590C (NtfsAttachRepairInfo_IndexOffset.c)
 *     NtfsAttachRepairInfo_IndexSort @ 0x1C01D5AE8 (NtfsAttachRepairInfo_IndexSort.c)
 *     NtfsRemoveReparsePoint @ 0x1C01DCAD4 (NtfsRemoveReparsePoint.c)
 *     NtfsDefragFileInternal @ 0x1C01DEA98 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01E09F4 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C01E31E0 (NtfsPerformHotFix.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1C01E447C (NtfsQueryDaxExtentsInternal.c)
 *     NtfsSetShortNameInfo @ 0x1C01E8764 (NtfsSetShortNameInfo.c)
 *     NtfsStreamRename @ 0x1C01E9B64 (NtfsStreamRename.c)
 *     NtfsChangeVolumeSize @ 0x1C01ECF78 (NtfsChangeVolumeSize.c)
 *     NtfsQueryBadRanges @ 0x1C01F6310 (NtfsQueryBadRanges.c)
 *     NtfsRearrangeFile @ 0x1C01FBC98 (NtfsRearrangeFile.c)
 *     NtfsRepairCopiesInternal @ 0x1C01FD1F0 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDataInternal @ 0x1C01FF5D8 (NtfsScrubDataInternal.c)
 *     NtfsSetEncryption @ 0x1C02012C0 (NtfsSetEncryption.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C0204E8C (NtfsSetZeroOnDeallocate.c)
 *     NtfsShuffleFile @ 0x1C02054C4 (NtfsShuffleFile.c)
 *     NtfsCleanDirectory @ 0x1C020A308 (NtfsCleanDirectory.c)
 *     NtfsCleanIndexBuffer @ 0x1C020A764 (NtfsCleanIndexBuffer.c)
 *     NtfsCleanIndexEntry @ 0x1C020AB88 (NtfsCleanIndexEntry.c)
 *     NtfsCleanIndexRoot @ 0x1C020AFA8 (NtfsCleanIndexRoot.c)
 *     NtfsCalculateQuotaAdjustment @ 0x1C020EBF8 (NtfsCalculateQuotaAdjustment.c)
 *     NtfsClearPerFileQuota @ 0x1C020F520 (NtfsClearPerFileQuota.c)
 *     NtfsUpdateFileQuota @ 0x1C0212B38 (NtfsUpdateFileQuota.c)
 *     NtfsDeleteReparsePoint @ 0x1C0213AEC (NtfsDeleteReparsePoint.c)
 *     AnalysisPass @ 0x1C02150A4 (AnalysisPass.c)
 *     OpenAttributesForRestart @ 0x1C0215A0C (OpenAttributesForRestart.c)
 *     ReadRestartTable @ 0x1C02163EC (ReadRestartTable.c)
 *     RedoPass @ 0x1C0216604 (RedoPass.c)
 *     NtfsStoreSecurityDescriptor @ 0x1C02180E0 (NtfsStoreSecurityDescriptor.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C0219FB8 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C021CF60 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C021DB30 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsVerifyAndFixMftBitmap @ 0x1C0226B2C (NtfsVerifyAndFixMftBitmap.c)
 *     TxfCreateBackupAttr @ 0x1C022D460 (TxfCreateBackupAttr.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C022F870 (TxfMoveAttrToDifferentFile.c)
 *     TxfPrepareToMoveAttribute @ 0x1C0230970 (TxfPrepareToMoveAttribute.c)
 *     TxfFsctlReadBackupInformation @ 0x1C0234CFC (TxfFsctlReadBackupInformation.c)
 *     TxfDoAddRemoveNameWork @ 0x1C023F68C (TxfDoAddRemoveNameWork.c)
 *     TxfDoModifySecurityWork @ 0x1C0240D18 (TxfDoModifySecurityWork.c)
 *     TxfRedoMoveAttr @ 0x1C024649C (TxfRedoMoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C0247E0C (TxfRedoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C0248C50 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C024A278 (TxfRedoUndoMoveReparsePoint.c)
 *     TxfResolveShortNameConflict @ 0x1C024BE14 (TxfResolveShortNameConflict.c)
 *     TxfUndoMoveAttr @ 0x1C0251FB4 (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C0253710 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsConstructFilePath @ 0x1C0049F78 (NtfsConstructFilePath.c)
 *     NtfsFreeRepairItem @ 0x1C004BFE8 (NtfsFreeRepairItem.c)
 */

char __fastcall NtfsAttachRepairInfoPriv(__int64 a1, int a2, __int64 a3, _LIST_ENTRY *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 v9; // r10
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rbx
  __int64 v13; // rbx
  struct _KEVENT *v14; // rdi
  __int64 v15; // r9
  unsigned __int8 v16; // al
  struct _KTHREAD *v17; // rcx
  void *v18; // rcx
  __int64 v19; // rcx
  volatile signed __int32 *v20; // rcx
  __int64 v22; // [rsp+30h] [rbp-38h] BYREF
  struct _KEVENT *PoolWithTag; // [rsp+38h] [rbp-30h]
  _QWORD v24[2]; // [rsp+40h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h] BYREF

  CurrentThread = (struct _KTHREAD *)&retaddr;
  PoolWithTag = 0LL;
  v9 = *(_QWORD *)(a1 + 360);
  if ( v9 )
  {
    if ( (v10 = *(_QWORD *)(a1 + 96),
          LODWORD(CurrentThread) = *(_DWORD *)(v10 + 5540),
          ((unsigned __int8)CurrentThread & 2) != 0)
      && (LOBYTE(CurrentThread) = dword_1C008F250, (dword_1C008F250 & 0x4000) == 0)
      || (a2 & 0x800) != 0 && (LOBYTE(CurrentThread) = *(_BYTE *)(v9 + 2), ((unsigned __int8)CurrentThread & 2) == 0) )
    {
      LOWORD(CurrentThread) = *(_WORD *)(v9 + 2);
      if ( ((unsigned __int8)CurrentThread & 8) == 0 )
      {
        LOBYTE(CurrentThread) = (unsigned __int8)CurrentThread & 0x42;
        if ( (_BYTE)CurrentThread != 66 && *(_WORD *)(v9 + 24) >= 3u && (*(_DWORD *)(v10 + 4) & 0x10000000) != 0 )
        {
          CurrentThread = KeGetCurrentThread();
          v24[1] = CurrentThread;
          if ( *(struct _KTHREAD **)(v10 + 5504) != CurrentThread || (a2 & 0x10000) != 0 )
          {
            LODWORD(CurrentThread) = *(_DWORD *)(v10 + 24);
            if ( (char)CurrentThread >= 0 )
            {
              if ( !*(_DWORD *)(v10 + 276)
                || (LODWORD(CurrentThread) = *(_DWORD *)(v10 + 6412), ((unsigned __int8)CurrentThread & 2) == 0)
                || (CurrentThread = *(struct _KTHREAD **)(v10 + 6224)) == 0LL
                || (LODWORD(CurrentThread) = *((_DWORD *)CurrentThread + 34),
                    ((unsigned __int16)CurrentThread & 0x4000) == 0) )
              {
                if ( *(int *)(a1 + 20) >= 0 )
                {
                  if ( a3 )
                    v11 = *(unsigned __int8 *)(a3 + 9);
                  else
                    v11 = 0LL;
                  PoolWithTag = (struct _KEVENT *)ExAllocatePoolWithTag((POOL_TYPE)528, v11 + 200, 0x4846744Eu);
                  memset(PoolWithTag, 0, v11 + 200);
                  _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C008E820);
                  v12 = *(_QWORD *)(a1 + 360);
                  if ( *(_WORD *)(v12 + 24) == 3 )
                    v13 = *(_QWORD *)(v12 + 32);
                  else
                    v13 = InvalidFileReference;
                  v24[0] = v13;
                  v14 = PoolWithTag;
                  KeInitializeEvent(PoolWithTag + 1, NotificationEvent, 0);
                  LODWORD(PoolWithTag->Header.WaitListHead.Blink) |= a2;
                  v14[2].Header.WaitListHead.Flink = (_LIST_ENTRY *)v13;
                  *(_OWORD *)&v14[4].Header.Lock = *(_OWORD *)(a1 + 360);
                  *(_QWORD *)(a1 + 360) = 0LL;
                  *(_QWORD *)(a1 + 368) = 0LL;
                  if ( a3 )
                  {
                    v14[3].Header.LockNV = *(_DWORD *)a3;
                    v16 = *(_BYTE *)(a3 + 9);
                    if ( v16 )
                    {
                      WORD1(v14[3].Header.WaitListHead.Flink) = v16;
                      LOWORD(v14[3].Header.WaitListHead.Flink) = v16;
                      v14[3].Header.WaitListHead.Blink = &v14[8].Header.WaitListHead;
                      memmove(
                        &v14[8].Header.WaitListHead,
                        (const void *)(a3 + *(unsigned __int16 *)(a3 + 10)),
                        *(unsigned __int8 *)(a3 + 9));
                    }
                  }
                  CurrentThread = *(struct _KTHREAD **)(a1 + 104);
                  if ( CurrentThread
                    && (v17 = (struct _KTHREAD *)*((_QWORD *)CurrentThread + 19)) != 0LL
                    && (LOBYTE(CurrentThread) = IoIsSystemThread(v17), !(_BYTE)CurrentThread) )
                  {
                    v18 = *(void **)(*(_QWORD *)(a1 + 104) + 152LL);
                    *(_QWORD *)&v14[6].Header.Lock = v18;
                    LOBYTE(CurrentThread) = ObfReferenceObject(v18);
                  }
                  else
                  {
                    *(_QWORD *)&v14[6].Header.Lock = 0LL;
                  }
                  v14[6].Header.WaitListHead.Flink = a4;
                  if ( v13 != InvalidFileReference )
                  {
                    LOBYTE(CurrentThread) = NtfsConstructFilePath(
                                              a1,
                                              (_UNICODE_STRING *)&v14[6].Header.WaitListHead.Blink,
                                              (unsigned int *)v24,
                                              v15,
                                              &v22);
                    if ( (_BYTE)CurrentThread )
                    {
                      if ( (_BYTE)v22 )
                        LODWORD(v14->Header.WaitListHead.Blink) |= 0x2000u;
                    }
                  }
                  v19 = *(_QWORD *)(a1 + 376);
                  if ( v19 && (v19 & 2) != 0 )
                  {
                    v20 = (volatile signed __int32 *)(v19 & 0xFFFFFFFFFFFFFFFCuLL);
                    LODWORD(CurrentThread) = _InterlockedCompareExchange(v20 + 5, 0, 1);
                    if ( !(_DWORD)CurrentThread )
                      LOBYTE(CurrentThread) = NtfsFreeRepairItem((PVOID)v20);
                    v14 = PoolWithTag;
                  }
                  *(_QWORD *)(a1 + 376) = v14;
                }
              }
            }
          }
        }
      }
    }
  }
  return (char)CurrentThread;
}
