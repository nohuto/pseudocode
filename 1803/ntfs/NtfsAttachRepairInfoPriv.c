/*
 * XREFs of NtfsAttachRepairInfoPriv @ 0x1C0047E90
 * Callers:
 *     NtfsPrepareSimpleBuffers @ 0x1C00092C0 (NtfsPrepareSimpleBuffers.c)
 *     NtfsLookupRealAllocation @ 0x1C0009F70 (NtfsLookupRealAllocation.c)
 *     NtfsCheckIndexEntryFileReference @ 0x1C000D7E0 (NtfsCheckIndexEntryFileReference.c)
 *     NtfsCommonWrite @ 0x1C000E7A0 (NtfsCommonWrite.c)
 *     NtfsAddAllocationForResidentWrite @ 0x1C00145B0 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsNonCachedResidentRead @ 0x1C0015724 (NtfsNonCachedResidentRead.c)
 *     NtfsPlanComplexIoRuns @ 0x1C0021008 (NtfsPlanComplexIoRuns.c)
 *     NtfsSendUnusedClustersHint @ 0x1C0021458 (NtfsSendUnusedClustersHint.c)
 *     NtfsResidentWrite @ 0x1C0021ACC (NtfsResidentWrite.c)
 *     NtfsFixDataError @ 0x1C00232C0 (NtfsFixDataError.c)
 *     NtfsIsCompressionUnitFullySparse @ 0x1C0026E84 (NtfsIsCompressionUnitFullySparse.c)
 *     NtfsInitializeRepairLog @ 0x1C0028550 (NtfsInitializeRepairLog.c)
 *     NtfsGetLastVcnForNewMappingPairSize @ 0x1C003AA78 (NtfsGetLastVcnForNewMappingPairSize.c)
 *     NtfsQueryDirectAccessExtents @ 0x1C00418E0 (NtfsQueryDirectAccessExtents.c)
 *     NtfsSetReparsePointInternal @ 0x1C0046F1C (NtfsSetReparsePointInternal.c)
 *     NtfsInitiateRepair @ 0x1C00486DC (NtfsInitiateRepair.c)
 *     TxfOverwriteAttribute @ 0x1C004D4BC (TxfOverwriteAttribute.c)
 *     TxfClearTxfDataAttribute @ 0x1C004FB6C (TxfClearTxfDataAttribute.c)
 *     NtfsRemoveLink @ 0x1C00A9C60 (NtfsRemoveLink.c)
 *     NtfsRenameLinkInDir @ 0x1C00AA304 (NtfsRenameLinkInDir.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C00AABFC (NtfsRemoveLinkViaFlags.c)
 *     NtfsMoveLinkToNewDir @ 0x1C00AB238 (NtfsMoveLinkToNewDir.c)
 *     NtfsNameIsStillPresent @ 0x1C00ACDD4 (NtfsNameIsStillPresent.c)
 *     NtfsLookupExternalAttribute @ 0x1C00AD004 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupPrimaryLink @ 0x1C00AD604 (NtfsLookupPrimaryLink.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C00AF5E0 (NtfsGetAllocatedClustersCount.c)
 *     NtfsSetTotalAllocatedField @ 0x1C00B0404 (NtfsSetTotalAllocatedField.c)
 *     NtfsChangeAttributeCompression @ 0x1C00B0B6C (NtfsChangeAttributeCompression.c)
 *     NtfsMapExistingEas @ 0x1C00B2930 (NtfsMapExistingEas.c)
 *     NtfsDeleteAllocationInternal @ 0x1C00B53D4 (NtfsDeleteAllocationInternal.c)
 *     NtfsMapStream @ 0x1C00B6FE8 (NtfsMapStream.c)
 *     NtfsAddCachedRun @ 0x1C00B8574 (NtfsAddCachedRun.c)
 *     NtfsAllocateBitmapRun @ 0x1C00BA3F8 (NtfsAllocateBitmapRun.c)
 *     NtfsDeallocateMftRecord @ 0x1C00BB12C (NtfsDeallocateMftRecord.c)
 *     NtfsDeallocateRecord @ 0x1C00BB540 (NtfsDeallocateRecord.c)
 *     NtfsAllocateMftRecord @ 0x1C00BC0EC (NtfsAllocateMftRecord.c)
 *     NtfsAllocateRecord @ 0x1C00BC350 (NtfsAllocateRecord.c)
 *     NtfsPinStream @ 0x1C00BD15C (NtfsPinStream.c)
 *     NtfsWriteFileSizes @ 0x1C00BD230 (NtfsWriteFileSizes.c)
 *     NtfsSetAllocationInfo @ 0x1C00BD950 (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00BFB64 (NtfsSetEndOfFileInfo.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00C1220 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00C14A8 (NtfsUpdateDuplicateInfo.c)
 *     NtfsUpdateFileNameInParent @ 0x1C00C1A5C (NtfsUpdateFileNameInParent.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C00C2440 (NtfsUpdateFileNameInIndex.c)
 *     NtfsWriteLog @ 0x1C00C2CB0 (NtfsWriteLog.c)
 *     NtfsUpdateStandardInformation @ 0x1C00C4C90 (NtfsUpdateStandardInformation.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00C5060 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsReadUsnWorker @ 0x1C00CE390 (NtfsReadUsnWorker.c)
 *     NtfsGetReparsePoint @ 0x1C00CEDC4 (NtfsGetReparsePoint.c)
 *     NtfsRestartIndexEnumeration @ 0x1C00D01A0 (NtfsRestartIndexEnumeration.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C00D11AC (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00D1630 (NtfsRetrieveOtherFileName.c)
 *     FindNextIndexEntry @ 0x1C00D44D0 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00D49E0 (FindFirstIndexEntry.c)
 *     BinarySearchIndex @ 0x1C00D4E60 (BinarySearchIndex.c)
 *     ReadIndexBuffer @ 0x1C00D5170 (ReadIndexBuffer.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00D5B00 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsReadFileRecord @ 0x1C00D7070 (NtfsReadFileRecord.c)
 *     NtfsFindInFileRecord @ 0x1C00D7220 (NtfsFindInFileRecord.c)
 *     NtfsReadMftRecord @ 0x1C00D7400 (NtfsReadMftRecord.c)
 *     NtfsCheckFileRecord @ 0x1C00D7880 (NtfsCheckFileRecord.c)
 *     NtfsWalkUpTree @ 0x1C00D7FB0 (NtfsWalkUpTree.c)
 *     NtfsUpdateNormalizedName @ 0x1C00D9290 (NtfsUpdateNormalizedName.c)
 *     NtfsDeleteFile @ 0x1C00D9620 (NtfsDeleteFile.c)
 *     NtfsDeleteIndexEntry @ 0x1C00DB058 (NtfsDeleteIndexEntry.c)
 *     DeleteFromIndex @ 0x1C00DB498 (DeleteFromIndex.c)
 *     NtfsPinMappedData @ 0x1C00DC0FC (NtfsPinMappedData.c)
 *     NtfsPinMftRecord @ 0x1C00DCB48 (NtfsPinMftRecord.c)
 *     NtfsVerifyFileRecordIsNotInUse @ 0x1C00DCF48 (NtfsVerifyFileRecordIsNotInUse.c)
 *     NtfsAddNameToParent @ 0x1C00DDB18 (NtfsAddNameToParent.c)
 *     NtfsAddIndexEntry @ 0x1C00DDFC0 (NtfsAddIndexEntry.c)
 *     NtfsCreateAttribute @ 0x1C00DE514 (NtfsCreateAttribute.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DEBD0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00DF5F0 (NtfsCreateAttributeWithValue.c)
 *     NtfsCreateNewFile @ 0x1C00DFDC0 (NtfsCreateNewFile.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C00E52F0 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsOverwriteAttr @ 0x1C00E5F54 (NtfsOverwriteAttr.c)
 *     NtfsReplaceAttribute @ 0x1C00E7224 (NtfsReplaceAttribute.c)
 *     InsertWithBufferSplit @ 0x1C00E906C (InsertWithBufferSplit.c)
 *     NtfsPreparePinWriteStream @ 0x1C00E9DFC (NtfsPreparePinWriteStream.c)
 *     NtfsUpdateRecordAllocationContext @ 0x1C00E9E7C (NtfsUpdateRecordAllocationContext.c)
 *     NtOfsPutData @ 0x1C00EAC34 (NtOfsPutData.c)
 *     NtOfsSetLength @ 0x1C00EB09C (NtOfsSetLength.c)
 *     NtfsUpdateFileRecordUsn @ 0x1C00EB9F0 (NtfsUpdateFileRecordUsn.c)
 *     NtfsReallocateRange @ 0x1C00EBA98 (NtfsReallocateRange.c)
 *     NtfsConvertToNonresident @ 0x1C00EC28C (NtfsConvertToNonresident.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C00ED664 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsAddAttributeAllocation @ 0x1C00EDF28 (NtfsAddAttributeAllocation.c)
 *     NtfsBuildMappingPairs @ 0x1C00EFA60 (NtfsBuildMappingPairs.c)
 *     NtfsGetHighestVcn @ 0x1C00EFE24 (NtfsGetHighestVcn.c)
 *     NtfsChangeAttributeSize @ 0x1C00EFED4 (NtfsChangeAttributeSize.c)
 *     NtfsAddAllocation @ 0x1C00EFFAC (NtfsAddAllocation.c)
 *     NtfsFlushFcbFileRecords @ 0x1C00F088C (NtfsFlushFcbFileRecords.c)
 *     NtfsCreateLcb @ 0x1C00F14C0 (NtfsCreateLcb.c)
 *     NtfsOpenFile @ 0x1C00F19D0 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00F37A0 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00F4BB0 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsCommonCleanup @ 0x1C0106BB0 (NtfsCommonCleanup.c)
 *     NtfsQueryStandardInfo @ 0x1C010CEF8 (NtfsQueryStandardInfo.c)
 *     NtfsGetReparsePointValue @ 0x1C010F96C (NtfsGetReparsePointValue.c)
 *     InsertSimpleRoot @ 0x1C0112E38 (InsertSimpleRoot.c)
 *     NtfsRestartChangeAttributeSize @ 0x1C01131D8 (NtfsRestartChangeAttributeSize.c)
 *     PruneIndex @ 0x1C01143EC (PruneIndex.c)
 *     DeleteIndexBuffer @ 0x1C011459C (DeleteIndexBuffer.c)
 *     NtfsQueryCompressedFileSize @ 0x1C0119C9C (NtfsQueryCompressedFileSize.c)
 *     NtfsMoveQuotaOwner @ 0x1C011C5F0 (NtfsMoveQuotaOwner.c)
 *     NtOfsLookupSecurityDescriptorInIndex @ 0x1C011D01C (NtOfsLookupSecurityDescriptorInIndex.c)
 *     NtfsFileLevelTrim @ 0x1C011E854 (NtfsFileLevelTrim.c)
 *     NtfsIsVolumeDirty @ 0x1C0120D18 (NtfsIsVolumeDirty.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C0123150 (TxfAddTxfDataAttributeInternal.c)
 *     NtfsGrowStandardInformation @ 0x1C0132850 (NtfsGrowStandardInformation.c)
 *     MoveAttributeToOwnRecord @ 0x1C0132E20 (MoveAttributeToOwnRecord.c)
 *     SplitFileRecord @ 0x1C0133CE0 (SplitFileRecord.c)
 *     UpdateAttributeListEntry @ 0x1C01344CC (UpdateAttributeListEntry.c)
 *     NtfsAddToAttributeList @ 0x1C0135CA4 (NtfsAddToAttributeList.c)
 *     NtfsMergeFileRecords2 @ 0x1C0136850 (NtfsMergeFileRecords2.c)
 *     NtfsDeleteFromAttributeList @ 0x1C013886C (NtfsDeleteFromAttributeList.c)
 *     NtfsResizeCorruptLog @ 0x1C0139580 (NtfsResizeCorruptLog.c)
 *     NtfsOpenSystemFile @ 0x1C013E918 (NtfsOpenSystemFile.c)
 *     NtfsMountVolume @ 0x1C014147C (NtfsMountVolume.c)
 *     NtfsInitializeQuotaFile @ 0x1C0145BC4 (NtfsInitializeQuotaFile.c)
 *     NtfsInitializeObjectIdFile @ 0x1C0145C5C (NtfsInitializeObjectIdFile.c)
 *     NtfsInitializeSecurity @ 0x1C014642C (NtfsInitializeSecurity.c)
 *     NtOfsFindLastRecord @ 0x1C0146A24 (NtOfsFindLastRecord.c)
 *     NtfsInitializeReparseFile @ 0x1C0147364 (NtfsInitializeReparseFile.c)
 *     NtfsInitializeFileInDirectory @ 0x1C014A0F4 (NtfsInitializeFileInDirectory.c)
 *     TxfInitializeTopsStream @ 0x1C014AA28 (TxfInitializeTopsStream.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C014CCA8 (TxfUpdateTopsMetadataStream.c)
 *     TxfReadTxfDataAttribute @ 0x1C014DB90 (TxfReadTxfDataAttribute.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C014DDC4 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfReadTopsMetadataStream @ 0x1C014EB04 (TxfReadTopsMetadataStream.c)
 *     NtfsUpgradeSecurity @ 0x1C0152E90 (NtfsUpgradeSecurity.c)
 *     NtfsInitializeExtendDirectory @ 0x1C01532C8 (NtfsInitializeExtendDirectory.c)
 *     InitializeRestartState @ 0x1C01592F8 (InitializeRestartState.c)
 *     NtfsScanMftBitmap @ 0x1C015B6F8 (NtfsScanMftBitmap.c)
 *     NtfsSetAndGetVolumeTimes @ 0x1C015C524 (NtfsSetAndGetVolumeTimes.c)
 *     NtfsSetupUsnJournal @ 0x1C015FCB8 (NtfsSetupUsnJournal.c)
 *     NtfsAddSparseAllocation @ 0x1C0197528 (NtfsAddSparseAllocation.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C0197C34 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsCleanAttributeList @ 0x1C0198268 (NtfsCleanAttributeList.c)
 *     NtfsCleanChildFileRecord @ 0x1C0198640 (NtfsCleanChildFileRecord.c)
 *     NtfsCleanFileAndDirectoryMetadataWorker @ 0x1C0198A30 (NtfsCleanFileAndDirectoryMetadataWorker.c)
 *     NtfsFillStatInfoFromMftRecord @ 0x1C019AC50 (NtfsFillStatInfoFromMftRecord.c)
 *     NtfsFindNameViaFlags @ 0x1C019B534 (NtfsFindNameViaFlags.c)
 *     NtfsMergeFileRecords @ 0x1C019B8FC (NtfsMergeFileRecords.c)
 *     NtfsModifyAttributeFlags @ 0x1C019C454 (NtfsModifyAttributeFlags.c)
 *     NtfsRedoAttribute @ 0x1C019D1BC (NtfsRedoAttribute.c)
 *     NtfsRenameAttributePriv @ 0x1C019D590 (NtfsRenameAttributePriv.c)
 *     NtfsScanForFreeInstance @ 0x1C019E054 (NtfsScanForFreeInstance.c)
 *     NtfsUpdateAttributeListLastCompactedSize @ 0x1C019E22C (NtfsUpdateAttributeListLastCompactedSize.c)
 *     NtfsUpdateFileNameFlags @ 0x1C019E6AC (NtfsUpdateFileNameFlags.c)
 *     NtfsZeroRangeInStream @ 0x1C019EBC0 (NtfsZeroRangeInStream.c)
 *     NtfsAllocateMftReservedRecord @ 0x1C01A0484 (NtfsAllocateMftReservedRecord.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C01A07A4 (NtfsBlockMftRecordAllocation.c)
 *     NtfsAttachRepairInfo_IndexCycle @ 0x1C01A86DC (NtfsAttachRepairInfo_IndexCycle.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C01A88D4 (NtfsAttachRepairInfo_IndexOffset.c)
 *     NtfsAttachRepairInfo_IndexSort @ 0x1C01A8AD8 (NtfsAttachRepairInfo_IndexSort.c)
 *     NtfsRemoveReparsePoint @ 0x1C01AF5FC (NtfsRemoveReparsePoint.c)
 *     NtfsDefragFileInternal @ 0x1C01B1368 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01B3178 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C01B56C0 (NtfsPerformHotFix.c)
 *     NtfsSetShortNameInfo @ 0x1C01B9328 (NtfsSetShortNameInfo.c)
 *     NtfsStreamRename @ 0x1C01BA5E8 (NtfsStreamRename.c)
 *     NtfsChangeVolumeSize @ 0x1C01BCA54 (NtfsChangeVolumeSize.c)
 *     NtfsGetRetrievalPointers @ 0x1C01C17CC (NtfsGetRetrievalPointers.c)
 *     NtfsQueryBadRanges @ 0x1C01C5D64 (NtfsQueryBadRanges.c)
 *     NtfsRepairCopiesInternal @ 0x1C01CB790 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDataInternal @ 0x1C01CDAEC (NtfsScrubDataInternal.c)
 *     NtfsSetEncryption @ 0x1C01CF6AC (NtfsSetEncryption.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C01D2E5C (NtfsSetZeroOnDeallocate.c)
 *     NtfsCleanDirectory @ 0x1C01D6A2C (NtfsCleanDirectory.c)
 *     NtfsCleanIndexBuffer @ 0x1C01D6E58 (NtfsCleanIndexBuffer.c)
 *     NtfsCleanIndexEntry @ 0x1C01D7298 (NtfsCleanIndexEntry.c)
 *     NtfsCleanIndexRoot @ 0x1C01D76E0 (NtfsCleanIndexRoot.c)
 *     NtfsCalculateQuotaAdjustment @ 0x1C01DB048 (NtfsCalculateQuotaAdjustment.c)
 *     NtfsClearPerFileQuota @ 0x1C01DB8E0 (NtfsClearPerFileQuota.c)
 *     NtfsUpdateFileQuota @ 0x1C01DEAD8 (NtfsUpdateFileQuota.c)
 *     NtfsDeleteReparsePoint @ 0x1C01DF950 (NtfsDeleteReparsePoint.c)
 *     AnalysisPass @ 0x1C01E0D78 (AnalysisPass.c)
 *     NtfsAbortTransaction @ 0x1C01E3CAC (NtfsAbortTransaction.c)
 *     OpenAttributesForRestart @ 0x1C01E4DD0 (OpenAttributesForRestart.c)
 *     ReadRestartTable @ 0x1C01E5890 (ReadRestartTable.c)
 *     RedoPass @ 0x1C01E5AA8 (RedoPass.c)
 *     NtfsStoreSecurityDescriptor @ 0x1C01E6EF0 (NtfsStoreSecurityDescriptor.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C01E8C00 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C01EBAC8 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C01EC5E8 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsVerifyAndFixMftBitmap @ 0x1C01F5120 (NtfsVerifyAndFixMftBitmap.c)
 *     TxfCreateBackupAttr @ 0x1C01FA8C8 (TxfCreateBackupAttr.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01FCB20 (TxfMoveAttrToDifferentFile.c)
 *     TxfPrepareToMoveAttribute @ 0x1C01FDA68 (TxfPrepareToMoveAttribute.c)
 *     TxfFsctlReadBackupInformation @ 0x1C0201388 (TxfFsctlReadBackupInformation.c)
 *     TxfDoAddRemoveNameWork @ 0x1C020B3DC (TxfDoAddRemoveNameWork.c)
 *     TxfDoModifySecurityWork @ 0x1C020C924 (TxfDoModifySecurityWork.c)
 *     TxfRedoMoveAttr @ 0x1C02119AC (TxfRedoMoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C0213220 (TxfRedoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C0214038 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C02155B8 (TxfRedoUndoMoveReparsePoint.c)
 *     TxfResolveShortNameConflict @ 0x1C0217064 (TxfResolveShortNameConflict.c)
 *     TxfUndoMoveAttr @ 0x1C021CE6C (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C021E4F8 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsConstructFilePath @ 0x1C0045A0C (NtfsConstructFilePath.c)
 *     NtfsFreeRepairItem @ 0x1C00483E0 (NtfsFreeRepairItem.c)
 */

