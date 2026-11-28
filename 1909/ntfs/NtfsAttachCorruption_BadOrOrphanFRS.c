/*
 * XREFs of NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238
 * Callers:
 *     NtfsIsCompressionUnitFullySparse @ 0x1C0001508 (NtfsIsCompressionUnitFullySparse.c)
 *     NtfsCommonWrite @ 0x1C00045D0 (NtfsCommonWrite.c)
 *     NtfsPrepareSimpleBuffers @ 0x1C0009930 (NtfsPrepareSimpleBuffers.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C000A570 (NtfsLookupRealAllocationInternal.c)
 *     NtfsNonCachedResidentRead @ 0x1C000D058 (NtfsNonCachedResidentRead.c)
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
 *     NtfsOverwriteAttr @ 0x1C00D4C98 (NtfsOverwriteAttr.c)
 *     NtfsReplaceAttribute @ 0x1C00D5F20 (NtfsReplaceAttribute.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00D8E6C (NtfsDeleteAttributeRecord.c)
 *     NtfsPinMappedData @ 0x1C00D9258 (NtfsPinMappedData.c)
 *     ReadIndexBuffer @ 0x1C00DE4C0 (ReadIndexBuffer.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DEB30 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsFindInFileRecord @ 0x1C00E0620 (NtfsFindInFileRecord.c)
 *     NtfsReadMftRecord @ 0x1C00E0820 (NtfsReadMftRecord.c)
 *     NtfsCheckFileRecord @ 0x1C00E0CC0 (NtfsCheckFileRecord.c)
 *     NtfsWalkUpTree @ 0x1C00E1280 (NtfsWalkUpTree.c)
 *     NtfsDeleteFile @ 0x1C00E23C0 (NtfsDeleteFile.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00E3920 (NtfsCreateAttributeWithValue.c)
 *     NtfsCreateAttribute @ 0x1C00E4E10 (NtfsCreateAttribute.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5590 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAddNameToParent @ 0x1C00E6450 (NtfsAddNameToParent.c)
 *     NtfsCreateNewFile @ 0x1C00E74B0 (NtfsCreateNewFile.c)
 *     NtfsVerifyFileRecordIsNotInUse @ 0x1C00E9F88 (NtfsVerifyFileRecordIsNotInUse.c)
 *     NtfsPinMftRecord @ 0x1C00E9FE4 (NtfsPinMftRecord.c)
 *     NtfsAllocateMftRecord @ 0x1C00EA3BC (NtfsAllocateMftRecord.c)
 *     NtfsPinStream @ 0x1C00EB4D4 (NtfsPinStream.c)
 *     NtfsDeallocateRecord @ 0x1C00EB5A4 (NtfsDeallocateRecord.c)
 *     NtfsDeallocateMftRecord @ 0x1C00EC2A0 (NtfsDeallocateMftRecord.c)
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
 *     NtfsDeleteAllocationFromRecord @ 0x1C011BA70 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsPreparePinWriteStream @ 0x1C011D268 (NtfsPreparePinWriteStream.c)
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
 *     NtfsDeleteFromAttributeList @ 0x1C01471F0 (NtfsDeleteFromAttributeList.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C014813C (NtfsRemoveLinkViaFlags.c)
 *     NtfsAddToAttributeList @ 0x1C014A7DC (NtfsAddToAttributeList.c)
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
 *     NtfsInitializeSecurity @ 0x1C016D920 (NtfsInitializeSecurity.c)
 *     TxfReadTopsMetadataStream @ 0x1C0171F80 (TxfReadTopsMetadataStream.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C0172F24 (TxfUpdateTopsMetadataStream.c)
 *     NtfsFileLevelTrim @ 0x1C0178244 (NtfsFileLevelTrim.c)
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
 *     NtfsRemoveReparsePoint @ 0x1C01DCAD4 (NtfsRemoveReparsePoint.c)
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
 *     NtfsCleanIndexBuffer @ 0x1C020A764 (NtfsCleanIndexBuffer.c)
 *     NtfsCalculateQuotaAdjustment @ 0x1C020EBF8 (NtfsCalculateQuotaAdjustment.c)
 *     NtfsClearPerFileQuota @ 0x1C020F520 (NtfsClearPerFileQuota.c)
 *     NtfsUpdateFileQuota @ 0x1C0212B38 (NtfsUpdateFileQuota.c)
 *     NtfsDeleteReparsePoint @ 0x1C0213AEC (NtfsDeleteReparsePoint.c)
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
 *     NtfsBuildCorruptionCtx_CallStack @ 0x1C01D5DA0 (NtfsBuildCorruptionCtx_CallStack.c)
 *     NtfsBuildCorruptionDescSimple @ 0x1C01D6370 (NtfsBuildCorruptionDescSimple.c)
 *     NtfsInitializeCorruptionRecordHeader @ 0x1C01D9504 (NtfsInitializeCorruptionRecordHeader.c)
 *     NtfsInitializeCorruptionReference @ 0x1C01D959C (NtfsInitializeCorruptionReference.c)
 *     NtfsTestCorruptionLru @ 0x1C01DB34C (NtfsTestCorruptionLru.c)
 *     NtfsUninitializeCorruptionReference @ 0x1C01DBC14 (NtfsUninitializeCorruptionReference.c)
 */

