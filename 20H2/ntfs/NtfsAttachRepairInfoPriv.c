/*
 * XREFs of NtfsAttachRepairInfoPriv @ 0x1C004FC40
 * Callers:
 *     NtfsCheckIndexEntryFileReference @ 0x1C0002A80 (NtfsCheckIndexEntryFileReference.c)
 *     NtfsResidentWrite @ 0x1C000748C (NtfsResidentWrite.c)
 *     NtfsAddAllocationForResidentWrite @ 0x1C00079F8 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsSendUnusedClustersHint @ 0x1C000818C (NtfsSendUnusedClustersHint.c)
 *     NtfsNonCachedResidentRead @ 0x1C000D534 (NtfsNonCachedResidentRead.c)
 *     NtfsPrepareSimpleBuffers @ 0x1C00125E0 (NtfsPrepareSimpleBuffers.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C00130A0 (NtfsLookupRealAllocationInternal.c)
 *     NtfsCommonWrite @ 0x1C0017D50 (NtfsCommonWrite.c)
 *     NtfsPlanComplexIoRuns @ 0x1C002388C (NtfsPlanComplexIoRuns.c)
 *     NtfsIsCompressionUnitFullySparse @ 0x1C00248F8 (NtfsIsCompressionUnitFullySparse.c)
 *     NtfsFixDataError @ 0x1C00286B0 (NtfsFixDataError.c)
 *     NtfsCalculateFcbAllocatedClusterCount @ 0x1C002D444 (NtfsCalculateFcbAllocatedClusterCount.c)
 *     NtfsGetLastVcnForNewMappingPairSize @ 0x1C0042280 (NtfsGetLastVcnForNewMappingPairSize.c)
 *     NtfsInitiateRepair @ 0x1C00504DC (NtfsInitiateRepair.c)
 *     TxfOverwriteAttribute @ 0x1C0055E74 (TxfOverwriteAttribute.c)
 *     TxfClearTxfDataAttribute @ 0x1C00587EC (TxfClearTxfDataAttribute.c)
 *     NtfsDefragFileInternal @ 0x1C00CD5B4 (NtfsDefragFileInternal.c)
 *     NtfsGetVolumeBitmap @ 0x1C00CF55C (NtfsGetVolumeBitmap.c)
 *     NtfsGetRetrievalPointers @ 0x1C00CFCE8 (NtfsGetRetrievalPointers.c)
 *     NtfsSetShortNameInfo @ 0x1C00D0468 (NtfsSetShortNameInfo.c)
 *     NtfsUpdateFileNameFlags @ 0x1C00D1780 (NtfsUpdateFileNameFlags.c)
 *     NtfsFindNameViaFlags @ 0x1C00D1C48 (NtfsFindNameViaFlags.c)
 *     NtfsFillStatInfoFromMftRecord @ 0x1C00D219C (NtfsFillStatInfoFromMftRecord.c)
 *     NtfsAddSparseAllocation @ 0x1C00D2BA8 (NtfsAddSparseAllocation.c)
 *     NtfsNameIsStillPresent @ 0x1C00D2FB0 (NtfsNameIsStillPresent.c)
 *     NtfsUpdateNormalizedName @ 0x1C00D40F0 (NtfsUpdateNormalizedName.c)
 *     NtfsOpenFile @ 0x1C00D7180 (NtfsOpenFile.c)
 *     NtfsCreateLcb @ 0x1C00D8980 (NtfsCreateLcb.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D97C0 (NtfsLookupExternalAttribute.c)
 *     NtfsWalkUpTree @ 0x1C00D9FF0 (NtfsWalkUpTree.c)
 *     FindFirstIndexEntry @ 0x1C00DAD20 (FindFirstIndexEntry.c)
 *     BinarySearchIndex @ 0x1C00DB1B0 (BinarySearchIndex.c)
 *     ReadIndexBuffer @ 0x1C00DB3B0 (ReadIndexBuffer.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DBA10 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCFD0 (NtfsLookupInFileRecord.c)
 *     NtfsReadFileRecord @ 0x1C00DD3B0 (NtfsReadFileRecord.c)
 *     NtfsFindInFileRecord @ 0x1C00DD560 (NtfsFindInFileRecord.c)
 *     NtfsReadMftRecord @ 0x1C00DD780 (NtfsReadMftRecord.c)
 *     NtfsCheckFileRecord @ 0x1C00DDC20 (NtfsCheckFileRecord.c)
 *     FindNextIndexEntry @ 0x1C00E14E0 (FindNextIndexEntry.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00E1920 (NtfsRetrieveOtherFileName.c)
 *     NtfsQueryStandardInfo @ 0x1C00E31E0 (NtfsQueryStandardInfo.c)
 *     NtfsCommonCleanup @ 0x1C00EE980 (NtfsCommonCleanup.c)
 *     NtfsChangeAttributeCompression @ 0x1C00FA658 (NtfsChangeAttributeCompression.c)
 *     NtfsSetTotalAllocatedField @ 0x1C00FAF28 (NtfsSetTotalAllocatedField.c)
 *     NtfsMoveLinkToNewDir @ 0x1C00FCC98 (NtfsMoveLinkToNewDir.c)
 *     NtfsRenameLinkInDir @ 0x1C00FD5B4 (NtfsRenameLinkInDir.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C00FE08C (NtfsRemoveLinkViaFlags.c)
 *     NtfsRemoveLink @ 0x1C00FE48C (NtfsRemoveLink.c)
 *     NtfsMoveQuotaOwner @ 0x1C0102EF0 (NtfsMoveQuotaOwner.c)
 *     NtOfsLookupSecurityDescriptorInIndex @ 0x1C0103B10 (NtOfsLookupSecurityDescriptorInIndex.c)
 *     NtOfsPutData @ 0x1C0105080 (NtOfsPutData.c)
 *     NtOfsSetLength @ 0x1C010579C (NtOfsSetLength.c)
 *     NtfsUpdateFileRecordUsn @ 0x1C0106050 (NtfsUpdateFileRecordUsn.c)
 *     InsertWithBufferSplit @ 0x1C0106B20 (InsertWithBufferSplit.c)
 *     NtfsPreparePinWriteStream @ 0x1C01078AC (NtfsPreparePinWriteStream.c)
 *     NtfsUpdateRecordAllocationContext @ 0x1C0107934 (NtfsUpdateRecordAllocationContext.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C0107AE4 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsConvertToNonresident @ 0x1C01081B8 (NtfsConvertToNonresident.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C0109188 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsReplaceAttribute @ 0x1C01099D4 (NtfsReplaceAttribute.c)
 *     NtfsDeleteAttributeRecord @ 0x1C010A610 (NtfsDeleteAttributeRecord.c)
 *     NtfsDeleteAllocationInternal @ 0x1C010AA10 (NtfsDeleteAllocationInternal.c)
 *     NtfsReallocateRange @ 0x1C010CB08 (NtfsReallocateRange.c)
 *     NtfsAddAllocation @ 0x1C010E0AC (NtfsAddAllocation.c)
 *     NtfsMapStream @ 0x1C0110FE8 (NtfsMapStream.c)
 *     NtfsAddCachedRun @ 0x1C0111AD8 (NtfsAddCachedRun.c)
 *     NtfsMapExistingEas @ 0x1C0115404 (NtfsMapExistingEas.c)
 *     NtfsReadUsnWorker @ 0x1C011A590 (NtfsReadUsnWorker.c)
 *     NtfsGetReparsePoint @ 0x1C011A9FC (NtfsGetReparsePoint.c)
 *     NtfsWriteLog @ 0x1C011C290 (NtfsWriteLog.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C011E3E0 (NtfsUpdateFileNameInIndex.c)
 *     NtfsUpdateFileNameInParent @ 0x1C011ECA0 (NtfsUpdateFileNameInParent.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C011F700 (NtfsUpdateDuplicateInfo.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C01203B4 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsBuildMappingPairs @ 0x1C01205C8 (NtfsBuildMappingPairs.c)
 *     NtfsSetAllocationInfo @ 0x1C012320C (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C0125890 (NtfsSetEndOfFileInfo.c)
 *     NtfsUpdateStandardInformation @ 0x1C01272E0 (NtfsUpdateStandardInformation.c)
 *     NtfsChangeAttributeValue @ 0x1C0127710 (NtfsChangeAttributeValue.c)
 *     NtfsWriteFileSizes @ 0x1C0129690 (NtfsWriteFileSizes.c)
 *     PruneIndex @ 0x1C012A020 (PruneIndex.c)
 *     NtfsDeleteFile @ 0x1C012A1D0 (NtfsDeleteFile.c)
 *     NtfsDeleteIndexEntry @ 0x1C012B4EC (NtfsDeleteIndexEntry.c)
 *     DeleteFromIndex @ 0x1C012B9B4 (DeleteFromIndex.c)
 *     NtfsAddAttributeAllocation @ 0x1C012C2E0 (NtfsAddAttributeAllocation.c)
 *     NtfsPinMappedData @ 0x1C012DC24 (NtfsPinMappedData.c)
 *     NtfsGetHighestVcn @ 0x1C012DC9C (NtfsGetHighestVcn.c)
 *     NtfsDeallocateMftRecord @ 0x1C012E058 (NtfsDeallocateMftRecord.c)
 *     NtfsDeallocateRecord @ 0x1C012E4CC (NtfsDeallocateRecord.c)
 *     NtfsAllocateBitmapRun @ 0x1C012F0E8 (NtfsAllocateBitmapRun.c)
 *     NtfsPinStream @ 0x1C012F85C (NtfsPinStream.c)
 *     NtfsPinMftRecord @ 0x1C01302C4 (NtfsPinMftRecord.c)
 *     NtfsVerifyFileRecordIsNotInUse @ 0x1C01306E8 (NtfsVerifyFileRecordIsNotInUse.c)
 *     NtfsCreateNewFile @ 0x1C01308D0 (NtfsCreateNewFile.c)
 *     NtfsAllocateMftRecord @ 0x1C0133454 (NtfsAllocateMftRecord.c)
 *     NtfsAllocateRecord @ 0x1C01336C0 (NtfsAllocateRecord.c)
 *     NtfsAddNameToParent @ 0x1C01352A0 (NtfsAddNameToParent.c)
 *     NtfsAddIndexEntry @ 0x1C0135764 (NtfsAddIndexEntry.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0135D00 (NtfsCreateAttributeWithValue.c)
 *     NtfsCreateAttribute @ 0x1C013645C (NtfsCreateAttribute.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0138520 (NtfsUpdateScbFromAttribute.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C013BC60 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C013C990 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsOverwriteAttr @ 0x1C01434A4 (NtfsOverwriteAttr.c)
 *     NtfsFileLevelTrim @ 0x1C0146094 (NtfsFileLevelTrim.c)
 *     NtfsGetReparsePointValue @ 0x1C014B7A8 (NtfsGetReparsePointValue.c)
 *     NtfsRestartIndexEnumeration @ 0x1C014DFF8 (NtfsRestartIndexEnumeration.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C014F058 (NtfsUpdateIndexScbFromAttribute.c)
 *     InsertSimpleRoot @ 0x1C014FDF8 (InsertSimpleRoot.c)
 *     NtfsRestartChangeAttributeSize @ 0x1C0150194 (NtfsRestartChangeAttributeSize.c)
 *     NtfsFlushFcbFileRecords @ 0x1C015045C (NtfsFlushFcbFileRecords.c)
 *     DeleteIndexBuffer @ 0x1C0158638 (DeleteIndexBuffer.c)
 *     NtfsLookupPrimaryLink @ 0x1C01589D4 (NtfsLookupPrimaryLink.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C015AFEC (NtfsGetAllocatedClustersCount.c)
 *     NtfsQueryCompressedFileSize @ 0x1C015E180 (NtfsQueryCompressedFileSize.c)
 *     NtfsIsVolumeDirty @ 0x1C015EC58 (NtfsIsVolumeDirty.c)
 *     NtfsGrowStandardInformation @ 0x1C016F5F0 (NtfsGrowStandardInformation.c)
 *     SplitFileRecord @ 0x1C0171F98 (SplitFileRecord.c)
 *     UpdateAttributeListEntry @ 0x1C0172810 (UpdateAttributeListEntry.c)
 *     NtfsAbortTransaction @ 0x1C0174660 (NtfsAbortTransaction.c)
 *     NtfsAddToAttributeList @ 0x1C0175EDC (NtfsAddToAttributeList.c)
 *     NtfsResizeCorruptLog @ 0x1C0176840 (NtfsResizeCorruptLog.c)
 *     NtfsDeleteFromAttributeList @ 0x1C01787D4 (NtfsDeleteFromAttributeList.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C017A6A4 (TxfAddTxfDataAttributeInternal.c)
 *     InitializeRestartState @ 0x1C017E0A0 (InitializeRestartState.c)
 *     NtfsOpenSystemFile @ 0x1C0185434 (NtfsOpenSystemFile.c)
 *     NtfsMountVolume @ 0x1C01886C0 (NtfsMountVolume.c)
 *     NtfsUpgradeSecurity @ 0x1C018DA94 (NtfsUpgradeSecurity.c)
 *     NtfsInitializeExtendDirectory @ 0x1C018DEB4 (NtfsInitializeExtendDirectory.c)
 *     NtfsInitializeRepairLog @ 0x1C0190A78 (NtfsInitializeRepairLog.c)
 *     NtfsInitializeFileInDirectory @ 0x1C01916A0 (NtfsInitializeFileInDirectory.c)
 *     TxfInitializeTopsStream @ 0x1C0192038 (TxfInitializeTopsStream.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C0195024 (TxfUpdateTopsMetadataStream.c)
 *     TxfReadTxfDataAttribute @ 0x1C0196020 (TxfReadTxfDataAttribute.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0196264 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfReadTopsMetadataStream @ 0x1C0196FF8 (TxfReadTopsMetadataStream.c)
 *     NtfsInitializeQuotaFile @ 0x1C019C2A8 (NtfsInitializeQuotaFile.c)
 *     NtfsInitializeObjectIdFile @ 0x1C019C344 (NtfsInitializeObjectIdFile.c)
 *     NtfsInitializeReparseFile @ 0x1C019C3E4 (NtfsInitializeReparseFile.c)
 *     NtfsInitializeSecurity @ 0x1C019CC6C (NtfsInitializeSecurity.c)
 *     NtOfsFindLastRecord @ 0x1C019D2D8 (NtOfsFindLastRecord.c)
 *     NtfsScanMftBitmap @ 0x1C01A23B8 (NtfsScanMftBitmap.c)
 *     NtfsSetAndGetVolumeTimes @ 0x1C01A3D18 (NtfsSetAndGetVolumeTimes.c)
 *     NtfsSetupUsnJournal @ 0x1C01A4CC0 (NtfsSetupUsnJournal.c)
 *     NtfsMoveAllocationRange @ 0x1C01EB8A8 (NtfsMoveAllocationRange.c)
 *     MoveAttributeToOwnRecord @ 0x1C01EC464 (MoveAttributeToOwnRecord.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C01ED254 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsCleanAttributeList @ 0x1C01ED980 (NtfsCleanAttributeList.c)
 *     NtfsCleanChildFileRecord @ 0x1C01EDD34 (NtfsCleanChildFileRecord.c)
 *     NtfsCleanFileAndDirectoryMetadataWorker @ 0x1C01EE120 (NtfsCleanFileAndDirectoryMetadataWorker.c)
 *     NtfsMergeFileRecords @ 0x1C01F073C (NtfsMergeFileRecords.c)
 *     NtfsMergeFileRecords2 @ 0x1C01F12BC (NtfsMergeFileRecords2.c)
 *     NtfsModifyAttributeFlags @ 0x1C01F281C (NtfsModifyAttributeFlags.c)
 *     NtfsRedoAttribute @ 0x1C01F3464 (NtfsRedoAttribute.c)
 *     NtfsRenameAttributePriv @ 0x1C01F383C (NtfsRenameAttributePriv.c)
 *     NtfsScanForFreeInstance @ 0x1C01F4414 (NtfsScanForFreeInstance.c)
 *     NtfsUpdateAttributeListLastCompactedSize @ 0x1C01F45E8 (NtfsUpdateAttributeListLastCompactedSize.c)
 *     NtfsZeroRangeInStream @ 0x1C01F4B1C (NtfsZeroRangeInStream.c)
 *     NtfsAllocateMftReservedRecord @ 0x1C01F656C (NtfsAllocateMftReservedRecord.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C01F68A4 (NtfsBlockMftRecordAllocation.c)
 *     NtfsZeroDaxRangeInternal @ 0x1C01FA6C0 (NtfsZeroDaxRangeInternal.c)
 *     NtfsAttachRepairInfo_IndexCycle @ 0x1C01FF35C (NtfsAttachRepairInfo_IndexCycle.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C01FF550 (NtfsAttachRepairInfo_IndexOffset.c)
 *     NtfsAttachRepairInfo_IndexSort @ 0x1C01FF730 (NtfsAttachRepairInfo_IndexSort.c)
 *     NtfsRemoveReparsePoint @ 0x1C0206A10 (NtfsRemoveReparsePoint.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0207F78 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C020A830 (NtfsPerformHotFix.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1C020BD2C (NtfsQueryDaxExtentsInternal.c)
 *     NtfsStreamRename @ 0x1C0210090 (NtfsStreamRename.c)
 *     NtfsChangeVolumeSize @ 0x1C02124C8 (NtfsChangeVolumeSize.c)
 *     NtfsQueryBadRanges @ 0x1C021C4FC (NtfsQueryBadRanges.c)
 *     NtfsRearrangeFile @ 0x1C0220A78 (NtfsRearrangeFile.c)
 *     NtfsRepairCopiesInternal @ 0x1C0222254 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDataInternal @ 0x1C02247B0 (NtfsScrubDataInternal.c)
 *     NtfsSetEncryption @ 0x1C0226580 (NtfsSetEncryption.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C022A00C (NtfsSetZeroOnDeallocate.c)
 *     NtfsShuffleFile @ 0x1C022A644 (NtfsShuffleFile.c)
 *     NtfsCleanDirectory @ 0x1C022F8F8 (NtfsCleanDirectory.c)
 *     NtfsCleanIndexBuffer @ 0x1C022FD40 (NtfsCleanIndexBuffer.c)
 *     NtfsCleanIndexEntry @ 0x1C0230164 (NtfsCleanIndexEntry.c)
 *     NtfsCleanIndexRoot @ 0x1C0230584 (NtfsCleanIndexRoot.c)
 *     NtfsCalculateQuotaAdjustment @ 0x1C0237318 (NtfsCalculateQuotaAdjustment.c)
 *     NtfsClearPerFileQuota @ 0x1C0237C00 (NtfsClearPerFileQuota.c)
 *     NtfsUpdateFileQuota @ 0x1C023B13C (NtfsUpdateFileQuota.c)
 *     NtfsDeleteReparsePoint @ 0x1C023C084 (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePointInternal @ 0x1C023DAA8 (NtfsSetReparsePointInternal.c)
 *     AnalysisPass @ 0x1C023ECA4 (AnalysisPass.c)
 *     OpenAttributesForRestart @ 0x1C023F5D4 (OpenAttributesForRestart.c)
 *     ReadRestartTable @ 0x1C023FF40 (ReadRestartTable.c)
 *     RedoPass @ 0x1C0240138 (RedoPass.c)
 *     NtfsStoreSecurityDescriptor @ 0x1C0241D20 (NtfsStoreSecurityDescriptor.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C0243CFC (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C0246EF8 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C0247B28 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsVerifyAndFixMftBitmap @ 0x1C0250C3C (NtfsVerifyAndFixMftBitmap.c)
 *     TxfCreateBackupAttr @ 0x1C0258F40 (TxfCreateBackupAttr.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C025B368 (TxfMoveAttrToDifferentFile.c)
 *     TxfPrepareToMoveAttribute @ 0x1C025C330 (TxfPrepareToMoveAttribute.c)
 *     TxfFsctlReadBackupInformation @ 0x1C026075C (TxfFsctlReadBackupInformation.c)
 *     TxfDoAddRemoveNameWork @ 0x1C026B034 (TxfDoAddRemoveNameWork.c)
 *     TxfDoModifySecurityWork @ 0x1C026C758 (TxfDoModifySecurityWork.c)
 *     TxfRedoMoveAttr @ 0x1C0271E40 (TxfRedoMoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C02738BC (TxfRedoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C0274628 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C0275C64 (TxfRedoUndoMoveReparsePoint.c)
 *     TxfResolveShortNameConflict @ 0x1C0277768 (TxfResolveShortNameConflict.c)
 *     TxfUndoMoveAttr @ 0x1C027DBFC (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C027F2E0 (TxfUndoRenameStream.c)
 * Callees:
 *     memmove @ 0x1C00337C0 (memmove.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     NtfsConstructFilePath @ 0x1C004DA30 (NtfsConstructFilePath.c)
 *     NtfsFreeRepairItem @ 0x1C00501B4 (NtfsFreeRepairItem.c)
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
                if ( *(int *)(a1 + 20) >= 0 )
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