char __fastcall NtfsAttachRepairInfoPriv(__int64 a1, int a2, __int64 a3, _LIST_ENTRY *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 v9; // r8
  __int64 v10; // rcx
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // rbx
  __int64 v14; // rbx
  struct _KEVENT *v15; // rdi
  __int64 v16; // r9
  unsigned __int8 v17; // al
  struct _KTHREAD *v18; // rcx
  void *v19; // rcx
  __int64 v20; // rcx
  volatile signed __int32 *v21; // rcx
  __int64 v23; // [rsp+30h] [rbp-38h] BYREF
  struct _KEVENT *PoolWithTag; // [rsp+38h] [rbp-30h]
  _QWORD v25[2]; // [rsp+40h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h] BYREF

  CurrentThread = (struct _KTHREAD *)&retaddr;
  PoolWithTag = 0LL;
  v9 = *(_QWORD *)(a1 + 328);
  if ( v9 )
  {
    if ( (v10 = *(_QWORD *)(a1 + 64),
          LODWORD(CurrentThread) = *(_DWORD *)(v10 + 5244),
          ((unsigned __int8)CurrentThread & 2) != 0)
      && (LOBYTE(CurrentThread) = dword_1C0087210, (dword_1C0087210 & 0x4000) == 0)
      || (a2 & 0x800) != 0 && (LOBYTE(CurrentThread) = *(_BYTE *)(v9 + 2), ((unsigned __int8)CurrentThread & 2) == 0) )
    {
      LOWORD(CurrentThread) = *(_WORD *)(v9 + 2);
      if ( ((unsigned __int8)CurrentThread & 8) == 0 )
      {
        LOBYTE(CurrentThread) = (unsigned __int8)CurrentThread & 0x42;
        if ( (_BYTE)CurrentThread != 66 && *(_WORD *)(v9 + 24) >= 3u && (*(_DWORD *)(v10 + 4) & 0x10000000) != 0 )
        {
          CurrentThread = KeGetCurrentThread();
          v25[1] = CurrentThread;
          if ( *(struct _KTHREAD **)(v10 + 5208) != CurrentThread || (a2 & 0x10000) != 0 )
          {
            LODWORD(CurrentThread) = *(_DWORD *)(v10 + 24);
            if ( (char)CurrentThread >= 0 )
            {
              if ( !*(_DWORD *)(v10 + 268)
                || (LODWORD(CurrentThread) = *(_DWORD *)(v10 + 6132), ((unsigned __int8)CurrentThread & 2) == 0)
                || (CurrentThread = *(struct _KTHREAD **)(v10 + 5944)) == 0LL
                || (LODWORD(CurrentThread) = *((_DWORD *)CurrentThread + 34),
                    ((unsigned __int16)CurrentThread & 0x4000) == 0) )
              {
                if ( *(int *)(a1 + 20) >= 0 )
                {
                  if ( a3 )
                    v11 = *(unsigned __int8 *)(a3 + 9);
                  else
                    v11 = 0;
                  HIDWORD(v23) = v11 + 200;
                  v12 = v11 + 200;
                  PoolWithTag = (struct _KEVENT *)ExAllocatePoolWithTag(
                                                    (POOL_TYPE)528,
                                                    (unsigned int)(v11 + 200),
                                                    0x4846744Eu);
                  memset(PoolWithTag, 0, v12);
                  _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C0086840);
                  v13 = *(_QWORD *)(a1 + 328);
                  if ( *(_WORD *)(v13 + 24) == 3 )
                    v14 = *(_QWORD *)(v13 + 32);
                  else
                    v14 = InvalidFileReference;
                  v25[0] = v14;
                  v15 = PoolWithTag;
                  KeInitializeEvent(PoolWithTag + 1, NotificationEvent, 0);
                  LODWORD(PoolWithTag->Header.WaitListHead.Blink) |= a2;
                  v15[2].Header.WaitListHead.Flink = (_LIST_ENTRY *)v14;
                  *(_OWORD *)&v15[4].Header.Lock = *(_OWORD *)(a1 + 328);
                  *(_QWORD *)(a1 + 328) = 0LL;
                  *(_QWORD *)(a1 + 336) = 0LL;
                  if ( a3 )
                  {
                    v15[3].Header.LockNV = *(_DWORD *)a3;
                    v17 = *(_BYTE *)(a3 + 9);
                    if ( v17 )
                    {
                      WORD1(v15[3].Header.WaitListHead.Flink) = v17;
                      LOWORD(v15[3].Header.WaitListHead.Flink) = v17;
                      v15[3].Header.WaitListHead.Blink = &v15[8].Header.WaitListHead;
                      memmove(
                        &v15[8].Header.WaitListHead,
                        (const void *)(a3 + *(unsigned __int16 *)(a3 + 10)),
                        *(unsigned __int8 *)(a3 + 9));
                    }
                  }
                  CurrentThread = *(struct _KTHREAD **)(a1 + 72);
                  if ( CurrentThread
                    && (v18 = (struct _KTHREAD *)*((_QWORD *)CurrentThread + 19)) != 0LL
                    && (LOBYTE(CurrentThread) = IoIsSystemThread(v18), !(_BYTE)CurrentThread) )
                  {
                    v19 = *(void **)(*(_QWORD *)(a1 + 72) + 152LL);
                    *(_QWORD *)&v15[6].Header.Lock = v19;
                    LOBYTE(CurrentThread) = ObfReferenceObject(v19);
                  }
                  else
                  {
                    *(_QWORD *)&v15[6].Header.Lock = 0LL;
                  }
                  v15[6].Header.WaitListHead.Flink = a4;
                  if ( v14 != InvalidFileReference )
                  {
                    LOBYTE(CurrentThread) = NtfsConstructFilePath(
                                              a1,
                                              (_UNICODE_STRING *)&v15[6].Header.WaitListHead.Blink,
                                              (unsigned int *)v25,
                                              v16,
                                              &v23);
                    if ( (_BYTE)CurrentThread )
                    {
                      if ( (_BYTE)v23 )
                        LODWORD(v15->Header.WaitListHead.Blink) |= 0x2000u;
                    }
                  }
                  v20 = *(_QWORD *)(a1 + 344);
                  if ( v20 && (v20 & 2) != 0 )
                  {
                    v21 = (volatile signed __int32 *)(v20 & 0xFFFFFFFFFFFFFFFCuLL);
                    LODWORD(CurrentThread) = _InterlockedCompareExchange(v21 + 5, 0, 1);
                    if ( !(_DWORD)CurrentThread )
                      LOBYTE(CurrentThread) = NtfsFreeRepairItem((PVOID)v21);
                    v15 = PoolWithTag;
                  }
                  *(_QWORD *)(a1 + 344) = v15;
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