__int64 __fastcall NtfsAttachCorruption_BadOrOrphanFRS(
        __int64 a1,
        unsigned __int16 a2,
        int a3,
        __int64 a4,
        int *a5,
        __int64 a6,
        char a7)
{
  unsigned __int16 v7; // bx
  __int64 v9; // r13
  __int64 v11; // r14
  int *v12; // r15
  int v13; // eax
  int v14; // ecx
  int v15; // edi
  __int64 v16; // r8
  __int64 v17; // rax
  int v18; // eax
  int v19; // r9d
  char v20; // [rsp+30h] [rbp-68h]
  int v21; // [rsp+48h] [rbp-50h] BYREF
  __int64 v22; // [rsp+4Ch] [rbp-4Ch]

  v7 = a2;
  v9 = *(_QWORD *)(a1 + 96);
  v20 = 0;
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x400000) != 0 && (a2 & 2) != 0 )
    return 0LL;
  v11 = a1 + 360;
  if ( a6 && (*(_DWORD *)(a6 + 4) & 0x20100) != 0 )
  {
    v12 = a5;
    v13 = *a5;
    goto LABEL_7;
  }
  v12 = a5;
  v13 = *a5;
  v14 = *a5;
  if ( (unsigned int)*a5 < 0x10 )
  {
LABEL_7:
    v14 = v13;
    if ( v13 != 8 )
      v7 = a2 | 0x800;
  }
  if ( (*(_DWORD *)(v9 + 4) & 0x10000000) == 0 )
  {
    v7 |= 0x800u;
    if ( (*(_DWORD *)(a1 + 16) & 0x10000) == 0 )
      v7 |= 0x100u;
  }
  if ( v14 == 3 )
  {
    *(_DWORD *)(a1 + 16) |= 0x4000u;
    v14 = *v12;
  }
  if ( v14 == 1 && (*(_DWORD *)(v9 + 24) & 0x400000) == 0 )
    _InterlockedOr((volatile signed __int32 *)(v9 + 24), 0x400000u);
  if ( (*(_DWORD *)(v11 + 8) & 1) != 0 )
  {
    v15 = -1073741823;
  }
  else
  {
    v15 = NtfsInitializeCorruptionReference(v11, 0LL, 0LL, 0LL, 1);
    if ( v15 >= 0 )
    {
      v20 = 1;
      v15 = NtfsInitializeCorruptionRecordHeader(v11, v7);
      if ( v15 >= 0 )
      {
        if ( a7 )
        {
          v17 = *(_QWORD *)v12;
          v21 = 1;
          v22 = v17;
          v18 = NtfsBuildCorruptionDescSimple(v11, 4LL, v16, 12LL, &v21);
        }
        else
        {
          v18 = NtfsBuildCorruptionDescSimple(v11, 3LL, v16, 8LL, v12);
        }
        v15 = v18;
        if ( v18 >= 0 && (v7 & 2) != 0 )
        {
          NtfsBuildCorruptionCtx_CallStack(v11, a3, 1, v19);
          NtfsTestCorruptionLru(v9, v11);
        }
      }
    }
  }
  if ( v15 < 0 )
  {
    if ( v20 )
      NtfsUninitializeCorruptionReference(v11);
    if ( (v7 & 2) != 0 )
    {
      if ( (v7 & 0x100) != 0 || (v7 & 0x800) != 0 && (*(_DWORD *)(v9 + 6832) & 0x400) != 0 )
      {
        *(_DWORD *)(a1 + 16) |= 0x1000u;
      }
      else if ( (v7 & 0x1000) == 0 )
      {
        *(_DWORD *)(a1 + 16) |= 0x2000u;
      }
    }
  }
  return (unsigned int)v15;
}
