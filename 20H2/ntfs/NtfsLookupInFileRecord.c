/*
 * XREFs of NtfsLookupInFileRecord @ 0x1C00DCFD0
 * Callers:
 *     NtfsResidentWrite @ 0x1C000748C (NtfsResidentWrite.c)
 *     NtfsAddAllocationForResidentWrite @ 0x1C00079F8 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsNonCachedResidentRead @ 0x1C000D534 (NtfsNonCachedResidentRead.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C00130A0 (NtfsLookupRealAllocationInternal.c)
 *     NtfsUpgradeFileSecurity @ 0x1C002C880 (NtfsUpgradeFileSecurity.c)
 *     NtfsCalculateFcbAllocatedClusterCount @ 0x1C002D444 (NtfsCalculateFcbAllocatedClusterCount.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C002E0A0 (NtfsSetVolumeInformationFlags.c)
 *     NtfsUpdateFcbAndScb @ 0x1C0052A6C (NtfsUpdateFcbAndScb.c)
 *     NtfsUpdateRepairConfigurationFlags @ 0x1C0052ECC (NtfsUpdateRepairConfigurationFlags.c)
 *     TxfOverwriteAttribute @ 0x1C0055E74 (TxfOverwriteAttribute.c)
 *     TxfClearTxfDataAttribute @ 0x1C00587EC (TxfClearTxfDataAttribute.c)
 *     TxfResetRm @ 0x1C0059954 (TxfResetRm.c)
 *     NtfsQueryFileLayoutWorker @ 0x1C00CAA60 (NtfsQueryFileLayoutWorker.c)
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x1C00CB3E0 (NtfsAddStreamLayoutEntryToBuffer.c)
 *     NtfsDefragFileInternal @ 0x1C00CD5B4 (NtfsDefragFileInternal.c)
 *     NtfsGetRetrievalPointers @ 0x1C00CFCE8 (NtfsGetRetrievalPointers.c)
 *     NtfsSetShortNameInfo @ 0x1C00D0468 (NtfsSetShortNameInfo.c)
 *     NtfsUpdateFileNameFlags @ 0x1C00D1780 (NtfsUpdateFileNameFlags.c)
 *     NtfsFindNameViaFlags @ 0x1C00D1C48 (NtfsFindNameViaFlags.c)
 *     NtfsQueryAlternateNameInfo @ 0x1C00D1EF0 (NtfsQueryAlternateNameInfo.c)
 *     NtfsAddSparseAllocation @ 0x1C00D2BA8 (NtfsAddSparseAllocation.c)
 *     NtfsNameIsStillPresent @ 0x1C00D2FB0 (NtfsNameIsStillPresent.c)
 *     NtfsUpdateNormalizedName @ 0x1C00D40F0 (NtfsUpdateNormalizedName.c)
 *     NtfsOpenFile @ 0x1C00D7180 (NtfsOpenFile.c)
 *     NtfsWalkUpTree @ 0x1C00D9FF0 (NtfsWalkUpTree.c)
 *     FindFirstIndexEntry @ 0x1C00DAD20 (FindFirstIndexEntry.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DBA10 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsQueryDirectory @ 0x1C00DE3A0 (NtfsQueryDirectory.c)
 *     FindMoveableIndexRoot @ 0x1C00E1D28 (FindMoveableIndexRoot.c)
 *     NtfsQueryStandardInfo @ 0x1C00E31E0 (NtfsQueryStandardInfo.c)
 *     NtfsCommonCleanup @ 0x1C00EE980 (NtfsCommonCleanup.c)
 *     NtfsCommonSetEa @ 0x1C00F7180 (NtfsCommonSetEa.c)
 *     NtfsReplaceFileEas @ 0x1C00F79F4 (NtfsReplaceFileEas.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C00F92F0 (NtfsGetPurgeKernelEAState.c)
 *     NtfsChangeAttributeCompression @ 0x1C00FA658 (NtfsChangeAttributeCompression.c)
 *     NtfsSetTotalAllocatedField @ 0x1C00FAF28 (NtfsSetTotalAllocatedField.c)
 *     NtfsMoveLinkToNewDir @ 0x1C00FCC98 (NtfsMoveLinkToNewDir.c)
 *     NtfsRenameLinkInDir @ 0x1C00FD5B4 (NtfsRenameLinkInDir.c)
 *     NtfsGetAttributeListSize @ 0x1C00FDF10 (NtfsGetAttributeListSize.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C00FE08C (NtfsRemoveLinkViaFlags.c)
 *     NtfsRemoveLink @ 0x1C00FE48C (NtfsRemoveLink.c)
 *     NtfsGetObjectIdInternal @ 0x1C010231C (NtfsGetObjectIdInternal.c)
 *     NtfsModifySecurity @ 0x1C0102A64 (NtfsModifySecurity.c)
 *     NtfsMoveQuotaOwner @ 0x1C0102EF0 (NtfsMoveQuotaOwner.c)
 *     NtfsSetObjectIdInternal @ 0x1C0102F5C (NtfsSetObjectIdInternal.c)
 *     NtOfsPutData @ 0x1C0105080 (NtOfsPutData.c)
 *     NtOfsSetLength @ 0x1C010579C (NtOfsSetLength.c)
 *     NtfsUpdateFileRecordUsn @ 0x1C0106050 (NtfsUpdateFileRecordUsn.c)
 *     PushIndexRoot @ 0x1C010648C (PushIndexRoot.c)
 *     NtfsUpdateRecordAllocationContext @ 0x1C0107934 (NtfsUpdateRecordAllocationContext.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C0107AE4 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsConvertToNonresident @ 0x1C01081B8 (NtfsConvertToNonresident.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C0109188 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsReplaceAttribute @ 0x1C01099D4 (NtfsReplaceAttribute.c)
 *     NtfsDeleteAllocationInternal @ 0x1C010AA10 (NtfsDeleteAllocationInternal.c)
 *     NtfsReallocateRange @ 0x1C010CB08 (NtfsReallocateRange.c)
 *     NtfsAddAllocation @ 0x1C010E0AC (NtfsAddAllocation.c)
 *     NtfsUpdateStorageReserveAreaTable @ 0x1C0112924 (NtfsUpdateStorageReserveAreaTable.c)
 *     NtfsLookupEasOnFile @ 0x1C0114FD0 (NtfsLookupEasOnFile.c)
 *     NtfsMapExistingEas @ 0x1C0115404 (NtfsMapExistingEas.c)
 *     NtfsReadUsnWorker @ 0x1C011A590 (NtfsReadUsnWorker.c)
 *     NtfsGetReparsePoint @ 0x1C011A9FC (NtfsGetReparsePoint.c)
 *     NtfsPrefetchFile @ 0x1C011B0D0 (NtfsPrefetchFile.c)
 *     NtfsUpdateFileNameInParent @ 0x1C011ECA0 (NtfsUpdateFileNameInParent.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C011F700 (NtfsUpdateDuplicateInfo.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C01203B4 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsSetAllocationInfo @ 0x1C012320C (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C0125890 (NtfsSetEndOfFileInfo.c)
 *     NtfsUpdateStandardInformation @ 0x1C01272E0 (NtfsUpdateStandardInformation.c)
 *     NtfsChangeAttributeValue @ 0x1C0127710 (NtfsChangeAttributeValue.c)
 *     NtfsWriteFileSizes @ 0x1C0129690 (NtfsWriteFileSizes.c)
 *     NtfsDeleteFile @ 0x1C012A1D0 (NtfsDeleteFile.c)
 *     NtfsAddAttributeAllocation @ 0x1C012C2E0 (NtfsAddAttributeAllocation.c)
 *     NtfsDeallocateMftRecord @ 0x1C012E058 (NtfsDeallocateMftRecord.c)
 *     NtfsAllocateMftRecord @ 0x1C0133454 (NtfsAllocateMftRecord.c)
 *     NtfsAddNameToParent @ 0x1C01352A0 (NtfsAddNameToParent.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0135D00 (NtfsCreateAttributeWithValue.c)
 *     NtfsCreateAttribute @ 0x1C013645C (NtfsCreateAttribute.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0138520 (NtfsUpdateScbFromAttribute.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C013C990 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsOverwriteAttr @ 0x1C01434A4 (NtfsOverwriteAttr.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C01446E4 (NtfsIsSparseStreamRemaining.c)
 *     NtfsPurgeKernelEA @ 0x1C01449A0 (NtfsPurgeKernelEA.c)
 *     NtfsGetReparsePointValue @ 0x1C014B7A8 (NtfsGetReparsePointValue.c)
 *     NtfsIsFileDeleteable @ 0x1C014DCF4 (NtfsIsFileDeleteable.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C014F058 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsFlushFcbFileRecords @ 0x1C015045C (NtfsFlushFcbFileRecords.c)
 *     NtfsQueryEaInfo @ 0x1C0150704 (NtfsQueryEaInfo.c)
 *     NtfsRemoveDataAttributes @ 0x1C01513B4 (NtfsRemoveDataAttributes.c)
 *     NtfsQueryStreamsInfo @ 0x1C0152A64 (NtfsQueryStreamsInfo.c)
 *     DeleteIndexBuffer @ 0x1C0158638 (DeleteIndexBuffer.c)
 *     NtfsLookupPrimaryLink @ 0x1C01589D4 (NtfsLookupPrimaryLink.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C015AFEC (NtfsGetAllocatedClustersCount.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C015D228 (NtfsLoadSecurityDescriptor.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C015D460 (NtfsDeleteObjectIdInternal.c)
 *     NtfsQueryCompressedFileSize @ 0x1C015E180 (NtfsQueryCompressedFileSize.c)
 *     NtfsIsVolumeDirty @ 0x1C015EC58 (NtfsIsVolumeDirty.c)
 *     NtfsGrowStandardInformation @ 0x1C016F5F0 (NtfsGrowStandardInformation.c)
 *     SplitFileRecord @ 0x1C0171F98 (SplitFileRecord.c)
 *     NtfsSetFsLabelInfo @ 0x1C0175D58 (NtfsSetFsLabelInfo.c)
 *     NtfsAddToAttributeList @ 0x1C0175EDC (NtfsAddToAttributeList.c)
 *     NtfsResizeCorruptLog @ 0x1C0176840 (NtfsResizeCorruptLog.c)
 *     NtfsQueryLinksInfo @ 0x1C0176984 (NtfsQueryLinksInfo.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C0178094 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     NtfsDeleteFromAttributeList @ 0x1C01787D4 (NtfsDeleteFromAttributeList.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C0179B28 (TxfPrepareFileForTxfLogging.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C017A6A4 (TxfAddTxfDataAttributeInternal.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C017D838 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     NtfsInitializeUpcaseInfo @ 0x1C018166C (NtfsInitializeUpcaseInfo.c)
 *     NtfsUpgradeAttributeDefTable @ 0x1C0184684 (NtfsUpgradeAttributeDefTable.c)
 *     NtfsMountVolume @ 0x1C01886C0 (NtfsMountVolume.c)
 *     NtfsUpgradeSecurity @ 0x1C018DA94 (NtfsUpgradeSecurity.c)
 *     NtfsInitializeExtendDirectory @ 0x1C018DEB4 (NtfsInitializeExtendDirectory.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C018E47C (NtfsInitializeDeletedDirectory.c)
 *     NtfsInitializeDirectory @ 0x1C018F618 (NtfsInitializeDirectory.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C018FA60 (TxfInitializeTxfSystemDirectory.c)
 *     NtfsInitializeRepairLog @ 0x1C0190A78 (NtfsInitializeRepairLog.c)
 *     NtfsCreateCorruptLog @ 0x1C019128C (NtfsCreateCorruptLog.c)
 *     NtfsInitializeFileInDirectory @ 0x1C01916A0 (NtfsInitializeFileInDirectory.c)
 *     TxfInitializeTopsStream @ 0x1C0192038 (TxfInitializeTopsStream.c)
 *     NtOfsCreateAttributeEx @ 0x1C0193DAC (NtOfsCreateAttributeEx.c)
 *     TxfInitializeTxfDir @ 0x1C01942E8 (TxfInitializeTxfDir.c)
 *     TxfInitializeRootDirScb @ 0x1C0194D7C (TxfInitializeRootDirScb.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C0195024 (TxfUpdateTopsMetadataStream.c)
 *     TxfReadTxfDataAttribute @ 0x1C0196020 (TxfReadTxfDataAttribute.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0196264 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfReadTopsMetadataStream @ 0x1C0196FF8 (TxfReadTopsMetadataStream.c)
 *     NtOfsCreateIndex @ 0x1C019CF6C (NtOfsCreateIndex.c)
 *     NtfsScanMftBitmap @ 0x1C01A23B8 (NtfsScanMftBitmap.c)
 *     NtfsUpdateVolumeInfo @ 0x1C01A2AD4 (NtfsUpdateVolumeInfo.c)
 *     NtfsGetVolumeInformation @ 0x1C01A2D58 (NtfsGetVolumeInformation.c)
 *     NtfsInitializeStorageReserve @ 0x1C01A3178 (NtfsInitializeStorageReserve.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1C01A3A28 (NtfsGrowMftsAttributeListAllocation.c)
 *     NtfsSetAndGetVolumeTimes @ 0x1C01A3D18 (NtfsSetAndGetVolumeTimes.c)
 *     NtfsSetupUsnJournal @ 0x1C01A4CC0 (NtfsSetupUsnJournal.c)
 *     NtfsMoveAllocationRange @ 0x1C01EB8A8 (NtfsMoveAllocationRange.c)
 *     MoveAttributeToOwnRecord @ 0x1C01EC464 (MoveAttributeToOwnRecord.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C01ED254 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsCleanAttributeList @ 0x1C01ED980 (NtfsCleanAttributeList.c)
 *     NtfsCleanFileAndDirectoryMetadataWorker @ 0x1C01EE120 (NtfsCleanFileAndDirectoryMetadataWorker.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01EE880 (NtfsConsolidateAllFileRecords.c)
 *     NtfsMergeFileRecords @ 0x1C01F073C (NtfsMergeFileRecords.c)
 *     NtfsMergeFileRecords2 @ 0x1C01F12BC (NtfsMergeFileRecords2.c)
 *     NtfsModifyAttributeFlags @ 0x1C01F281C (NtfsModifyAttributeFlags.c)
 *     NtfsRedoAttribute @ 0x1C01F3464 (NtfsRedoAttribute.c)
 *     NtfsRenameAttributePriv @ 0x1C01F383C (NtfsRenameAttributePriv.c)
 *     NtfsScanFileMetadataUsage @ 0x1C01F414C (NtfsScanFileMetadataUsage.c)
 *     NtfsUpdateAttributeListLastCompactedSize @ 0x1C01F45E8 (NtfsUpdateAttributeListLastCompactedSize.c)
 *     NtfsZeroRangeInStream @ 0x1C01F4B1C (NtfsZeroRangeInStream.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C01F68A4 (NtfsBlockMftRecordAllocation.c)
 *     NtfsRemoveReparsePoint @ 0x1C0206A10 (NtfsRemoveReparsePoint.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0207F78 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C020A830 (NtfsPerformHotFix.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1C020BD2C (NtfsQueryDaxExtentsInternal.c)
 *     NtfsStreamRename @ 0x1C0210090 (NtfsStreamRename.c)
 *     NtfsAddLinkInformationToBuffer @ 0x1C0211BE8 (NtfsAddLinkInformationToBuffer.c)
 *     NtfsChangeVolumeSize @ 0x1C02124C8 (NtfsChangeVolumeSize.c)
 *     NtfsLookupLcnWorker @ 0x1C0219E00 (NtfsLookupLcnWorker.c)
 *     NtfsQueryBadRanges @ 0x1C021C4FC (NtfsQueryBadRanges.c)
 *     NtfsRearrangeFile @ 0x1C0220A78 (NtfsRearrangeFile.c)
 *     NtfsRepairCopiesInternal @ 0x1C0222254 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDataInternal @ 0x1C02247B0 (NtfsScrubDataInternal.c)
 *     NtfsSetEncryption @ 0x1C0226580 (NtfsSetEncryption.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C022A00C (NtfsSetZeroOnDeallocate.c)
 *     NtfsShuffleFile @ 0x1C022A644 (NtfsShuffleFile.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C022C640 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsCalculateQuotaAdjustment @ 0x1C0237318 (NtfsCalculateQuotaAdjustment.c)
 *     NtfsClearPerFileQuota @ 0x1C0237C00 (NtfsClearPerFileQuota.c)
 *     NtfsUpdateFileQuota @ 0x1C023B13C (NtfsUpdateFileQuota.c)
 *     NtfsDeleteReparsePoint @ 0x1C023C084 (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePointInternal @ 0x1C023DAA8 (NtfsSetReparsePointInternal.c)
 *     NtfsStoreSecurityDescriptor @ 0x1C0241D20 (NtfsStoreSecurityDescriptor.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C0243CFC (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C0245D68 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C0246EF8 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C0247B28 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C0248970 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C02580F8 (TxfBuildIsolatedNormalizedName.c)
 *     TxfCreateBackupAttr @ 0x1C0258F40 (TxfCreateBackupAttr.c)
 *     TxfGetBackupFcb @ 0x1C025A7F8 (TxfGetBackupFcb.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C025B368 (TxfMoveAttrToDifferentFile.c)
 *     TxfPrepareToMoveAttribute @ 0x1C025C330 (TxfPrepareToMoveAttribute.c)
 *     TxfFsctlWriteBackupInformation @ 0x1C02616F8 (TxfFsctlWriteBackupInformation.c)
 *     TxfOpenNamedAttribute @ 0x1C0262B70 (TxfOpenNamedAttribute.c)
 *     TxfDoAddRemoveNameWork @ 0x1C026B034 (TxfDoAddRemoveNameWork.c)
 *     TxfDoModifySecurityWork @ 0x1C026C758 (TxfDoModifySecurityWork.c)
 *     TxfRedoMoveAttr @ 0x1C0271E40 (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C0272FA4 (TxfRedoRemoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C02738BC (TxfRedoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C0274628 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C0275C64 (TxfRedoUndoMoveReparsePoint.c)
 *     TxfResolveShortNameConflict @ 0x1C0277768 (TxfResolveShortNameConflict.c)
 *     TxfUndoCreateAttr @ 0x1C027C458 (TxfUndoCreateAttr.c)
 *     TxfUndoMoveAttr @ 0x1C027DBFC (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C027F2E0 (TxfUndoRenameStream.c)
 *     NtfsDeleteUsnWorker @ 0x1C0281120 (NtfsDeleteUsnWorker.c)
 *     NtOfsDeleteAttribute @ 0x1C0281550 (NtOfsDeleteAttribute.c)
 *     NtOfsDeleteIndex @ 0x1C02826B4 (NtOfsDeleteIndex.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FC40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D97C0 (NtfsLookupExternalAttribute.c)
 *     NtfsReadFileRecord @ 0x1C00DD3B0 (NtfsReadFileRecord.c)
 *     NtfsFindInFileRecord @ 0x1C00DD560 (NtfsFindInFileRecord.c)
 *     NtfsMapStream @ 0x1C0110FE8 (NtfsMapStream.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011BA44 (NtfsCreateInternalAttributeStream.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0138520 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C013AFE0 (NtfsCreateScb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE004 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsRaiseFsLimitationStatusInternal @ 0x1C0234990 (NtfsRaiseFsLimitationStatusInternal.c)
 */

