/*
 * XREFs of NtfsLookupInFileRecord @ 0x1C00D6DB0
 * Callers:
 *     NtfsLookupRealAllocation @ 0x1C0009F70 (NtfsLookupRealAllocation.c)
 *     NtfsAddAllocationForResidentWrite @ 0x1C00145B0 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsNonCachedResidentRead @ 0x1C0015724 (NtfsNonCachedResidentRead.c)
 *     NtfsResidentWrite @ 0x1C0021ACC (NtfsResidentWrite.c)
 *     NtfsUpgradeFileSecurity @ 0x1C0026C44 (NtfsUpgradeFileSecurity.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C0027AD4 (NtfsSetVolumeInformationFlags.c)
 *     NtfsInitializeRepairLog @ 0x1C0028550 (NtfsInitializeRepairLog.c)
 *     NtfsInitializeDirectory @ 0x1C0029044 (NtfsInitializeDirectory.c)
 *     NtfsInitializeUpcaseInfo @ 0x1C0029CB8 (NtfsInitializeUpcaseInfo.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1C002B4C8 (NtfsGrowMftsAttributeListAllocation.c)
 *     NtfsQueryDirectAccessExtents @ 0x1C00418E0 (NtfsQueryDirectAccessExtents.c)
 *     NtfsSetReparsePointInternal @ 0x1C0046F1C (NtfsSetReparsePointInternal.c)
 *     NtfsUpdateFcbAndScb @ 0x1C004A9B8 (NtfsUpdateFcbAndScb.c)
 *     NtfsUpdateRepairConfigurationFlags @ 0x1C004AEA8 (NtfsUpdateRepairConfigurationFlags.c)
 *     TxfOverwriteAttribute @ 0x1C004D4BC (TxfOverwriteAttribute.c)
 *     TxfClearTxfDataAttribute @ 0x1C004FB6C (TxfClearTxfDataAttribute.c)
 *     TxfResetRm @ 0x1C0050B14 (TxfResetRm.c)
 *     NtfsRemoveLink @ 0x1C00A9C60 (NtfsRemoveLink.c)
 *     NtfsRenameLinkInDir @ 0x1C00AA304 (NtfsRenameLinkInDir.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C00AABFC (NtfsRemoveLinkViaFlags.c)
 *     NtfsMoveLinkToNewDir @ 0x1C00AB238 (NtfsMoveLinkToNewDir.c)
 *     NtfsNameIsStillPresent @ 0x1C00ACDD4 (NtfsNameIsStillPresent.c)
 *     NtfsLookupPrimaryLink @ 0x1C00AD604 (NtfsLookupPrimaryLink.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C00AF5E0 (NtfsGetAllocatedClustersCount.c)
 *     NtfsQueryStreamsInfo @ 0x1C00AFBD4 (NtfsQueryStreamsInfo.c)
 *     NtfsSetTotalAllocatedField @ 0x1C00B0404 (NtfsSetTotalAllocatedField.c)
 *     NtfsChangeAttributeCompression @ 0x1C00B0B6C (NtfsChangeAttributeCompression.c)
 *     NtfsCommonSetEa @ 0x1C00B20D4 (NtfsCommonSetEa.c)
 *     NtfsMapExistingEas @ 0x1C00B2930 (NtfsMapExistingEas.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C00B3B48 (NtfsGetPurgeKernelEAState.c)
 *     NtfsDeleteAllocationInternal @ 0x1C00B53D4 (NtfsDeleteAllocationInternal.c)
 *     NtfsGetAttributeListSize @ 0x1C00B5CA4 (NtfsGetAttributeListSize.c)
 *     NtfsIsFileDeleteable @ 0x1C00BAB20 (NtfsIsFileDeleteable.c)
 *     NtfsDeallocateMftRecord @ 0x1C00BB12C (NtfsDeallocateMftRecord.c)
 *     NtfsAllocateMftRecord @ 0x1C00BC0EC (NtfsAllocateMftRecord.c)
 *     NtfsWriteFileSizes @ 0x1C00BD230 (NtfsWriteFileSizes.c)
 *     NtfsSetAllocationInfo @ 0x1C00BD950 (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00BFB64 (NtfsSetEndOfFileInfo.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00C1220 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00C14A8 (NtfsUpdateDuplicateInfo.c)
 *     NtfsUpdateFileNameInParent @ 0x1C00C1A5C (NtfsUpdateFileNameInParent.c)
 *     NtfsUpdateStandardInformation @ 0x1C00C4C90 (NtfsUpdateStandardInformation.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00C5060 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsLookupEasOnFile @ 0x1C00CD4E8 (NtfsLookupEasOnFile.c)
 *     NtfsReadUsnWorker @ 0x1C00CE390 (NtfsReadUsnWorker.c)
 *     NtfsGetReparsePoint @ 0x1C00CEDC4 (NtfsGetReparsePoint.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C00D11AC (NtfsUpdateIndexScbFromAttribute.c)
 *     FindMoveableIndexRoot @ 0x1C00D13EC (FindMoveableIndexRoot.c)
 *     NtfsQueryDirectory @ 0x1C00D1BC0 (NtfsQueryDirectory.c)
 *     FindFirstIndexEntry @ 0x1C00D49E0 (FindFirstIndexEntry.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00D5B00 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsWalkUpTree @ 0x1C00D7FB0 (NtfsWalkUpTree.c)
 *     NtfsUpdateNormalizedName @ 0x1C00D9290 (NtfsUpdateNormalizedName.c)
 *     NtfsDeleteFile @ 0x1C00D9620 (NtfsDeleteFile.c)
 *     NtfsAddNameToParent @ 0x1C00DDB18 (NtfsAddNameToParent.c)
 *     NtfsCreateAttribute @ 0x1C00DE514 (NtfsCreateAttribute.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DEBD0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00DF5F0 (NtfsCreateAttributeWithValue.c)
 *     NtfsPurgeKernelEA @ 0x1C00E24EC (NtfsPurgeKernelEA.c)
 *     NtfsPrefetchFile @ 0x1C00E4A10 (NtfsPrefetchFile.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C00E52F0 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsOverwriteAttr @ 0x1C00E5F54 (NtfsOverwriteAttr.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C00E70D0 (NtfsIsSparseStreamRemaining.c)
 *     NtfsReplaceAttribute @ 0x1C00E7224 (NtfsReplaceAttribute.c)
 *     NtfsRemoveDataAttributes @ 0x1C00E7F0C (NtfsRemoveDataAttributes.c)
 *     NtfsReplaceFileEas @ 0x1C00E884C (NtfsReplaceFileEas.c)
 *     NtfsUpdateRecordAllocationContext @ 0x1C00E9E7C (NtfsUpdateRecordAllocationContext.c)
 *     NtOfsPutData @ 0x1C00EAC34 (NtOfsPutData.c)
 *     NtOfsSetLength @ 0x1C00EB09C (NtOfsSetLength.c)
 *     NtfsUpdateFileRecordUsn @ 0x1C00EB9F0 (NtfsUpdateFileRecordUsn.c)
 *     NtfsReallocateRange @ 0x1C00EBA98 (NtfsReallocateRange.c)
 *     NtfsConvertToNonresident @ 0x1C00EC28C (NtfsConvertToNonresident.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C00ED664 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsAddAttributeAllocation @ 0x1C00EDF28 (NtfsAddAttributeAllocation.c)
 *     NtfsAddAllocation @ 0x1C00EFFAC (NtfsAddAllocation.c)
 *     NtfsQueryEaInfo @ 0x1C00F075C (NtfsQueryEaInfo.c)
 *     NtfsFlushFcbFileRecords @ 0x1C00F088C (NtfsFlushFcbFileRecords.c)
 *     NtfsOpenFile @ 0x1C00F19D0 (NtfsOpenFile.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00F4BB0 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsCommonCleanup @ 0x1C0106BB0 (NtfsCommonCleanup.c)
 *     NtfsQueryStandardInfo @ 0x1C010CEF8 (NtfsQueryStandardInfo.c)
 *     NtfsGetReparsePointValue @ 0x1C010F96C (NtfsGetReparsePointValue.c)
 *     DeleteIndexBuffer @ 0x1C011459C (DeleteIndexBuffer.c)
 *     PushIndexRoot @ 0x1C0116C98 (PushIndexRoot.c)
 *     NtfsQueryCompressedFileSize @ 0x1C0119C9C (NtfsQueryCompressedFileSize.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C011AB80 (NtfsDeleteObjectIdInternal.c)
 *     NtfsGetObjectIdInternal @ 0x1C011B35C (NtfsGetObjectIdInternal.c)
 *     NtfsModifySecurity @ 0x1C011B9C8 (NtfsModifySecurity.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C011BD4C (NtfsLoadSecurityDescriptor.c)
 *     NtfsMoveQuotaOwner @ 0x1C011C5F0 (NtfsMoveQuotaOwner.c)
 *     NtfsSetObjectIdInternal @ 0x1C011C64C (NtfsSetObjectIdInternal.c)
 *     NtfsIsVolumeDirty @ 0x1C0120D18 (NtfsIsVolumeDirty.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C0121D1C (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01225E4 (TxfPrepareFileForTxfLogging.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C0123150 (TxfAddTxfDataAttributeInternal.c)
 *     NtfsGrowStandardInformation @ 0x1C0132850 (NtfsGrowStandardInformation.c)
 *     MoveAttributeToOwnRecord @ 0x1C0132E20 (MoveAttributeToOwnRecord.c)
 *     SplitFileRecord @ 0x1C0133CE0 (SplitFileRecord.c)
 *     NtfsAddToAttributeList @ 0x1C0135CA4 (NtfsAddToAttributeList.c)
 *     NtfsMergeFileRecords2 @ 0x1C0136850 (NtfsMergeFileRecords2.c)
 *     NtfsDeleteFromAttributeList @ 0x1C013886C (NtfsDeleteFromAttributeList.c)
 *     NtfsSetFsLabelInfo @ 0x1C01393DC (NtfsSetFsLabelInfo.c)
 *     NtfsResizeCorruptLog @ 0x1C0139580 (NtfsResizeCorruptLog.c)
 *     NtfsUpdateAttributeTable @ 0x1C01396C0 (NtfsUpdateAttributeTable.c)
 *     NtfsQueryLinksInfo @ 0x1C0139C98 (NtfsQueryLinksInfo.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C013B280 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     NtfsMountVolume @ 0x1C014147C (NtfsMountVolume.c)
 *     NtOfsCreateIndex @ 0x1C01466B0 (NtOfsCreateIndex.c)
 *     TxfInitializeTxfDir @ 0x1C0147588 (TxfInitializeTxfDir.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C0148DFC (TxfInitializeTxfSystemDirectory.c)
 *     NtfsCreateCorruptLog @ 0x1C0149D38 (NtfsCreateCorruptLog.c)
 *     NtfsInitializeFileInDirectory @ 0x1C014A0F4 (NtfsInitializeFileInDirectory.c)
 *     TxfInitializeTopsStream @ 0x1C014AA28 (TxfInitializeTopsStream.c)
 *     NtOfsCreateAttributeEx @ 0x1C014C60C (NtOfsCreateAttributeEx.c)
 *     TxfInitializeRootDirScb @ 0x1C014CA28 (TxfInitializeRootDirScb.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C014CCA8 (TxfUpdateTopsMetadataStream.c)
 *     TxfReadTxfDataAttribute @ 0x1C014DB90 (TxfReadTxfDataAttribute.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C014DDC4 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfReadTopsMetadataStream @ 0x1C014EB04 (TxfReadTopsMetadataStream.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C0152C40 (NtfsInitializeDeletedDirectory.c)
 *     NtfsUpgradeSecurity @ 0x1C0152E90 (NtfsUpgradeSecurity.c)
 *     NtfsInitializeExtendDirectory @ 0x1C01532C8 (NtfsInitializeExtendDirectory.c)
 *     NtfsUpdateVolumeInfo @ 0x1C015B1D0 (NtfsUpdateVolumeInfo.c)
 *     NtfsScanMftBitmap @ 0x1C015B6F8 (NtfsScanMftBitmap.c)
 *     NtfsGetVolumeInformation @ 0x1C015C0A4 (NtfsGetVolumeInformation.c)
 *     NtfsSetAndGetVolumeTimes @ 0x1C015C524 (NtfsSetAndGetVolumeTimes.c)
 *     NtfsSetupUsnJournal @ 0x1C015FCB8 (NtfsSetupUsnJournal.c)
 *     NtfsAddSparseAllocation @ 0x1C0197528 (NtfsAddSparseAllocation.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C0197C34 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsCleanAttributeList @ 0x1C0198268 (NtfsCleanAttributeList.c)
 *     NtfsCleanFileAndDirectoryMetadataWorker @ 0x1C0198A30 (NtfsCleanFileAndDirectoryMetadataWorker.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C0199160 (NtfsConsolidateAllFileRecords.c)
 *     NtfsFindNameViaFlags @ 0x1C019B534 (NtfsFindNameViaFlags.c)
 *     NtfsMergeFileRecords @ 0x1C019B8FC (NtfsMergeFileRecords.c)
 *     NtfsModifyAttributeFlags @ 0x1C019C454 (NtfsModifyAttributeFlags.c)
 *     NtfsRedoAttribute @ 0x1C019D1BC (NtfsRedoAttribute.c)
 *     NtfsRenameAttributePriv @ 0x1C019D590 (NtfsRenameAttributePriv.c)
 *     NtfsScanFileMetadataUsage @ 0x1C019DDD8 (NtfsScanFileMetadataUsage.c)
 *     NtfsUpdateAttributeListLastCompactedSize @ 0x1C019E22C (NtfsUpdateAttributeListLastCompactedSize.c)
 *     NtfsUpdateFileNameFlags @ 0x1C019E6AC (NtfsUpdateFileNameFlags.c)
 *     NtfsZeroRangeInStream @ 0x1C019EBC0 (NtfsZeroRangeInStream.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C01A07A4 (NtfsBlockMftRecordAllocation.c)
 *     NtfsRemoveReparsePoint @ 0x1C01AF5FC (NtfsRemoveReparsePoint.c)
 *     NtfsDefragFileInternal @ 0x1C01B1368 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01B3178 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C01B56C0 (NtfsPerformHotFix.c)
 *     NtfsQueryAlternateNameInfo @ 0x1C01B8334 (NtfsQueryAlternateNameInfo.c)
 *     NtfsSetShortNameInfo @ 0x1C01B9328 (NtfsSetShortNameInfo.c)
 *     NtfsStreamRename @ 0x1C01BA5E8 (NtfsStreamRename.c)
 *     NtfsAddLinkInformationToBuffer @ 0x1C01BBAA4 (NtfsAddLinkInformationToBuffer.c)
 *     NtfsChangeVolumeSize @ 0x1C01BCA54 (NtfsChangeVolumeSize.c)
 *     NtfsGetRetrievalPointers @ 0x1C01C17CC (NtfsGetRetrievalPointers.c)
 *     NtfsLookupLcnWorker @ 0x1C01C3860 (NtfsLookupLcnWorker.c)
 *     NtfsQueryBadRanges @ 0x1C01C5D64 (NtfsQueryBadRanges.c)
 *     NtfsQueryFileLayoutWorker @ 0x1C01C76C0 (NtfsQueryFileLayoutWorker.c)
 *     NtfsRepairCopiesInternal @ 0x1C01CB790 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDataInternal @ 0x1C01CDAEC (NtfsScrubDataInternal.c)
 *     NtfsSetEncryption @ 0x1C01CF6AC (NtfsSetEncryption.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C01D2E5C (NtfsSetZeroOnDeallocate.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C01D3A34 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsCalculateQuotaAdjustment @ 0x1C01DB048 (NtfsCalculateQuotaAdjustment.c)
 *     NtfsClearPerFileQuota @ 0x1C01DB8E0 (NtfsClearPerFileQuota.c)
 *     NtfsUpdateFileQuota @ 0x1C01DEAD8 (NtfsUpdateFileQuota.c)
 *     NtfsDeleteReparsePoint @ 0x1C01DF950 (NtfsDeleteReparsePoint.c)
 *     NtfsStoreSecurityDescriptor @ 0x1C01E6EF0 (NtfsStoreSecurityDescriptor.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C01E8C00 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C01EA9A8 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C01EBAC8 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C01EC5E8 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C01ED3C0 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C01F9B00 (TxfBuildIsolatedNormalizedName.c)
 *     TxfCreateBackupAttr @ 0x1C01FA8C8 (TxfCreateBackupAttr.c)
 *     TxfGetBackupFcb @ 0x1C01FC100 (TxfGetBackupFcb.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01FCB20 (TxfMoveAttrToDifferentFile.c)
 *     TxfPrepareToMoveAttribute @ 0x1C01FDA68 (TxfPrepareToMoveAttribute.c)
 *     TxfFsctlWriteBackupInformation @ 0x1C02022D8 (TxfFsctlWriteBackupInformation.c)
 *     TxfOpenNamedAttribute @ 0x1C02036D8 (TxfOpenNamedAttribute.c)
 *     TxfDoAddRemoveNameWork @ 0x1C020B3DC (TxfDoAddRemoveNameWork.c)
 *     TxfDoModifySecurityWork @ 0x1C020C924 (TxfDoModifySecurityWork.c)
 *     TxfRedoMoveAttr @ 0x1C02119AC (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C02128FC (TxfRedoRemoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C0213220 (TxfRedoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C0214038 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C02155B8 (TxfRedoUndoMoveReparsePoint.c)
 *     TxfResolveShortNameConflict @ 0x1C0217064 (TxfResolveShortNameConflict.c)
 *     TxfUndoCreateAttr @ 0x1C021B780 (TxfUndoCreateAttr.c)
 *     TxfUndoMoveAttr @ 0x1C021CE6C (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C021E4F8 (TxfUndoRenameStream.c)
 *     NtfsDeleteUsnWorker @ 0x1C0220D20 (NtfsDeleteUsnWorker.c)
 *     NtOfsDeleteAttribute @ 0x1C0221110 (NtOfsDeleteAttribute.c)
 *     NtOfsDeleteIndex @ 0x1C02221B4 (NtOfsDeleteIndex.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00AD004 (NtfsLookupExternalAttribute.c)
 *     NtfsMapAttributeValue @ 0x1C00B2A78 (NtfsMapAttributeValue.c)
 *     NtfsReadFileRecord @ 0x1C00D7070 (NtfsReadFileRecord.c)
 *     NtfsFindInFileRecord @ 0x1C00D7220 (NtfsFindInFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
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
  __int64 v10; // rbx
  __int64 v15; // r10
  unsigned __int64 v16; // r15
  _DWORD *v17; // rdi
  unsigned __int64 v18; // r8
  _DWORD *v19; // rdx
  int v20; // eax
  __int64 v21; // rcx
  unsigned __int64 v23; // rdx
  _QWORD *v24; // r14
  __int64 v25; // rcx
  __int64 v26; // rax
  void *v27; // rcx
  __int64 v28; // rbp
  __int64 v29; // rbp
  void *Source1; // [rsp+38h] [rbp-50h]
  __int64 v31; // [rsp+50h] [rbp-38h] BYREF
  unsigned __int64 v32; // [rsp+58h] [rbp-30h] BYREF
  int v33[2]; // [rsp+60h] [rbp-28h] BYREF

  v10 = a10;
  v15 = *(_QWORD *)(a10 + 16);
  if ( v15 )
  {
    if ( !*(_BYTE *)(a10 + 25) )
    {
      v17 = *(_DWORD **)a10;
      if ( !*(_BYTE *)(a10 + 24) )
        v17 = (_DWORD *)((char *)v17 + (unsigned int)v17[1]);
      v23 = *(_QWORD *)(a10 + 8);
      if ( (unsigned __int64)v17 < v23 || (unsigned __int64)v17 >= v23 + *(unsigned int *)(*(_QWORD *)(a2 + 88) + 352LL) )
      {
        v28 = a2 + 8;
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 217009, a4, v28, 0LL, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA800034FB1LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 217009LL);
        NtfsRaiseStatusInternal(a1, -1073741566, v28, 0, 217009LL);
      }
      *(_BYTE *)(a10 + 24) = 0;
      if ( *v17 == -1 )
        return 0;
      if ( !v17[1] )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 217024, a4, a2 + 8, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, (__int64)v17, (_LIST_ENTRY *)0x5000034FC0LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 217024LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 217024LL);
      }
      if ( a4 )
        return NtfsFindInFileRecord(a1, a2, (int)v17, v10, a4, ConstantNameB, a7, a8, a9, 0LL);
LABEL_22:
      *(_QWORD *)v10 = v17;
      return 1;
    }
    v17 = *(_DWORD **)a10;
    v18 = *(_QWORD *)(a10 + 8);
    v16 = (unsigned __int64)v17;
    v32 = v18;
    v19 = v17;
    *(_BYTE *)(a10 + 25) = 0;
    v31 = v15;
  }
  else
  {
    NtfsReadFileRecord(a1, *(_QWORD *)(a10 + 80), (__int64)&v31, (__int64)&v32, (__int64)v33);
    v16 = *(_QWORD *)v33;
    v17 = *(_DWORD **)v33;
    v18 = v32;
    v19 = *(_DWORD **)v33;
    *(_QWORD *)(v10 + 16) = v31;
    *(_QWORD *)(v10 + 8) = v18;
    *(_QWORD *)(v10 + 40) = 0LL;
    *(_QWORD *)(v10 + 48) = 0LL;
  }
  if ( a3 && *a3 != *(_DWORD *)(a2 + 8) && a4 == 16 && *v17 == 16 )
    goto LABEL_22;
  v20 = *(_DWORD *)v16;
  if ( *(_DWORD *)v16 > 0x20u )
  {
LABEL_11:
    if ( a4 && (a4 != 16 || *v17 != 16) )
      return NtfsFindInFileRecord(a1, a2, (int)v17, v10, a4, ConstantNameB, a7, a8, a9, 0LL);
    goto LABEL_22;
  }
  while ( 1 )
  {
    v21 = *(unsigned int *)(v16 + 4);
    if ( !(_DWORD)v21 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 216903, a4, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v16, (_LIST_ENTRY *)0x4F00034F47LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 216903LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 216903LL);
    }
    if ( v20 == 32 )
      break;
    v16 = (unsigned __int64)v19 + v21;
    v19 = (_DWORD *)v16;
    if ( v16 < v18 || v16 >= v18 + *(unsigned int *)(*(_QWORD *)(a2 + 88) + 352LL) )
    {
      v29 = a2 + 8;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 216981, a4, v29, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA800034F95LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 216981LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v29, 0, 216981LL);
    }
    v20 = *(_DWORD *)v16;
    if ( *(_DWORD *)v16 > 0x20u )
      goto LABEL_11;
  }
  *(_QWORD *)v10 = v16;
  if ( a4 == 32 )
    return 1;
  v24 = (_QWORD *)(v10 + 40);
  *(_QWORD *)(v10 + 48) = v16;
  NtfsMapAttributeValue(a1, a2, (_QWORD *)(v10 + 56), &a10, (_QWORD *)(v10 + 40), (int **)v10);
  v25 = *(_QWORD *)(v10 + 56);
  v26 = v25 + (unsigned int)a10;
  *(_QWORD *)(v10 + 32) = v25;
  *(_QWORD *)(v10 + 64) = v26;
  if ( *(_BYTE *)(v16 + 8) )
  {
    *(_QWORD *)(v10 + 72) = *v24;
    *v24 = *(_QWORD *)(v10 + 16);
LABEL_32:
    *(_QWORD *)(v10 + 16) = 0LL;
    goto LABEL_30;
  }
  v27 = *(void **)(v10 + 16);
  if ( v27 )
  {
    CcUnpinData(v27);
    goto LABEL_32;
  }
LABEL_30:
  LODWORD(Source1) = a9;
  return NtfsLookupExternalAttribute(a1, a2, a4, ConstantNameB, a6, a7, a8, (size_t)Source1, v10);
}
