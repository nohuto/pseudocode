/*
 * XREFs of NtfsAttachRepairInfoPriv @ 0x1C0050210
 * Callers:
 *     NtfsCheckIndexEntryFileReference @ 0x1C0002AC0 (NtfsCheckIndexEntryFileReference.c)
 *     NtfsNonCachedResidentRead @ 0x1C000C300 (NtfsNonCachedResidentRead.c)
 *     NtfsPrepareSimpleBuffers @ 0x1C00113A0 (NtfsPrepareSimpleBuffers.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C0011E60 (NtfsLookupRealAllocationInternal.c)
 *     NtfsCommonWrite @ 0x1C0016E00 (NtfsCommonWrite.c)
 *     NtfsResidentWrite @ 0x1C001C52C (NtfsResidentWrite.c)
 *     NtfsAddAllocationForResidentWrite @ 0x1C001CA98 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsSendUnusedClustersHint @ 0x1C001D22C (NtfsSendUnusedClustersHint.c)
 *     NtfsPlanComplexIoRuns @ 0x1C0023E5C (NtfsPlanComplexIoRuns.c)
 *     NtfsIsCompressionUnitFullySparse @ 0x1C0024EC8 (NtfsIsCompressionUnitFullySparse.c)
 *     NtfsFixDataError @ 0x1C0028D20 (NtfsFixDataError.c)
 *     NtfsCalculateFcbAllocatedClusterCount @ 0x1C002DFA4 (NtfsCalculateFcbAllocatedClusterCount.c)
 *     NtfsGetLastVcnForNewMappingPairSize @ 0x1C0042894 (NtfsGetLastVcnForNewMappingPairSize.c)
 *     NtfsInitiateRepair @ 0x1C0050AAC (NtfsInitiateRepair.c)
 *     TxfOverwriteAttribute @ 0x1C0056444 (TxfOverwriteAttribute.c)
 *     TxfClearTxfDataAttribute @ 0x1C0058DBC (TxfClearTxfDataAttribute.c)
 *     NtfsDefragFileInternal @ 0x1C00CD064 (NtfsDefragFileInternal.c)
 *     NtfsGetVolumeBitmap @ 0x1C00CF00C (NtfsGetVolumeBitmap.c)
 *     NtfsGetRetrievalPointers @ 0x1C00CF798 (NtfsGetRetrievalPointers.c)
 *     NtfsSetShortNameInfo @ 0x1C00CFF18 (NtfsSetShortNameInfo.c)
 *     NtfsUpdateFileNameFlags @ 0x1C00D10EC (NtfsUpdateFileNameFlags.c)
 *     NtfsFindNameViaFlags @ 0x1C00D15B4 (NtfsFindNameViaFlags.c)
 *     NtfsFillStatInfoFromMftRecord @ 0x1C00D1B08 (NtfsFillStatInfoFromMftRecord.c)
 *     NtfsAddSparseAllocation @ 0x1C00D2514 (NtfsAddSparseAllocation.c)
 *     NtfsGetReparsePointValue @ 0x1C00D3A38 (NtfsGetReparsePointValue.c)
 *     NtfsUpdateNormalizedName @ 0x1C00D4560 (NtfsUpdateNormalizedName.c)
 *     NtfsOpenFile @ 0x1C00D75F0 (NtfsOpenFile.c)
 *     NtfsCreateLcb @ 0x1C00D8DF0 (NtfsCreateLcb.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D9C30 (NtfsLookupExternalAttribute.c)
 *     NtfsWalkUpTree @ 0x1C00DA460 (NtfsWalkUpTree.c)
 *     FindFirstIndexEntry @ 0x1C00DB190 (FindFirstIndexEntry.c)
 *     BinarySearchIndex @ 0x1C00DB620 (BinarySearchIndex.c)
 *     ReadIndexBuffer @ 0x1C00DB820 (ReadIndexBuffer.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DBE80 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD590 (NtfsLookupInFileRecord.c)
 *     NtfsReadFileRecord @ 0x1C00DD970 (NtfsReadFileRecord.c)
 *     NtfsFindInFileRecord @ 0x1C00DDB20 (NtfsFindInFileRecord.c)
 *     NtfsReadMftRecord @ 0x1C00DDD40 (NtfsReadMftRecord.c)
 *     NtfsCheckFileRecord @ 0x1C00DE1E0 (NtfsCheckFileRecord.c)
 *     FindNextIndexEntry @ 0x1C00E1AA0 (FindNextIndexEntry.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00E1EE0 (NtfsRetrieveOtherFileName.c)
 *     NtfsQueryStandardInfo @ 0x1C00E37A0 (NtfsQueryStandardInfo.c)
 *     NtfsCommonCleanup @ 0x1C00EF2F0 (NtfsCommonCleanup.c)
 *     NtfsChangeAttributeCompression @ 0x1C00F9640 (NtfsChangeAttributeCompression.c)
 *     NtfsSetTotalAllocatedField @ 0x1C00F9F10 (NtfsSetTotalAllocatedField.c)
 *     NtfsMapExistingEas @ 0x1C00FE6D4 (NtfsMapExistingEas.c)
 *     NtfsReadUsnWorker @ 0x1C0103860 (NtfsReadUsnWorker.c)
 *     NtfsGetReparsePoint @ 0x1C0103CCC (NtfsGetReparsePoint.c)
 *     NtfsWriteLog @ 0x1C0105C80 (NtfsWriteLog.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C0107DD0 (NtfsUpdateFileNameInIndex.c)
 *     NtfsUpdateFileNameInParent @ 0x1C0108690 (NtfsUpdateFileNameInParent.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C01090F0 (NtfsUpdateDuplicateInfo.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C0109A38 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsBuildMappingPairs @ 0x1C0109C4C (NtfsBuildMappingPairs.c)
 *     NtfsSetAllocationInfo @ 0x1C010C88C (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C010EDD0 (NtfsSetEndOfFileInfo.c)
 *     NtfsUpdateStandardInformation @ 0x1C0110820 (NtfsUpdateStandardInformation.c)
 *     NtfsChangeAttributeValue @ 0x1C0110C30 (NtfsChangeAttributeValue.c)
 *     NtfsWriteFileSizes @ 0x1C0112BB0 (NtfsWriteFileSizes.c)
 *     PruneIndex @ 0x1C0113540 (PruneIndex.c)
 *     NtfsDeleteFile @ 0x1C01136F0 (NtfsDeleteFile.c)
 *     NtfsDeleteIndexEntry @ 0x1C0114A0C (NtfsDeleteIndexEntry.c)
 *     DeleteFromIndex @ 0x1C0114ED4 (DeleteFromIndex.c)
 *     NtfsAddAttributeAllocation @ 0x1C0115800 (NtfsAddAttributeAllocation.c)
 *     NtfsPinMappedData @ 0x1C0117144 (NtfsPinMappedData.c)
 *     NtfsGetHighestVcn @ 0x1C01171BC (NtfsGetHighestVcn.c)
 *     NtfsDeallocateMftRecord @ 0x1C0117578 (NtfsDeallocateMftRecord.c)
 *     NtfsDeallocateRecord @ 0x1C01179EC (NtfsDeallocateRecord.c)
 *     NtfsAllocateBitmapRun @ 0x1C0118608 (NtfsAllocateBitmapRun.c)
 *     NtfsPinStream @ 0x1C0118D4C (NtfsPinStream.c)
 *     NtfsPinMftRecord @ 0x1C01197B4 (NtfsPinMftRecord.c)
 *     NtfsVerifyFileRecordIsNotInUse @ 0x1C0119BD8 (NtfsVerifyFileRecordIsNotInUse.c)
 *     NtfsCreateNewFile @ 0x1C0119DC0 (NtfsCreateNewFile.c)
 *     NtfsAllocateMftRecord @ 0x1C011CA1C (NtfsAllocateMftRecord.c)
 *     NtfsAllocateRecord @ 0x1C011CC88 (NtfsAllocateRecord.c)
 *     NtfsAddNameToParent @ 0x1C011E878 (NtfsAddNameToParent.c)
 *     NtfsAddIndexEntry @ 0x1C011ED3C (NtfsAddIndexEntry.c)
 *     NtfsCreateAttributeWithValue @ 0x1C011F2D0 (NtfsCreateAttributeWithValue.c)
 *     NtfsCreateAttribute @ 0x1C011FA2C (NtfsCreateAttribute.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0121AF0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C0124FF0 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C0125D20 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsOverwriteAttr @ 0x1C012C990 (NtfsOverwriteAttr.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C012FDC0 (NtfsGetAllocatedClustersCount.c)
 *     NtfsMoveLinkToNewDir @ 0x1C0130F18 (NtfsMoveLinkToNewDir.c)
 *     NtfsRenameLinkInDir @ 0x1C0131834 (NtfsRenameLinkInDir.c)
 *     NtOfsLookupSecurityDescriptorInIndex @ 0x1C0132EC0 (NtOfsLookupSecurityDescriptorInIndex.c)
 *     NtOfsPutData @ 0x1C0134414 (NtOfsPutData.c)
 *     NtOfsSetLength @ 0x1C0134B30 (NtOfsSetLength.c)
 *     NtfsUpdateFileRecordUsn @ 0x1C01353E4 (NtfsUpdateFileRecordUsn.c)
 *     InsertWithBufferSplit @ 0x1C0135EB4 (InsertWithBufferSplit.c)
 *     NtfsPreparePinWriteStream @ 0x1C0136C40 (NtfsPreparePinWriteStream.c)
 *     NtfsUpdateRecordAllocationContext @ 0x1C0136CC8 (NtfsUpdateRecordAllocationContext.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C0136E78 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsConvertToNonresident @ 0x1C013754C (NtfsConvertToNonresident.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C013851C (NtfsCreateAttributeWithAllocation.c)
 *     NtfsReplaceAttribute @ 0x1C0138D68 (NtfsReplaceAttribute.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01399A4 (NtfsDeleteAttributeRecord.c)
 *     NtfsDeleteAllocationInternal @ 0x1C0139DA4 (NtfsDeleteAllocationInternal.c)
 *     NtfsReallocateRange @ 0x1C013BE9C (NtfsReallocateRange.c)
 *     NtfsAddAllocation @ 0x1C013D440 (NtfsAddAllocation.c)
 *     NtfsMapStream @ 0x1C0140374 (NtfsMapStream.c)
 *     NtfsAddCachedRun @ 0x1C0140E68 (NtfsAddCachedRun.c)
 *     NtfsMoveQuotaOwner @ 0x1C01435E0 (NtfsMoveQuotaOwner.c)
 *     NtfsRemoveLink @ 0x1C0146ACC (NtfsRemoveLink.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C01471E4 (NtfsRemoveLinkViaFlags.c)
 *     NtfsFileLevelTrim @ 0x1C0148FF0 (NtfsFileLevelTrim.c)
 *     NtfsRestartIndexEnumeration @ 0x1C014D94C (NtfsRestartIndexEnumeration.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C014E7F8 (NtfsUpdateIndexScbFromAttribute.c)
 *     InsertSimpleRoot @ 0x1C0150A64 (InsertSimpleRoot.c)
 *     NtfsRestartChangeAttributeSize @ 0x1C0150E00 (NtfsRestartChangeAttributeSize.c)
 *     NtfsFlushFcbFileRecords @ 0x1C01510C8 (NtfsFlushFcbFileRecords.c)
 *     DeleteIndexBuffer @ 0x1C01592E8 (DeleteIndexBuffer.c)
 *     NtfsLookupPrimaryLink @ 0x1C0159684 (NtfsLookupPrimaryLink.c)
 *     NtfsNameIsStillPresent @ 0x1C015C278 (NtfsNameIsStillPresent.c)
 *     NtfsQueryCompressedFileSize @ 0x1C015D3C8 (NtfsQueryCompressedFileSize.c)
 *     NtfsIsVolumeDirty @ 0x1C015DF34 (NtfsIsVolumeDirty.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C0163848 (TxfAddTxfDataAttributeInternal.c)
 *     NtfsGrowStandardInformation @ 0x1C0172E00 (NtfsGrowStandardInformation.c)
 *     SplitFileRecord @ 0x1C01757A8 (SplitFileRecord.c)
 *     UpdateAttributeListEntry @ 0x1C0176020 (UpdateAttributeListEntry.c)
 *     NtfsAbortTransaction @ 0x1C0177E70 (NtfsAbortTransaction.c)
 *     NtfsAddToAttributeList @ 0x1C01796EC (NtfsAddToAttributeList.c)
 *     NtfsResizeCorruptLog @ 0x1C017A050 (NtfsResizeCorruptLog.c)
 *     NtfsDeleteFromAttributeList @ 0x1C017BFD4 (NtfsDeleteFromAttributeList.c)
 *     NtfsInitializeRepairLog @ 0x1C017DA98 (NtfsInitializeRepairLog.c)
 *     NtfsInitializeFileInDirectory @ 0x1C017E6C0 (NtfsInitializeFileInDirectory.c)
 *     TxfInitializeTopsStream @ 0x1C017F058 (TxfInitializeTopsStream.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C0182B3C (TxfUpdateTopsMetadataStream.c)
 *     TxfReadTxfDataAttribute @ 0x1C0183B38 (TxfReadTxfDataAttribute.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0183D7C (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfReadTopsMetadataStream @ 0x1C0184B10 (TxfReadTopsMetadataStream.c)
 *     InitializeRestartState @ 0x1C0189BE4 (InitializeRestartState.c)
 *     NtfsOpenSystemFile @ 0x1C0190F04 (NtfsOpenSystemFile.c)
 *     NtfsMountVolume @ 0x1C0194190 (NtfsMountVolume.c)
 *     NtfsInitializeQuotaFile @ 0x1C019A0C4 (NtfsInitializeQuotaFile.c)
 *     NtfsInitializeObjectIdFile @ 0x1C019A160 (NtfsInitializeObjectIdFile.c)
 *     NtfsInitializeReparseFile @ 0x1C019A200 (NtfsInitializeReparseFile.c)
 *     NtfsInitializeSecurity @ 0x1C019AA88 (NtfsInitializeSecurity.c)
 *     NtOfsFindLastRecord @ 0x1C019B0F4 (NtOfsFindLastRecord.c)
 *     NtfsInitializeExtendDirectory @ 0x1C019BA60 (NtfsInitializeExtendDirectory.c)
 *     NtfsUpgradeSecurity @ 0x1C019C028 (NtfsUpgradeSecurity.c)
 *     NtfsScanMftBitmap @ 0x1C01A1158 (NtfsScanMftBitmap.c)
 *     NtfsSetAndGetVolumeTimes @ 0x1C01A2AB8 (NtfsSetAndGetVolumeTimes.c)
 *     NtfsSetupUsnJournal @ 0x1C01A3BE0 (NtfsSetupUsnJournal.c)
 *     NtfsMoveAllocationRange @ 0x1C01EC238 (NtfsMoveAllocationRange.c)
 *     MoveAttributeToOwnRecord @ 0x1C01ECDF4 (MoveAttributeToOwnRecord.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C01EDBE4 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsCleanAttributeList @ 0x1C01EE310 (NtfsCleanAttributeList.c)
 *     NtfsCleanChildFileRecord @ 0x1C01EE6C4 (NtfsCleanChildFileRecord.c)
 *     NtfsCleanFileAndDirectoryMetadataWorker @ 0x1C01EEAB0 (NtfsCleanFileAndDirectoryMetadataWorker.c)
 *     NtfsMergeFileRecords @ 0x1C01F104C (NtfsMergeFileRecords.c)
 *     NtfsMergeFileRecords2 @ 0x1C01F1BCC (NtfsMergeFileRecords2.c)
 *     NtfsModifyAttributeFlags @ 0x1C01F312C (NtfsModifyAttributeFlags.c)
 *     NtfsRedoAttribute @ 0x1C01F3D74 (NtfsRedoAttribute.c)
 *     NtfsRenameAttributePriv @ 0x1C01F414C (NtfsRenameAttributePriv.c)
 *     NtfsScanForFreeInstance @ 0x1C01F4D24 (NtfsScanForFreeInstance.c)
 *     NtfsUpdateAttributeListLastCompactedSize @ 0x1C01F4EF8 (NtfsUpdateAttributeListLastCompactedSize.c)
 *     NtfsZeroRangeInStream @ 0x1C01F542C (NtfsZeroRangeInStream.c)
 *     NtfsAllocateMftReservedRecord @ 0x1C01F6E7C (NtfsAllocateMftReservedRecord.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C01F71B4 (NtfsBlockMftRecordAllocation.c)
 *     NtfsZeroDaxRangeInternal @ 0x1C01FAFC0 (NtfsZeroDaxRangeInternal.c)
 *     NtfsAttachRepairInfo_IndexCycle @ 0x1C01FFC5C (NtfsAttachRepairInfo_IndexCycle.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C01FFE50 (NtfsAttachRepairInfo_IndexOffset.c)
 *     NtfsAttachRepairInfo_IndexSort @ 0x1C0200030 (NtfsAttachRepairInfo_IndexSort.c)
 *     NtfsRemoveReparsePoint @ 0x1C0207310 (NtfsRemoveReparsePoint.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0208878 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C020B130 (NtfsPerformHotFix.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1C020C62C (NtfsQueryDaxExtentsInternal.c)
 *     NtfsStreamRename @ 0x1C0210990 (NtfsStreamRename.c)
 *     NtfsChangeVolumeSize @ 0x1C0212DC8 (NtfsChangeVolumeSize.c)
 *     NtfsQueryBadRanges @ 0x1C021CDFC (NtfsQueryBadRanges.c)
 *     NtfsRearrangeFile @ 0x1C0221328 (NtfsRearrangeFile.c)
 *     NtfsRepairCopiesInternal @ 0x1C0222B04 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDataInternal @ 0x1C0225060 (NtfsScrubDataInternal.c)
 *     NtfsSetEncryption @ 0x1C0226E30 (NtfsSetEncryption.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C022A864 (NtfsSetZeroOnDeallocate.c)
 *     NtfsShuffleFile @ 0x1C022AE9C (NtfsShuffleFile.c)
 *     NtfsCleanDirectory @ 0x1C0230150 (NtfsCleanDirectory.c)
 *     NtfsCleanIndexBuffer @ 0x1C0230598 (NtfsCleanIndexBuffer.c)
 *     NtfsCleanIndexEntry @ 0x1C02309BC (NtfsCleanIndexEntry.c)
 *     NtfsCleanIndexRoot @ 0x1C0230DDC (NtfsCleanIndexRoot.c)
 *     NtfsCalculateQuotaAdjustment @ 0x1C0237B68 (NtfsCalculateQuotaAdjustment.c)
 *     NtfsClearPerFileQuota @ 0x1C0238450 (NtfsClearPerFileQuota.c)
 *     NtfsUpdateFileQuota @ 0x1C023B98C (NtfsUpdateFileQuota.c)
 *     NtfsDeleteReparsePoint @ 0x1C023C8D4 (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePointInternal @ 0x1C023E2F8 (NtfsSetReparsePointInternal.c)
 *     AnalysisPass @ 0x1C023F340 (AnalysisPass.c)
 *     OpenAttributesForRestart @ 0x1C023FC70 (OpenAttributesForRestart.c)
 *     ReadRestartTable @ 0x1C02405DC (ReadRestartTable.c)
 *     RedoPass @ 0x1C02407D4 (RedoPass.c)
 *     NtfsStoreSecurityDescriptor @ 0x1C02423B0 (NtfsStoreSecurityDescriptor.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C024438C (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C0247588 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C02481B8 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsVerifyAndFixMftBitmap @ 0x1C02512CC (NtfsVerifyAndFixMftBitmap.c)
 *     TxfCreateBackupAttr @ 0x1C02595D0 (TxfCreateBackupAttr.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C025B9F8 (TxfMoveAttrToDifferentFile.c)
 *     TxfPrepareToMoveAttribute @ 0x1C025C9C0 (TxfPrepareToMoveAttribute.c)
 *     TxfFsctlReadBackupInformation @ 0x1C0260DEC (TxfFsctlReadBackupInformation.c)
 *     TxfDoAddRemoveNameWork @ 0x1C026B6B4 (TxfDoAddRemoveNameWork.c)
 *     TxfDoModifySecurityWork @ 0x1C026CDD8 (TxfDoModifySecurityWork.c)
 *     TxfRedoMoveAttr @ 0x1C0272398 (TxfRedoMoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C0273E14 (TxfRedoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C0274B80 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C02761BC (TxfRedoUndoMoveReparsePoint.c)
 *     TxfResolveShortNameConflict @ 0x1C0277CC0 (TxfResolveShortNameConflict.c)
 *     TxfUndoMoveAttr @ 0x1C027E154 (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C027F838 (TxfUndoRenameStream.c)
 * Callees:
 *     memmove @ 0x1C0033DC0 (memmove.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     NtfsConstructFilePath @ 0x1C004E000 (NtfsConstructFilePath.c)
 *     NtfsFreeRepairItem @ 0x1C0050784 (NtfsFreeRepairItem.c)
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
  __int16 v16; // ax
  struct _KTHREAD *v17; // rcx
  void *v18; // rcx
  __int64 v19; // rcx
  volatile signed __int32 *v20; // rcx
  char v22[8]; // [rsp+30h] [rbp-38h] BYREF
  struct _KEVENT *PoolWithTag; // [rsp+38h] [rbp-30h]
  _QWORD v24[2]; // [rsp+40h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h] BYREF

  CurrentThread = (struct _KTHREAD *)&retaddr;
  PoolWithTag = 0LL;
  v9 = *(_QWORD *)(a1 + 360);
  if ( v9 )
  {
    if ( (v10 = *(_QWORD *)(a1 + 96),
          LODWORD(CurrentThread) = *(_DWORD *)(v10 + 5612),
          ((unsigned __int8)CurrentThread & 2) != 0)
      && (dword_1C0096350 & 0x4000) == 0
      || (a2 & 0x800) != 0 && (*(_BYTE *)(v9 + 2) & 2) == 0 )
    {
      LOWORD(CurrentThread) = *(_WORD *)(v9 + 2);
      if ( ((unsigned __int8)CurrentThread & 8) == 0 )
      {
        LOBYTE(CurrentThread) = (unsigned __int8)CurrentThread & 0x42;
        if ( (_BYTE)CurrentThread != 66 && *(_WORD *)(v9 + 24) >= 3u && (*(_DWORD *)(v10 + 4) & 0x10000000) != 0 )
        {
          CurrentThread = KeGetCurrentThread();
          v24[1] = CurrentThread;
          if ( *(struct _KTHREAD **)(v10 + 5576) != CurrentThread || (a2 & 0x10000) != 0 )
          {
            LODWORD(CurrentThread) = *(_DWORD *)(v10 + 24);
            if ( (char)CurrentThread >= 0 )
            {
              if ( !*(_DWORD *)(v10 + 276)
                || (LODWORD(CurrentThread) = *(_DWORD *)(v10 + 6484), ((unsigned __int8)CurrentThread & 2) == 0)
                || (CurrentThread = *(struct _KTHREAD **)(v10 + 6296)) == 0LL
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
                  _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C00957E0);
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
                  *(_OWORD *)(a1 + 360) = 0LL;
                  if ( a3 )
                  {
                    v14[3].Header.LockNV = *(_DWORD *)a3;
                    v16 = *(unsigned __int8 *)(a3 + 9);
                    if ( (_BYTE)v16 )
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
                    v22[0] = 0;
                    LOBYTE(CurrentThread) = NtfsConstructFilePath(
                                              a1,
                                              (_UNICODE_STRING *)&v14[6].Header.WaitListHead.Blink,
                                              v24,
                                              v15,
                                              v22);
                    if ( (_BYTE)CurrentThread )
                    {
                      if ( v22[0] )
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