char __fastcall NtfsLookupInFileRecord(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        unsigned int a4,
        PCUNICODE_STRING ConstantNameB,
        _QWORD *a6,
        char a7,
        void *a8,
        int a9,
        __int64 a10)
{
  unsigned __int64 *v10; // rbx
  char v11; // r10
  __int64 v16; // rax
  unsigned __int64 v17; // r15
  _DWORD *v18; // rdi
  unsigned __int64 v19; // r8
  __int64 v20; // rdx
  int v21; // eax
  __int64 v22; // rcx
  unsigned __int64 v24; // rdx
  unsigned __int64 *v25; // r13
  unsigned __int64 *v26; // r14
  unsigned int v27; // edx
  unsigned __int64 v28; // rax
  void *v29; // rcx
  __int64 Scb; // rcx
  __int64 v31; // r9
  __int64 v32; // rsi
  __int64 v33; // rsi
  void *Source1; // [rsp+38h] [rbp-70h]
  __int64 v35; // [rsp+50h] [rbp-58h] BYREF
  __int64 v36; // [rsp+58h] [rbp-50h] BYREF
  __int64 v37; // [rsp+60h] [rbp-48h] BYREF
  __int128 v38; // [rsp+68h] [rbp-40h] BYREF

  v10 = (unsigned __int64 *)a10;
  v11 = 0;
  v16 = *(_QWORD *)(a10 + 16);
  if ( !v16 || (v11 = *(_BYTE *)(a10 + 25)) != 0 )
  {
    v35 = 0LL;
    v36 = 0LL;
    v37 = 0LL;
    if ( v11 )
    {
      v18 = *(_DWORD **)a10;
      v19 = *(_QWORD *)(a10 + 8);
      v17 = (unsigned __int64)v18;
      v36 = v19;
      v20 = (__int64)v18;
      *(_BYTE *)(a10 + 25) = 0;
      v35 = v16;
    }
    else
    {
      NtfsReadFileRecord(a1, *(_QWORD *)(a10 + 80), (__int64)&v35, (__int64)&v36, (__int64)&v37);
      v17 = v37;
      v18 = (_DWORD *)v37;
      v19 = v36;
      v20 = v37;
      v10[2] = v35;
      v10[1] = v19;
      v10[5] = 0LL;
      v10[6] = 0LL;
    }
    if ( !a3 || *a3 == *(_DWORD *)(a2 + 8) || a4 != 16 || *v18 != 16 )
    {
      v21 = *(_DWORD *)v17;
      if ( *(_DWORD *)v17 <= 0x20u )
      {
        while ( 1 )
        {
          v22 = *(unsigned int *)(v17 + 4);
          if ( !(_DWORD)v22 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218114, a4, a2 + 8, a2, 0);
            NtfsAttachRepairInfoPriv(a1, 256, v17, (_LIST_ENTRY *)0x4F00035402LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 218114LL);
            NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 218114LL);
          }
          if ( v21 == 32 )
            break;
          v17 = v20 + v22;
          v20 = v17;
          if ( v17 < v19 || v17 >= v19 + *(unsigned int *)(*(_QWORD *)(a2 + 96) + 360LL) )
          {
            v33 = a2 + 8;
            NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218192, a4, v33, 0LL, 0);
            NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA800035450LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 218192LL);
            NtfsRaiseStatusInternal(a1, -1073741566, v33, 0, 218192LL);
          }
          v21 = *(_DWORD *)v17;
          if ( *(_DWORD *)v17 > 0x20u )
            goto LABEL_12;
        }
        *v10 = v17;
        if ( a4 == 32 )
          return 1;
        v10[6] = v17;
        v38 = 0LL;
        LOBYTE(a10) = 0;
        v25 = v10 + 5;
        v26 = v10 + 7;
        if ( *(_BYTE *)(v17 + 8) )
        {
          LOWORD(v38) = 2 * *(unsigned __int8 *)(v17 + 9);
          WORD1(v38) = v38;
          *((_QWORD *)&v38 + 1) = v17 + *(unsigned __int16 *)(v17 + 10);
          Scb = NtfsCreateScb(a1, a2, *(_DWORD *)v17, (unsigned int)&v38, 0, 0LL, (__int64)&a10);
          v37 = Scb;
          if ( (*(_DWORD *)(Scb + 184) & 0x20) == 0 )
            NtfsUpdateScbFromAttribute(a1, Scb, v17);
          NtfsCreateInternalAttributeStream(a1, (__int64)L"&(", 0LL);
          v31 = *(unsigned int *)(v17 + 48);
          if ( (unsigned int)v31 > 0x40000 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221226535LL, 201043LL);
            NtfsRaiseFsLimitationStatusInternal(3, a1, a2, *(_QWORD *)(v17 + 48), 201043LL);
            __debugbreak();
          }
          NtfsMapStream(a1, v37, 0LL, v31, v10 + 5, v10 + 7);
          v27 = *(_DWORD *)(v17 + 48);
        }
        else
        {
          *v26 = v17 + *(unsigned __int16 *)(v17 + 20);
          v27 = *(_DWORD *)(v17 + 16);
          *v25 = v10[2];
          v10[2] = 0LL;
        }
        v28 = *v26 + v27;
        v10[4] = *v26;
        v10[8] = v28;
        if ( *(_BYTE *)(v17 + 8) )
        {
          v10[9] = *v25;
          *v25 = v10[2];
        }
        else
        {
          v29 = (void *)v10[2];
          if ( !v29 )
          {
LABEL_33:
            LODWORD(Source1) = a9;
            return NtfsLookupExternalAttribute(a1, a2, a4, ConstantNameB, a6, a7, a8, (size_t)Source1, (__int64)v10);
          }
          CcUnpinData(v29);
        }
        v10[2] = 0LL;
        goto LABEL_33;
      }
