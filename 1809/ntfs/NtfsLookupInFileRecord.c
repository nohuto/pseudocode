/*
 * XREFs of NtfsLookupInFileRecord @ 0x1C00C1490
 * Callers:
 *     NtfsResidentWrite @ 0x1C0002C08 (NtfsResidentWrite.c)
 *     NtfsAddAllocationForResidentWrite @ 0x1C0003124 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsNonCachedResidentRead @ 0x1C0006770 (NtfsNonCachedResidentRead.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C000DB90 (NtfsLookupRealAllocationInternal.c)
 *     NtfsUpgradeFileSecurity @ 0x1C0029C80 (NtfsUpgradeFileSecurity.c)
 *     NtfsInitializeRepairLog @ 0x1C002B844 (NtfsInitializeRepairLog.c)
 *     NtfsInitializeDirectory @ 0x1C002C418 (NtfsInitializeDirectory.c)
 *     NtfsInitializeUpcaseInfo @ 0x1C002D204 (NtfsInitializeUpcaseInfo.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C002D7F4 (NtfsSetVolumeInformationFlags.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1C002E978 (NtfsGrowMftsAttributeListAllocation.c)
 *     NtfsCalculateFcbAllocatedClusterCount @ 0x1C003E818 (NtfsCalculateFcbAllocatedClusterCount.c)
 *     NtfsQueryDirectAccessExtents @ 0x1C00457E4 (NtfsQueryDirectAccessExtents.c)
 *     NtfsUpdateFcbAndScb @ 0x1C004E8C8 (NtfsUpdateFcbAndScb.c)
 *     NtfsUpdateRepairConfigurationFlags @ 0x1C004EDB0 (NtfsUpdateRepairConfigurationFlags.c)
 *     TxfOverwriteAttribute @ 0x1C0051670 (TxfOverwriteAttribute.c)
 *     TxfClearTxfDataAttribute @ 0x1C0053E58 (TxfClearTxfDataAttribute.c)
 *     TxfResetRm @ 0x1C0054E60 (TxfResetRm.c)
 *     NtfsGetRetrievalPointers @ 0x1C00AF214 (NtfsGetRetrievalPointers.c)
 *     NtfsMoveLinkToNewDir @ 0x1C00B354C (NtfsMoveLinkToNewDir.c)
 *     NtfsGetAttributeListSize @ 0x1C00B44FC (NtfsGetAttributeListSize.c)
 *     NtfsReallocateRange @ 0x1C00B4664 (NtfsReallocateRange.c)
 *     NtfsConvertToNonresident @ 0x1C00B4A48 (NtfsConvertToNonresident.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C00B5F58 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsAddAttributeAllocation @ 0x1C00B68E4 (NtfsAddAttributeAllocation.c)
 *     NtfsWriteFileSizes @ 0x1C00B8910 (NtfsWriteFileSizes.c)
 *     NtfsAddAllocation @ 0x1C00B9058 (NtfsAddAllocation.c)
 *     NtfsFlushFcbFileRecords @ 0x1C00B983C (NtfsFlushFcbFileRecords.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C00BAAB8 (NtfsUpdateIndexScbFromAttribute.c)
 *     FindMoveableIndexRoot @ 0x1C00BB3E4 (FindMoveableIndexRoot.c)
 *     NtfsQueryDirectory @ 0x1C00BB800 (NtfsQueryDirectory.c)
 *     FindFirstIndexEntry @ 0x1C00BE9C0 (FindFirstIndexEntry.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00BFF40 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsWalkUpTree @ 0x1C00C2B80 (NtfsWalkUpTree.c)
 *     NtfsOpenFile @ 0x1C00C3B30 (NtfsOpenFile.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00C65E0 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsQueryStandardInfo @ 0x1C00CCA88 (NtfsQueryStandardInfo.c)
 *     NtfsUpdateFileNameInParent @ 0x1C00D7A48 (NtfsUpdateFileNameInParent.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00D8460 (NtfsUpdateDuplicateInfo.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00D8E38 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00DC890 (NtfsSetEndOfFileInfo.c)
 *     NtfsUpdateStandardInformation @ 0x1C00DE060 (NtfsUpdateStandardInformation.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00DE4A0 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsSetAllocationInfo @ 0x1C00E06D4 (NtfsSetAllocationInfo.c)
 *     NtfsLookupEasOnFile @ 0x1C00E3C14 (NtfsLookupEasOnFile.c)
 *     NtfsMapExistingEas @ 0x1C00E5D38 (NtfsMapExistingEas.c)
 *     NtfsReadUsnWorker @ 0x1C00E7740 (NtfsReadUsnWorker.c)
 *     NtfsGetReparsePoint @ 0x1C00E7BAC (NtfsGetReparsePoint.c)
 *     NtfsPrefetchFile @ 0x1C00E9AE0 (NtfsPrefetchFile.c)
 *     NtfsRenameLinkInDir @ 0x1C00EAA5C (NtfsRenameLinkInDir.c)
 *     NtfsModifySecurity @ 0x1C00EDE0C (NtfsModifySecurity.c)
 *     NtfsMoveQuotaOwner @ 0x1C00EE3D0 (NtfsMoveQuotaOwner.c)
 *     NtfsRemoveLink @ 0x1C00EE9B0 (NtfsRemoveLink.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C00EF058 (NtfsRemoveLinkViaFlags.c)
 *     NtfsGetObjectIdInternal @ 0x1C00EF7D8 (NtfsGetObjectIdInternal.c)
 *     NtfsSetObjectIdInternal @ 0x1C00F0104 (NtfsSetObjectIdInternal.c)
 *     NtfsCommonSetEa @ 0x1C00F1350 (NtfsCommonSetEa.c)
 *     PushIndexRoot @ 0x1C00F2034 (PushIndexRoot.c)
 *     NtfsUpdateRecordAllocationContext @ 0x1C00F37A4 (NtfsUpdateRecordAllocationContext.c)
 *     NtfsReplaceFileEas @ 0x1C00F3EB0 (NtfsReplaceFileEas.c)
 *     NtfsRemoveDataAttributes @ 0x1C00F4678 (NtfsRemoveDataAttributes.c)
 *     NtfsReplaceAttribute @ 0x1C00F4DD8 (NtfsReplaceAttribute.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C00F5ACC (NtfsIsSparseStreamRemaining.c)
 *     NtfsOverwriteAttr @ 0x1C00F5C20 (NtfsOverwriteAttr.c)
 *     NtfsCommonCleanup @ 0x1C00FE220 (NtfsCommonCleanup.c)
 *     NtfsChangeAttributeCompression @ 0x1C01056F8 (NtfsChangeAttributeCompression.c)
 *     NtfsSetTotalAllocatedField @ 0x1C0105FFC (NtfsSetTotalAllocatedField.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C010734C (NtfsGetPurgeKernelEAState.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C01088DC (NtfsDeleteAllocationFromRecord.c)
 *     NtfsDeleteAllocationInternal @ 0x1C01094B0 (NtfsDeleteAllocationInternal.c)
 *     NtfsUpdateFileRecordUsn @ 0x1C0109F88 (NtfsUpdateFileRecordUsn.c)
 *     NtOfsSetLength @ 0x1C010D6C0 (NtOfsSetLength.c)
 *     NtOfsPutData @ 0x1C0110924 (NtOfsPutData.c)
 *     NtfsDeallocateMftRecord @ 0x1C0111D80 (NtfsDeallocateMftRecord.c)
 *     NtfsAllocateMftRecord @ 0x1C0112E60 (NtfsAllocateMftRecord.c)
 *     NtfsDeleteFile @ 0x1C0114170 (NtfsDeleteFile.c)
 *     NtfsAddNameToParent @ 0x1C011820C (NtfsAddNameToParent.c)
 *     NtfsCreateAttribute @ 0x1C0118C40 (NtfsCreateAttribute.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01193C0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0119DD0 (NtfsCreateAttributeWithValue.c)
 *     NtfsPurgeKernelEA @ 0x1C011D24C (NtfsPurgeKernelEA.c)
 *     NtfsGetReparsePointValue @ 0x1C011F270 (NtfsGetReparsePointValue.c)
 *     NtfsUpdateNormalizedName @ 0x1C011FC2C (NtfsUpdateNormalizedName.c)
 *     NtfsIsFileDeleteable @ 0x1C0122C88 (NtfsIsFileDeleteable.c)
 *     NtfsQueryEaInfo @ 0x1C0125314 (NtfsQueryEaInfo.c)
 *     NtfsQueryStreamsInfo @ 0x1C0126F20 (NtfsQueryStreamsInfo.c)
 *     NtfsAddSparseAllocation @ 0x1C0127C10 (NtfsAddSparseAllocation.c)
 *     NtfsLookupPrimaryLink @ 0x1C0127FDC (NtfsLookupPrimaryLink.c)
 *     DeleteIndexBuffer @ 0x1C0128128 (DeleteIndexBuffer.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C012C84C (NtfsGetAllocatedClustersCount.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C012DE30 (NtfsLoadSecurityDescriptor.c)
 *     NtfsNameIsStillPresent @ 0x1C012EADC (NtfsNameIsStillPresent.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C012F018 (NtfsDeleteObjectIdInternal.c)
 *     NtfsGrowStandardInformation @ 0x1C0142788 (NtfsGrowStandardInformation.c)
 *     MoveAttributeToOwnRecord @ 0x1C0142C98 (MoveAttributeToOwnRecord.c)
 *     SplitFileRecord @ 0x1C0143AEC (SplitFileRecord.c)
 *     NtfsAddToAttributeList @ 0x1C0145268 (NtfsAddToAttributeList.c)
 *     NtfsMergeFileRecords2 @ 0x1C0146C44 (NtfsMergeFileRecords2.c)
 *     NtfsDeleteFromAttributeList @ 0x1C0148C54 (NtfsDeleteFromAttributeList.c)
 *     NtfsResizeCorruptLog @ 0x1C01490DC (NtfsResizeCorruptLog.c)
 *     NtfsSetFsLabelInfo @ 0x1C0149624 (NtfsSetFsLabelInfo.c)
 *     NtfsQueryLinksInfo @ 0x1C01497A8 (NtfsQueryLinksInfo.c)
 *     NtfsQueryCompressedFileSize @ 0x1C0149D20 (NtfsQueryCompressedFileSize.c)
 *     NtfsUpdateAttributeTable @ 0x1C014A69C (NtfsUpdateAttributeTable.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C014BA40 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C014D3CC (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C014DCA0 (TxfPrepareFileForTxfLogging.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C014E854 (TxfAddTxfDataAttributeInternal.c)
 *     NtfsInitializeExtendDirectory @ 0x1C0150ED4 (NtfsInitializeExtendDirectory.c)
 *     NtfsUpgradeSecurity @ 0x1C0151470 (NtfsUpgradeSecurity.c)
 *     TxfInitializeTopsStream @ 0x1C0151E24 (TxfInitializeTopsStream.c)
 *     NtfsCreateCorruptLog @ 0x1C0154768 (NtfsCreateCorruptLog.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0154B04 (NtfsInitializeFileInDirectory.c)
 *     NtOfsCreateAttributeEx @ 0x1C0155494 (NtOfsCreateAttributeEx.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C0155878 (TxfInitializeTxfSystemDirectory.c)
 *     TxfInitializeTxfDir @ 0x1C0155BE4 (TxfInitializeTxfDir.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C015664C (NtfsInitializeDeletedDirectory.c)
 *     TxfInitializeRootDirScb @ 0x1C015773C (TxfInitializeRootDirScb.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C01579C4 (TxfUpdateTopsMetadataStream.c)
 *     TxfReadTxfDataAttribute @ 0x1C0158970 (TxfReadTxfDataAttribute.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0158BB4 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfReadTopsMetadataStream @ 0x1C015994C (TxfReadTopsMetadataStream.c)
 *     NtfsMountVolume @ 0x1C0163AC0 (NtfsMountVolume.c)
 *     NtOfsCreateIndex @ 0x1C016C63C (NtOfsCreateIndex.c)
 *     NtfsUpdateVolumeInfo @ 0x1C01745B0 (NtfsUpdateVolumeInfo.c)
 *     NtfsScanMftBitmap @ 0x1C0174B24 (NtfsScanMftBitmap.c)
 *     NtfsGetVolumeInformation @ 0x1C0175478 (NtfsGetVolumeInformation.c)
 *     NtfsSetAndGetVolumeTimes @ 0x1C01758E8 (NtfsSetAndGetVolumeTimes.c)
 *     NtfsInitializeStorageReserve @ 0x1C0175AA8 (NtfsInitializeStorageReserve.c)
 *     NtfsIsVolumeDirty @ 0x1C017798C (NtfsIsVolumeDirty.c)
 *     NtfsSetupUsnJournal @ 0x1C017CF8C (NtfsSetupUsnJournal.c)
 *     NtfsMoveAllocationRange @ 0x1C01B1E40 (NtfsMoveAllocationRange.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C01B29B4 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsCleanAttributeList @ 0x1C01B301C (NtfsCleanAttributeList.c)
 *     NtfsCleanFileAndDirectoryMetadataWorker @ 0x1C01B3A80 (NtfsCleanFileAndDirectoryMetadataWorker.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01B41E0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsFindNameViaFlags @ 0x1C01B6654 (NtfsFindNameViaFlags.c)
 *     NtfsMergeFileRecords @ 0x1C01B6B00 (NtfsMergeFileRecords.c)
 *     NtfsModifyAttributeFlags @ 0x1C01B7684 (NtfsModifyAttributeFlags.c)
 *     NtfsRedoAttribute @ 0x1C01B83FC (NtfsRedoAttribute.c)
 *     NtfsRenameAttributePriv @ 0x1C01B87D0 (NtfsRenameAttributePriv.c)
 *     NtfsScanFileMetadataUsage @ 0x1C01B90B4 (NtfsScanFileMetadataUsage.c)
 *     NtfsUpdateAttributeListLastCompactedSize @ 0x1C01B95AC (NtfsUpdateAttributeListLastCompactedSize.c)
 *     NtfsUpdateFileNameFlags @ 0x1C01B9A80 (NtfsUpdateFileNameFlags.c)
 *     NtfsZeroRangeInStream @ 0x1C01B9FA4 (NtfsZeroRangeInStream.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C01BBC34 (NtfsBlockMftRecordAllocation.c)
 *     NtfsRemoveReparsePoint @ 0x1C01CB910 (NtfsRemoveReparsePoint.c)
 *     NtfsDefragFileInternal @ 0x1C01CD74C (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01CF5F0 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C01D1A30 (NtfsPerformHotFix.c)
 *     NtfsQueryAlternateNameInfo @ 0x1C01D5004 (NtfsQueryAlternateNameInfo.c)
 *     NtfsSetShortNameInfo @ 0x1C01D6058 (NtfsSetShortNameInfo.c)
 *     NtfsStreamRename @ 0x1C01D7430 (NtfsStreamRename.c)
 *     NtfsAddLinkInformationToBuffer @ 0x1C01D925C (NtfsAddLinkInformationToBuffer.c)
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x1C01D95A0 (NtfsAddStreamLayoutEntryToBuffer.c)
 *     NtfsChangeVolumeSize @ 0x1C01DA870 (NtfsChangeVolumeSize.c)
 *     NtfsLookupLcnWorker @ 0x1C01E18D0 (NtfsLookupLcnWorker.c)
 *     NtfsQueryBadRanges @ 0x1C01E3F04 (NtfsQueryBadRanges.c)
 *     NtfsQueryFileLayoutWorker @ 0x1C01E59E0 (NtfsQueryFileLayoutWorker.c)
 *     NtfsRearrangeFile @ 0x1C01E93B8 (NtfsRearrangeFile.c)
 *     NtfsRepairCopiesInternal @ 0x1C01EA8E4 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDataInternal @ 0x1C01ECCC8 (NtfsScrubDataInternal.c)
 *     NtfsSetEncryption @ 0x1C01EEA98 (NtfsSetEncryption.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C01F2648 (NtfsSetZeroOnDeallocate.c)
 *     NtfsShuffleFile @ 0x1C01F2C78 (NtfsShuffleFile.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C01F4B98 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsCalculateQuotaAdjustment @ 0x1C01FC668 (NtfsCalculateQuotaAdjustment.c)
 *     NtfsClearPerFileQuota @ 0x1C01FCF80 (NtfsClearPerFileQuota.c)
 *     NtfsUpdateFileQuota @ 0x1C0200758 (NtfsUpdateFileQuota.c)
 *     NtfsDeleteReparsePoint @ 0x1C0201804 (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePointInternal @ 0x1C0203110 (NtfsSetReparsePointInternal.c)
 *     NtfsStoreSecurityDescriptor @ 0x1C020BC44 (NtfsStoreSecurityDescriptor.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C020DB40 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C020F958 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C0210AB4 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C0211640 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C0212448 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     NtfsUpdateStorageReserveAreaTable @ 0x1C021E910 (NtfsUpdateStorageReserveAreaTable.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C0221CB8 (TxfBuildIsolatedNormalizedName.c)
 *     TxfCreateBackupAttr @ 0x1C0222B00 (TxfCreateBackupAttr.c)
 *     TxfGetBackupFcb @ 0x1C02243FC (TxfGetBackupFcb.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C0224E40 (TxfMoveAttrToDifferentFile.c)
 *     TxfPrepareToMoveAttribute @ 0x1C0225EA4 (TxfPrepareToMoveAttribute.c)
 *     TxfFsctlWriteBackupInformation @ 0x1C022AC68 (TxfFsctlWriteBackupInformation.c)
 *     TxfOpenNamedAttribute @ 0x1C022C0D4 (TxfOpenNamedAttribute.c)
 *     TxfDoAddRemoveNameWork @ 0x1C0234478 (TxfDoAddRemoveNameWork.c)
 *     TxfDoModifySecurityWork @ 0x1C0235B28 (TxfDoModifySecurityWork.c)
 *     TxfRedoMoveAttr @ 0x1C023B244 (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C023C230 (TxfRedoRemoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C023CB60 (TxfRedoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C023D98C (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C023EF9C (TxfRedoUndoMoveReparsePoint.c)
 *     TxfResolveShortNameConflict @ 0x1C0240B14 (TxfResolveShortNameConflict.c)
 *     TxfUndoCreateAttr @ 0x1C02454A4 (TxfUndoCreateAttr.c)
 *     TxfUndoMoveAttr @ 0x1C0246BD8 (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C0248320 (TxfUndoRenameStream.c)
 *     NtfsDeleteUsnWorker @ 0x1C024A1B0 (NtfsDeleteUsnWorker.c)
 *     NtOfsDeleteAttribute @ 0x1C024A598 (NtOfsDeleteAttribute.c)
 *     NtOfsDeleteIndex @ 0x1C024B6F0 (NtOfsDeleteIndex.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     EvaluateCurrentState @ 0x1C0030C08 (EvaluateCurrentState.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsReadFileRecord @ 0x1C00C1BC0 (NtfsReadFileRecord.c)
 *     NtfsFindInFileRecord @ 0x1C00C1D70 (NtfsFindInFileRecord.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00CBF58 (NtfsCreateInternalAttributeStream.c)
 *     NtfsLookupExternalAttribute @ 0x1C00EA120 (NtfsLookupExternalAttribute.c)
 *     NtfsCreateScb @ 0x1C00FAC30 (NtfsCreateScb.c)
 *     NtfsMapStream @ 0x1C010C450 (NtfsMapStream.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01193C0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

char __fastcall NtfsLookupInFileRecord(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        int a4,
        PCUNICODE_STRING ConstantNameB,
        __int64 a6,
        char a7,
        void *Buf2,
        int Size,
        __int64 a10)
{
  unsigned __int64 *v10; // rdi
  __int64 v15; // rcx
  _DWORD *v16; // rbx
  unsigned __int64 v17; // rdx
  unsigned __int64 v19; // r14
  unsigned __int64 v20; // r8
  __int64 v21; // rdx
  int v22; // eax
  __int64 v23; // rcx
  unsigned __int64 *v24; // r12
  unsigned int v25; // edx
  int v26; // r8d
  __int64 Scb; // r15
  __int64 v28; // r9
  unsigned __int64 v29; // rax
  int v30; // r9d
  unsigned __int64 v31; // r15
  unsigned __int64 v32; // rbx
  bool i; // zf
  unsigned __int64 v34; // rcx
  unsigned __int16 v35; // dx
  void *v36; // rcx
  __int64 v37; // rbp
  __int64 v38; // rbp
  void *Source1; // [rsp+38h] [rbp-70h]
  __int64 v40; // [rsp+50h] [rbp-58h] BYREF
  __int64 v41; // [rsp+58h] [rbp-50h] BYREF
  __int64 v42; // [rsp+60h] [rbp-48h] BYREF
  _WORD v43[4]; // [rsp+68h] [rbp-40h] BYREF
  unsigned __int64 v44; // [rsp+70h] [rbp-38h]

  v10 = (unsigned __int64 *)a10;
  v15 = *(_QWORD *)(a10 + 16);
  if ( v15 )
  {
    if ( !*(_BYTE *)(a10 + 25) )
    {
      v16 = *(_DWORD **)a10;
      if ( !*(_BYTE *)(a10 + 24) )
        v16 = (_DWORD *)((char *)v16 + (unsigned int)v16[1]);
      v17 = *(_QWORD *)(a10 + 8);
      if ( (unsigned __int64)v16 < v17 || (unsigned __int64)v16 >= v17 + *(unsigned int *)(*(_QWORD *)(a2 + 96) + 352LL) )
      {
        v37 = a2 + 8;
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218314, 0, v37, 0LL, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA8000354CALL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 218314LL);
        NtfsRaiseStatusInternal(a1, -1073741566, v37, 0, 218314LL);
      }
      *(_BYTE *)(a10 + 24) = 0;
      if ( *v16 == -1 )
        return 0;
      if ( !v16[1] )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218329, 0, a2 + 8, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, (__int64)v16, (_LIST_ENTRY *)0x50000354D9LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 218329LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 218329LL);
      }
      if ( !a4 )
        goto LABEL_11;
      return NtfsFindInFileRecord(a1, a2, (int)v16, (int)v10, a4, ConstantNameB, a7, Buf2, Size, 0LL);
    }
    v16 = *(_DWORD **)a10;
    v20 = *(_QWORD *)(a10 + 8);
    v19 = (unsigned __int64)v16;
    v41 = v20;
    v21 = (__int64)v16;
    *(_BYTE *)(a10 + 25) = 0;
    v40 = v15;
  }
  else
  {
    NtfsReadFileRecord(a1, *(_QWORD *)(a10 + 80), (__int64)&v40, (__int64)&v41, (__int64)&v42);
    v19 = v42;
    v16 = (_DWORD *)v42;
    v20 = v41;
    v21 = v42;
    v10[2] = v40;
    v10[1] = v20;
    v10[5] = 0LL;
    v10[6] = 0LL;
  }
  if ( a3 && *a3 != *(_DWORD *)(a2 + 8) && a4 == 16 && *v16 == 16 )
  {
LABEL_11:
    *v10 = (unsigned __int64)v16;
    return 1;
  }
  v22 = *(_DWORD *)v19;
  if ( *(_DWORD *)v19 > 0x20u )
  {
LABEL_25:
    if ( a4 && (a4 != 16 || *v16 != 16) )
      return NtfsFindInFileRecord(a1, a2, (int)v16, (int)v10, a4, ConstantNameB, a7, Buf2, Size, 0LL);
    goto LABEL_11;
  }
  while ( 1 )
  {
    v23 = *(unsigned int *)(v19 + 4);
    if ( !(_DWORD)v23 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218190, 0, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v19, (_LIST_ENTRY *)0x4F0003544ELL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 218190LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 218190LL);
    }
    if ( v22 == 32 )
      break;
    v19 = v21 + v23;
    v21 = v19;
    if ( v19 < v20 || v19 >= v20 + *(unsigned int *)(*(_QWORD *)(a2 + 96) + 352LL) )
    {
      v38 = a2 + 8;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218286, 0, v38, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA8000354AELL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 218286LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v38, 0, 218286LL);
    }
    v22 = *(_DWORD *)v19;
    if ( *(_DWORD *)v19 > 0x20u )
      goto LABEL_25;
  }
  *v10 = v19;
  if ( a4 == 32 )
    return 1;
  v10[6] = v19;
  v24 = v10 + 7;
  if ( *(_BYTE *)(v19 + 8) )
  {
    v26 = *(_DWORD *)v19;
    v43[0] = 2 * *(unsigned __int8 *)(v19 + 9);
    v43[1] = v43[0];
    v44 = v19 + *(unsigned __int16 *)(v19 + 10);
    Scb = NtfsCreateScb(a1, a2, v26, (unsigned int)v43, 0, 0LL, (__int64)&a10);
    if ( (*(_DWORD *)(Scb + 184) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, Scb, v19);
    NtfsCreateInternalAttributeStream(a1, (__int64)L"&(", 0LL);
    v28 = *(unsigned int *)(v19 + 48);
    if ( (unsigned int)v28 > 0x40000 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226535LL, 200943LL);
      NtfsRaiseStatusInternal(a1, -1073740761, 0, 0, 200943LL);
    }
    NtfsMapStream(a1, Scb, 0LL, v28, v10 + 5, v10 + 7);
    v25 = *(_DWORD *)(v19 + 48);
  }
  else
  {
    *v24 = v19 + *(unsigned __int16 *)(v19 + 20);
    v25 = *(_DWORD *)(v19 + 16);
    v10[5] = v10[2];
    v10[2] = 0LL;
  }
  v29 = *v24 + v25;
  v10[4] = *v24;
  v10[8] = v29;
  if ( EvaluateCurrentState((_DWORD **)&g_Feature_1506255162_62140360_FeatureDescriptorDetails) )
  {
    v31 = v10[8];
    v32 = *v24;
    for ( i = *v24 == v31; v32 < v31; i = v32 == v31 )
    {
      if ( EvaluateCurrentState((_DWORD **)&g_Feature_1116617018_64159182_FeatureDescriptorDetails) )
      {
        if ( (unsigned int)(v31 - v32) < 0x1A )
          goto LABEL_72;
        v34 = *(unsigned __int16 *)(v32 + 4);
        if ( v34 != ((v34 + 7) & 0xFFFFFFFFFFFFFFF8uLL)
          || (unsigned int)v34 < 0x1A
          || *(_BYTE *)(v32 + 7) != 26
          || ((2LL * *(unsigned __int8 *)(v32 + 6) + 33) & 0xFFFFFFFFFFFFFFF8uLL) > v34 )
        {
          goto LABEL_72;
        }
      }
      else
      {
        v35 = *(_WORD *)(v32 + 4);
        if ( v35 < 0x1Au || *(_BYTE *)(v32 + 7) != 26 || 2 * (unsigned __int64)*(unsigned __int8 *)(v32 + 6) + 26 > v35 )
          goto LABEL_72;
        LOWORD(v34) = *(_WORD *)(v32 + 4);
      }
      v32 += (unsigned __int16)v34;
    }
    if ( !i )
    {
LABEL_72:
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218241, v30, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x21500035481LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 218241LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 218241LL);
    }
  }
  if ( *(_BYTE *)(v19 + 8) )
  {
    v10[9] = v10[5];
    v10[5] = v10[2];
LABEL_55:
    v10[2] = 0LL;
    goto LABEL_56;
  }
  v36 = (void *)v10[2];
  if ( v36 )
  {
    CcUnpinData(v36);
    goto LABEL_55;
  }
LABEL_56:
  LODWORD(Source1) = Size;
  return NtfsLookupExternalAttribute(a1, a6, a7, Buf2, (size_t)Source1, (__int64)v10);
}
