/*
 * XREFs of NtfsAttachRepairInfoPriv @ 0x1C004BB30
 * Callers:
 *     NtfsIsCompressionUnitFullySparse @ 0x1C0002B74 (NtfsIsCompressionUnitFullySparse.c)
 *     NtfsResidentWrite @ 0x1C0002C08 (NtfsResidentWrite.c)
 *     NtfsAddAllocationForResidentWrite @ 0x1C0003124 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsPlanComplexIoRuns @ 0x1C0003AD4 (NtfsPlanComplexIoRuns.c)
 *     NtfsNonCachedResidentRead @ 0x1C0006770 (NtfsNonCachedResidentRead.c)
 *     NtfsCheckIndexEntryFileReference @ 0x1C0006AE0 (NtfsCheckIndexEntryFileReference.c)
 *     NtfsPrepareSimpleBuffers @ 0x1C000CA80 (NtfsPrepareSimpleBuffers.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C000DB90 (NtfsLookupRealAllocationInternal.c)
 *     NtfsSendUnusedClustersHint @ 0x1C001B5DC (NtfsSendUnusedClustersHint.c)
 *     NtfsCommonWrite @ 0x1C001DD10 (NtfsCommonWrite.c)
 *     NtfsFixDataError @ 0x1C0025A44 (NtfsFixDataError.c)
 *     NtfsInitializeRepairLog @ 0x1C002B844 (NtfsInitializeRepairLog.c)
 *     NtfsIsTransactionCommitted @ 0x1C0031628 (NtfsIsTransactionCommitted.c)
 *     NtfsGetLastVcnForNewMappingPairSize @ 0x1C003E184 (NtfsGetLastVcnForNewMappingPairSize.c)
 *     NtfsCalculateFcbAllocatedClusterCount @ 0x1C003E818 (NtfsCalculateFcbAllocatedClusterCount.c)
 *     NtfsQueryDirectAccessExtents @ 0x1C00457E4 (NtfsQueryDirectAccessExtents.c)
 *     NtfsInitiateRepair @ 0x1C004C408 (NtfsInitiateRepair.c)
 *     TxfOverwriteAttribute @ 0x1C0051670 (TxfOverwriteAttribute.c)
 *     TxfClearTxfDataAttribute @ 0x1C0053E58 (TxfClearTxfDataAttribute.c)
 *     NtfsGetRetrievalPointers @ 0x1C00AF214 (NtfsGetRetrievalPointers.c)
 *     NtfsMoveLinkToNewDir @ 0x1C00B354C (NtfsMoveLinkToNewDir.c)
 *     NtfsReallocateRange @ 0x1C00B4664 (NtfsReallocateRange.c)
 *     NtfsConvertToNonresident @ 0x1C00B4A48 (NtfsConvertToNonresident.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C00B5F58 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsAddAttributeAllocation @ 0x1C00B68E4 (NtfsAddAttributeAllocation.c)
 *     NtfsBuildMappingPairs @ 0x1C00B84A0 (NtfsBuildMappingPairs.c)
 *     NtfsGetHighestVcn @ 0x1C00B8854 (NtfsGetHighestVcn.c)
 *     NtfsWriteFileSizes @ 0x1C00B8910 (NtfsWriteFileSizes.c)
 *     NtfsAddAllocation @ 0x1C00B9058 (NtfsAddAllocation.c)
 *     NtfsFlushFcbFileRecords @ 0x1C00B983C (NtfsFlushFcbFileRecords.c)
 *     NtfsRestartIndexEnumeration @ 0x1C00B9C34 (NtfsRestartIndexEnumeration.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C00BAAB8 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00BAFF0 (NtfsRetrieveOtherFileName.c)
 *     FindNextIndexEntry @ 0x1C00BE590 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00BE9C0 (FindFirstIndexEntry.c)
 *     BinarySearchIndex @ 0x1C00BEE40 (BinarySearchIndex.c)
 *     ReadIndexBuffer @ 0x1C00BF390 (ReadIndexBuffer.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00BFF40 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsReadFileRecord @ 0x1C00C1BC0 (NtfsReadFileRecord.c)
 *     NtfsFindInFileRecord @ 0x1C00C1D70 (NtfsFindInFileRecord.c)
 *     NtfsReadMftRecord @ 0x1C00C1F60 (NtfsReadMftRecord.c)
 *     NtfsCheckFileRecord @ 0x1C00C2470 (NtfsCheckFileRecord.c)
 *     NtfsWalkUpTree @ 0x1C00C2B80 (NtfsWalkUpTree.c)
 *     NtfsOpenFile @ 0x1C00C3B30 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00C52B0 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00C65E0 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsQueryStandardInfo @ 0x1C00CCA88 (NtfsQueryStandardInfo.c)
 *     NtfsWriteLog @ 0x1C00D4FE0 (NtfsWriteLog.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C00D71C0 (NtfsUpdateFileNameInIndex.c)
 *     NtfsUpdateFileNameInParent @ 0x1C00D7A48 (NtfsUpdateFileNameInParent.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00D8460 (NtfsUpdateDuplicateInfo.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00D8E38 (NtfsPrepareForUpdateDuplicate.c)
 *     LookupLcns @ 0x1C00D9048 (LookupLcns.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00DC890 (NtfsSetEndOfFileInfo.c)
 *     NtfsUpdateStandardInformation @ 0x1C00DE060 (NtfsUpdateStandardInformation.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00DE4A0 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsSetAllocationInfo @ 0x1C00E06D4 (NtfsSetAllocationInfo.c)
 *     NtfsMapExistingEas @ 0x1C00E5D38 (NtfsMapExistingEas.c)
 *     NtfsReadUsnWorker @ 0x1C00E7740 (NtfsReadUsnWorker.c)
 *     NtfsGetReparsePoint @ 0x1C00E7BAC (NtfsGetReparsePoint.c)
 *     NtfsLookupExternalAttribute @ 0x1C00EA120 (NtfsLookupExternalAttribute.c)
 *     NtfsRenameLinkInDir @ 0x1C00EAA5C (NtfsRenameLinkInDir.c)
 *     NtfsMoveQuotaOwner @ 0x1C00EE3D0 (NtfsMoveQuotaOwner.c)
 *     NtfsRemoveLink @ 0x1C00EE9B0 (NtfsRemoveLink.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C00EF058 (NtfsRemoveLinkViaFlags.c)
 *     NtOfsLookupSecurityDescriptorInIndex @ 0x1C00F08A8 (NtOfsLookupSecurityDescriptorInIndex.c)
 *     PushIndexRoot @ 0x1C00F2034 (PushIndexRoot.c)
 *     InsertWithBufferSplit @ 0x1C00F2788 (InsertWithBufferSplit.c)
 *     NtfsPreparePinWriteStream @ 0x1C00F371C (NtfsPreparePinWriteStream.c)
 *     NtfsUpdateRecordAllocationContext @ 0x1C00F37A4 (NtfsUpdateRecordAllocationContext.c)
 *     NtfsReplaceAttribute @ 0x1C00F4DD8 (NtfsReplaceAttribute.c)
 *     NtfsOverwriteAttr @ 0x1C00F5C20 (NtfsOverwriteAttr.c)
 *     NtfsCreateLcb @ 0x1C00FA170 (NtfsCreateLcb.c)
 *     NtfsCommonCleanup @ 0x1C00FE220 (NtfsCommonCleanup.c)
 *     NtfsChangeAttributeCompression @ 0x1C01056F8 (NtfsChangeAttributeCompression.c)
 *     NtfsSetTotalAllocatedField @ 0x1C0105FFC (NtfsSetTotalAllocatedField.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C01088DC (NtfsDeleteAllocationFromRecord.c)
 *     NtfsDeleteAllocationInternal @ 0x1C01094B0 (NtfsDeleteAllocationInternal.c)
 *     NtfsUpdateFileRecordUsn @ 0x1C0109F88 (NtfsUpdateFileRecordUsn.c)
 *     NtfsMapStream @ 0x1C010C450 (NtfsMapStream.c)
 *     NtOfsSetLength @ 0x1C010D6C0 (NtOfsSetLength.c)
 *     NtOfsPutData @ 0x1C0110924 (NtOfsPutData.c)
 *     NtfsAllocateBitmapRun @ 0x1C0111144 (NtfsAllocateBitmapRun.c)
 *     NtfsAddCachedRun @ 0x1C0111880 (NtfsAddCachedRun.c)
 *     NtfsDeallocateMftRecord @ 0x1C0111D80 (NtfsDeallocateMftRecord.c)
 *     NtfsDeallocateRecord @ 0x1C01121A4 (NtfsDeallocateRecord.c)
 *     NtfsAllocateMftRecord @ 0x1C0112E60 (NtfsAllocateMftRecord.c)
 *     NtfsAllocateRecord @ 0x1C01130C8 (NtfsAllocateRecord.c)
 *     NtfsPinStream @ 0x1C0113EE8 (NtfsPinStream.c)
 *     PruneIndex @ 0x1C0113FB8 (PruneIndex.c)
 *     NtfsDeleteFile @ 0x1C0114170 (NtfsDeleteFile.c)
 *     NtfsDeleteIndexEntry @ 0x1C0115360 (NtfsDeleteIndexEntry.c)
 *     DeleteFromIndex @ 0x1C01157C4 (DeleteFromIndex.c)
 *     NtfsPinMappedData @ 0x1C0116568 (NtfsPinMappedData.c)
 *     NtfsPinMftRecord @ 0x1C01175E8 (NtfsPinMftRecord.c)
 *     NtfsVerifyFileRecordIsNotInUse @ 0x1C0117A44 (NtfsVerifyFileRecordIsNotInUse.c)
 *     NtfsAddNameToParent @ 0x1C011820C (NtfsAddNameToParent.c)
 *     NtfsAddIndexEntry @ 0x1C01186C4 (NtfsAddIndexEntry.c)
 *     NtfsCreateAttribute @ 0x1C0118C40 (NtfsCreateAttribute.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01193C0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0119DD0 (NtfsCreateAttributeWithValue.c)
 *     NtfsCreateNewFile @ 0x1C011A610 (NtfsCreateNewFile.c)
 *     NtfsGetReparsePointValue @ 0x1C011F270 (NtfsGetReparsePointValue.c)
 *     NtfsUpdateNormalizedName @ 0x1C011FC2C (NtfsUpdateNormalizedName.c)
 *     InsertSimpleRoot @ 0x1C0123668 (InsertSimpleRoot.c)
 *     NtfsRestartChangeAttributeSize @ 0x1C0123A08 (NtfsRestartChangeAttributeSize.c)
 *     NtfsAddSparseAllocation @ 0x1C0127C10 (NtfsAddSparseAllocation.c)
 *     NtfsLookupPrimaryLink @ 0x1C0127FDC (NtfsLookupPrimaryLink.c)
 *     DeleteIndexBuffer @ 0x1C0128128 (DeleteIndexBuffer.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C012C84C (NtfsGetAllocatedClustersCount.c)
 *     NtfsNameIsStillPresent @ 0x1C012EADC (NtfsNameIsStillPresent.c)
 *     NtfsGrowStandardInformation @ 0x1C0142788 (NtfsGrowStandardInformation.c)
 *     MoveAttributeToOwnRecord @ 0x1C0142C98 (MoveAttributeToOwnRecord.c)
 *     SplitFileRecord @ 0x1C0143AEC (SplitFileRecord.c)
 *     UpdateAttributeListEntry @ 0x1C01442CC (UpdateAttributeListEntry.c)
 *     NtfsAddToAttributeList @ 0x1C0145268 (NtfsAddToAttributeList.c)
 *     NtfsMergeFileRecords2 @ 0x1C0146C44 (NtfsMergeFileRecords2.c)
 *     NtfsDeleteFromAttributeList @ 0x1C0148C54 (NtfsDeleteFromAttributeList.c)
 *     NtfsResizeCorruptLog @ 0x1C01490DC (NtfsResizeCorruptLog.c)
 *     NtfsQueryCompressedFileSize @ 0x1C0149D20 (NtfsQueryCompressedFileSize.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C014E854 (TxfAddTxfDataAttributeInternal.c)
 *     NtfsInitializeExtendDirectory @ 0x1C0150ED4 (NtfsInitializeExtendDirectory.c)
 *     NtfsUpgradeSecurity @ 0x1C0151470 (NtfsUpgradeSecurity.c)
 *     TxfInitializeTopsStream @ 0x1C0151E24 (TxfInitializeTopsStream.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0154B04 (NtfsInitializeFileInDirectory.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C01579C4 (TxfUpdateTopsMetadataStream.c)
 *     TxfReadTxfDataAttribute @ 0x1C0158970 (TxfReadTxfDataAttribute.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0158BB4 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfReadTopsMetadataStream @ 0x1C015994C (TxfReadTopsMetadataStream.c)
 *     NtfsOpenSystemFile @ 0x1C0160A54 (NtfsOpenSystemFile.c)
 *     NtfsMountVolume @ 0x1C0163AC0 (NtfsMountVolume.c)
 *     NtfsInitializeQuotaFile @ 0x1C016BA8C (NtfsInitializeQuotaFile.c)
 *     NtfsInitializeObjectIdFile @ 0x1C016BB24 (NtfsInitializeObjectIdFile.c)
 *     NtfsInitializeReparseFile @ 0x1C016BBC4 (NtfsInitializeReparseFile.c)
 *     NtfsInitializeSecurity @ 0x1C016C39C (NtfsInitializeSecurity.c)
 *     NtOfsFindLastRecord @ 0x1C016C9B4 (NtOfsFindLastRecord.c)
 *     InitializeRestartState @ 0x1C0171A58 (InitializeRestartState.c)
 *     NtfsScanMftBitmap @ 0x1C0174B24 (NtfsScanMftBitmap.c)
 *     NtfsSetAndGetVolumeTimes @ 0x1C01758E8 (NtfsSetAndGetVolumeTimes.c)
 *     NtfsIsVolumeDirty @ 0x1C017798C (NtfsIsVolumeDirty.c)
 *     NtfsFileLevelTrim @ 0x1C0178500 (NtfsFileLevelTrim.c)
 *     NtfsSetupUsnJournal @ 0x1C017CF8C (NtfsSetupUsnJournal.c)
 *     NtfsMoveAllocationRange @ 0x1C01B1E40 (NtfsMoveAllocationRange.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C01B29B4 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsCleanAttributeList @ 0x1C01B301C (NtfsCleanAttributeList.c)
 *     NtfsCleanChildFileRecord @ 0x1C01B3690 (NtfsCleanChildFileRecord.c)
 *     NtfsCleanFileAndDirectoryMetadataWorker @ 0x1C01B3A80 (NtfsCleanFileAndDirectoryMetadataWorker.c)
 *     NtfsFillStatInfoFromMftRecord @ 0x1C01B5C5C (NtfsFillStatInfoFromMftRecord.c)
 *     NtfsFindNameViaFlags @ 0x1C01B6654 (NtfsFindNameViaFlags.c)
 *     NtfsMergeFileRecords @ 0x1C01B6B00 (NtfsMergeFileRecords.c)
 *     NtfsModifyAttributeFlags @ 0x1C01B7684 (NtfsModifyAttributeFlags.c)
 *     NtfsRedoAttribute @ 0x1C01B83FC (NtfsRedoAttribute.c)
 *     NtfsRenameAttributePriv @ 0x1C01B87D0 (NtfsRenameAttributePriv.c)
 *     NtfsScanForFreeInstance @ 0x1C01B9354 (NtfsScanForFreeInstance.c)
 *     NtfsUpdateAttributeListLastCompactedSize @ 0x1C01B95AC (NtfsUpdateAttributeListLastCompactedSize.c)
 *     NtfsUpdateFileNameFlags @ 0x1C01B9A80 (NtfsUpdateFileNameFlags.c)
 *     NtfsZeroRangeInStream @ 0x1C01B9FA4 (NtfsZeroRangeInStream.c)
 *     NtfsAllocateMftReservedRecord @ 0x1C01BB900 (NtfsAllocateMftReservedRecord.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C01BBC34 (NtfsBlockMftRecordAllocation.c)
 *     NtfsAttachRepairInfo_IndexCycle @ 0x1C01C3F64 (NtfsAttachRepairInfo_IndexCycle.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C01C416C (NtfsAttachRepairInfo_IndexOffset.c)
 *     NtfsAttachRepairInfo_IndexSort @ 0x1C01C4370 (NtfsAttachRepairInfo_IndexSort.c)
 *     NtfsRemoveReparsePoint @ 0x1C01CB910 (NtfsRemoveReparsePoint.c)
 *     NtfsDefragFileInternal @ 0x1C01CD74C (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01CF5F0 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C01D1A30 (NtfsPerformHotFix.c)
 *     NtfsSetShortNameInfo @ 0x1C01D6058 (NtfsSetShortNameInfo.c)
 *     NtfsStreamRename @ 0x1C01D7430 (NtfsStreamRename.c)
 *     NtfsChangeVolumeSize @ 0x1C01DA870 (NtfsChangeVolumeSize.c)
 *     NtfsQueryBadRanges @ 0x1C01E3F04 (NtfsQueryBadRanges.c)
 *     NtfsRearrangeFile @ 0x1C01E93B8 (NtfsRearrangeFile.c)
 *     NtfsRepairCopiesInternal @ 0x1C01EA8E4 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDataInternal @ 0x1C01ECCC8 (NtfsScrubDataInternal.c)
 *     NtfsSetBitmapBits @ 0x1C01EDAD8 (NtfsSetBitmapBits.c)
 *     NtfsSetEncryption @ 0x1C01EEA98 (NtfsSetEncryption.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C01F2648 (NtfsSetZeroOnDeallocate.c)
 *     NtfsShuffleFile @ 0x1C01F2C78 (NtfsShuffleFile.c)
 *     NtfsCleanDirectory @ 0x1C01F7DFC (NtfsCleanDirectory.c)
 *     NtfsCleanIndexBuffer @ 0x1C01F824C (NtfsCleanIndexBuffer.c)
 *     NtfsCleanIndexEntry @ 0x1C01F8694 (NtfsCleanIndexEntry.c)
 *     NtfsCleanIndexRoot @ 0x1C01F8AD4 (NtfsCleanIndexRoot.c)
 *     NtfsCalculateQuotaAdjustment @ 0x1C01FC668 (NtfsCalculateQuotaAdjustment.c)
 *     NtfsClearPerFileQuota @ 0x1C01FCF80 (NtfsClearPerFileQuota.c)
 *     NtfsUpdateFileQuota @ 0x1C0200758 (NtfsUpdateFileQuota.c)
 *     NtfsDeleteReparsePoint @ 0x1C0201804 (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePointInternal @ 0x1C0203110 (NtfsSetReparsePointInternal.c)
 *     AnalysisPass @ 0x1C02043A8 (AnalysisPass.c)
 *     NtfsAbortTransaction @ 0x1C02082AC (NtfsAbortTransaction.c)
 *     OpenAttributeForRestart @ 0x1C02089AC (OpenAttributeForRestart.c)
 *     OpenAttributesForRestart @ 0x1C0209588 (OpenAttributesForRestart.c)
 *     PageUpdateAnalysis @ 0x1C0209C10 (PageUpdateAnalysis.c)
 *     PinAttributeForRestart @ 0x1C020A0D4 (PinAttributeForRestart.c)
 *     ReadRestartTable @ 0x1C020A35C (ReadRestartTable.c)
 *     RedoPass @ 0x1C020A604 (RedoPass.c)
 *     NtfsStoreSecurityDescriptor @ 0x1C020BC44 (NtfsStoreSecurityDescriptor.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C020DB40 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C0210AB4 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C0211640 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsVerifyAndFixMftBitmap @ 0x1C021A928 (NtfsVerifyAndFixMftBitmap.c)
 *     TxfCreateBackupAttr @ 0x1C0222B00 (TxfCreateBackupAttr.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C0224E40 (TxfMoveAttrToDifferentFile.c)
 *     TxfPrepareToMoveAttribute @ 0x1C0225EA4 (TxfPrepareToMoveAttribute.c)
 *     TxfFsctlReadBackupInformation @ 0x1C0229C88 (TxfFsctlReadBackupInformation.c)
 *     TxfDoAddRemoveNameWork @ 0x1C0234478 (TxfDoAddRemoveNameWork.c)
 *     TxfDoModifySecurityWork @ 0x1C0235B28 (TxfDoModifySecurityWork.c)
 *     TxfRedoMoveAttr @ 0x1C023B244 (TxfRedoMoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C023CB60 (TxfRedoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C023D98C (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C023EF9C (TxfRedoUndoMoveReparsePoint.c)
 *     TxfResolveShortNameConflict @ 0x1C0240B14 (TxfResolveShortNameConflict.c)
 *     TxfUndoMoveAttr @ 0x1C0246BD8 (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C0248320 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsConstructFilePath @ 0x1C004A0D8 (NtfsConstructFilePath.c)
 *     NtfsFreeRepairItem @ 0x1C004C0E4 (NtfsFreeRepairItem.c)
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
  v9 = *(_QWORD *)(a1 + 328);
  if ( v9 )
  {
    if ( (v10 = *(_QWORD *)(a1 + 64),
          LODWORD(CurrentThread) = *(_DWORD *)(v10 + 5524),
          ((unsigned __int8)CurrentThread & 2) != 0)
      && (LOBYTE(CurrentThread) = dword_1C0090350, (dword_1C0090350 & 0x4000) == 0)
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
          if ( *(struct _KTHREAD **)(v10 + 5488) != CurrentThread || (a2 & 0x10000) != 0 )
          {
            LODWORD(CurrentThread) = *(_DWORD *)(v10 + 24);
            if ( (char)CurrentThread >= 0 )
            {
              if ( !*(_DWORD *)(v10 + 268)
                || (LODWORD(CurrentThread) = *(_DWORD *)(v10 + 6412), ((unsigned __int8)CurrentThread & 2) == 0)
                || (CurrentThread = *(struct _KTHREAD **)(v10 + 6224)) == 0LL
                || (LODWORD(CurrentThread) = *((_DWORD *)CurrentThread + 34),
                    ((unsigned __int16)CurrentThread & 0x4000) == 0) )
              {
                if ( *(int *)(a1 + 16) >= 0 )
                {
                  if ( a3 )
                    v11 = *(unsigned __int8 *)(a3 + 9);
                  else
                    v11 = 0LL;
                  PoolWithTag = (struct _KEVENT *)ExAllocatePoolWithTag((POOL_TYPE)528, v11 + 200, 0x4846744Eu);
                  memset(PoolWithTag, 0, v11 + 200);
                  _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C008F940);
                  v12 = *(_QWORD *)(a1 + 328);
                  if ( *(_WORD *)(v12 + 24) == 3 )
                    v13 = *(_QWORD *)(v12 + 32);
                  else
                    v13 = InvalidFileReference;
                  v24[0] = v13;
                  v14 = PoolWithTag;
                  KeInitializeEvent(PoolWithTag + 1, NotificationEvent, 0);
                  LODWORD(PoolWithTag->Header.WaitListHead.Blink) |= a2;
                  v14[2].Header.WaitListHead.Flink = (_LIST_ENTRY *)v13;
                  *(_OWORD *)&v14[4].Header.Lock = *(_OWORD *)(a1 + 328);
                  *(_QWORD *)(a1 + 328) = 0LL;
                  *(_QWORD *)(a1 + 336) = 0LL;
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
                  CurrentThread = *(struct _KTHREAD **)(a1 + 72);
                  if ( CurrentThread
                    && (v17 = (struct _KTHREAD *)*((_QWORD *)CurrentThread + 19)) != 0LL
                    && (LOBYTE(CurrentThread) = IoIsSystemThread(v17), !(_BYTE)CurrentThread) )
                  {
                    v18 = *(void **)(*(_QWORD *)(a1 + 72) + 152LL);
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
                  v19 = *(_QWORD *)(a1 + 344);
                  if ( v19 && (v19 & 2) != 0 )
                  {
                    v20 = (volatile signed __int32 *)(v19 & 0xFFFFFFFFFFFFFFFCuLL);
                    LODWORD(CurrentThread) = _InterlockedCompareExchange(v20 + 5, 0, 1);
                    if ( !(_DWORD)CurrentThread )
                      LOBYTE(CurrentThread) = NtfsFreeRepairItem((PVOID)v20);
                    v14 = PoolWithTag;
                  }
                  *(_QWORD *)(a1 + 344) = v14;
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