LABEL_12:
      if ( a4 && (a4 != 16 || *v18 != 16) )
        return NtfsFindInFileRecord(a1, a2, (int)v18, (int)v10, a4, ConstantNameB, a7, a8, a9, 0LL);
    }
LABEL_23:
    *v10 = (unsigned __int64)v18;
    return 1;
  }
  v18 = *(_DWORD **)a10;
  if ( !*(_BYTE *)(a10 + 24) )
    v18 = (_DWORD *)((char *)v18 + (unsigned int)v18[1]);
  v24 = *(_QWORD *)(a10 + 8);
  if ( (unsigned __int64)v18 < v24 || (unsigned __int64)v18 >= v24 + *(unsigned int *)(*(_QWORD *)(a2 + 96) + 360LL) )
  {
    v32 = a2 + 8;
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218220, a4, v32, 0LL, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA80003546CLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 218220LL);
    NtfsRaiseStatusInternal(a1, -1073741566, v32, 0, 218220LL);
  }
  *(_BYTE *)(a10 + 24) = 0;
  if ( *v18 != -1 )
  {
    if ( !v18[1] )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218235, a4, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, (__int64)v18, (_LIST_ENTRY *)0x500003547BLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 218235LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 218235LL);
    }
    if ( !a4 )
      goto LABEL_23;
    return NtfsFindInFileRecord(a1, a2, (int)v18, (int)v10, a4, ConstantNameB, a7, a8, a9, 0LL);
  }
  return 0;
}
