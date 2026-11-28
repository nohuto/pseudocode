/*
 * XREFs of NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04
 * Callers:
 *     NtfsIsCompressionUnitFullySparse @ 0x1C0002B74 (NtfsIsCompressionUnitFullySparse.c)
 *     NtfsResidentWrite @ 0x1C0002C08 (NtfsResidentWrite.c)
 *     NtfsAddAllocationForResidentWrite @ 0x1C0003124 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsPlanComplexIoRuns @ 0x1C0003AD4 (NtfsPlanComplexIoRuns.c)
 *     NtfsNonCachedResidentRead @ 0x1C0006770 (NtfsNonCachedResidentRead.c)
 *     NtfsPrepareSimpleBuffers @ 0x1C000CA80 (NtfsPrepareSimpleBuffers.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C000DB90 (NtfsLookupRealAllocationInternal.c)
 *     NtfsCommonWrite @ 0x1C001DD10 (NtfsCommonWrite.c)
 *     NtfsFixDataError @ 0x1C0025A44 (NtfsFixDataError.c)
 *     NtfsInitializeRepairLog @ 0x1C002B844 (NtfsInitializeRepairLog.c)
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
 *     ReadIndexBuffer @ 0x1C00BF390 (ReadIndexBuffer.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00BFF40 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsFindInFileRecord @ 0x1C00C1D70 (NtfsFindInFileRecord.c)
 *     NtfsReadMftRecord @ 0x1C00C1F60 (NtfsReadMftRecord.c)
 *     NtfsCheckFileRecord @ 0x1C00C2470 (NtfsCheckFileRecord.c)
 *     NtfsWalkUpTree @ 0x1C00C2B80 (NtfsWalkUpTree.c)
 *     NtfsOpenFile @ 0x1C00C3B30 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00C52B0 (NtfsOpenExistingPrefixFcb.c)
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
 *     NtfsPreparePinWriteStream @ 0x1C00F371C (NtfsPreparePinWriteStream.c)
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
 *     NtfsDeallocateMftRecord @ 0x1C0111D80 (NtfsDeallocateMftRecord.c)
 *     NtfsDeallocateRecord @ 0x1C01121A4 (NtfsDeallocateRecord.c)
 *     NtfsAllocateMftRecord @ 0x1C0112E60 (NtfsAllocateMftRecord.c)
 *     NtfsPinStream @ 0x1C0113EE8 (NtfsPinStream.c)
 *     NtfsDeleteFile @ 0x1C0114170 (NtfsDeleteFile.c)
 *     NtfsPinMappedData @ 0x1C0116568 (NtfsPinMappedData.c)
 *     NtfsPinMftRecord @ 0x1C01175E8 (NtfsPinMftRecord.c)
 *     NtfsVerifyFileRecordIsNotInUse @ 0x1C0117A44 (NtfsVerifyFileRecordIsNotInUse.c)
 *     NtfsAddNameToParent @ 0x1C011820C (NtfsAddNameToParent.c)
 *     NtfsCreateAttribute @ 0x1C0118C40 (NtfsCreateAttribute.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01193C0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0119DD0 (NtfsCreateAttributeWithValue.c)
 *     NtfsCreateNewFile @ 0x1C011A610 (NtfsCreateNewFile.c)
 *     NtfsGetReparsePointValue @ 0x1C011F270 (NtfsGetReparsePointValue.c)
 *     NtfsUpdateNormalizedName @ 0x1C011FC2C (NtfsUpdateNormalizedName.c)
 *     NtfsAddSparseAllocation @ 0x1C0127C10 (NtfsAddSparseAllocation.c)
 *     NtfsLookupPrimaryLink @ 0x1C0127FDC (NtfsLookupPrimaryLink.c)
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
 *     NtfsInitializeSecurity @ 0x1C016C39C (NtfsInitializeSecurity.c)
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
 *     NtfsRemoveReparsePoint @ 0x1C01CB910 (NtfsRemoveReparsePoint.c)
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
 *     NtfsCleanIndexBuffer @ 0x1C01F824C (NtfsCleanIndexBuffer.c)
 *     NtfsCalculateQuotaAdjustment @ 0x1C01FC668 (NtfsCalculateQuotaAdjustment.c)
 *     NtfsClearPerFileQuota @ 0x1C01FCF80 (NtfsClearPerFileQuota.c)
 *     NtfsUpdateFileQuota @ 0x1C0200758 (NtfsUpdateFileQuota.c)
 *     NtfsDeleteReparsePoint @ 0x1C0201804 (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePointInternal @ 0x1C0203110 (NtfsSetReparsePointInternal.c)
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
 *     NtfsBuildCorruptionCtx_CallStack @ 0x1C01C461C (NtfsBuildCorruptionCtx_CallStack.c)
 *     NtfsBuildCorruptionDescSimple @ 0x1C01C4BDC (NtfsBuildCorruptionDescSimple.c)
 *     NtfsInitializeCorruptionRecordHeader @ 0x1C01C7D24 (NtfsInitializeCorruptionRecordHeader.c)
 *     NtfsInitializeCorruptionReference @ 0x1C01C7DBC (NtfsInitializeCorruptionReference.c)
 *     NtfsTestCorruptionLru @ 0x1C01C9CDC (NtfsTestCorruptionLru.c)
 *     NtfsUninitializeCorruptionReference @ 0x1C01CA5A4 (NtfsUninitializeCorruptionReference.c)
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
  int v13; // ecx
  int v14; // edi
  __int64 v15; // r8
  __int64 v16; // rax
  int v17; // eax
  int v18; // r9d
  char v19; // [rsp+30h] [rbp-68h]
  int v20; // [rsp+48h] [rbp-50h] BYREF
  __int64 v21; // [rsp+4Ch] [rbp-4Ch]

  v7 = a2;
  v9 = *(_QWORD *)(a1 + 64);
  v19 = 0;
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 104) + 12LL) & 0x400000) != 0 && (a2 & 2) != 0 )
    return 0LL;
  v11 = a1 + 328;
  if ( a6 && (*(_DWORD *)(a6 + 4) & 0x20100) != 0 )
  {
    v12 = a5;
    v13 = *a5;
  }
  else
  {
    v12 = a5;
    v13 = *a5;
    if ( (unsigned int)*a5 >= 0x10 )
      goto LABEL_8;
  }
  v7 = a2 | 0x800;
LABEL_8:
  if ( (*(_DWORD *)(v9 + 4) & 0x10000000) == 0 )
  {
    v7 |= 0x800u;
    if ( (*(_DWORD *)(a1 + 12) & 0x10000) == 0 )
      v7 |= 0x100u;
  }
  if ( v13 == 3 )
  {
    *(_DWORD *)(a1 + 12) |= 0x4000u;
    v13 = *v12;
  }
  if ( v13 == 1 && (*(_DWORD *)(v9 + 24) & 0x400000) == 0 )
    _InterlockedOr((volatile signed __int32 *)(v9 + 24), 0x400000u);
  if ( (*(_DWORD *)(v11 + 8) & 1) != 0 )
  {
    v14 = -1073741823;
  }
  else
  {
    v14 = NtfsInitializeCorruptionReference(v11, 0LL, 0LL, 0LL, 1);
    if ( v14 >= 0 )
    {
      v19 = 1;
      v14 = NtfsInitializeCorruptionRecordHeader(v11, v7);
      if ( v14 >= 0 )
      {
        if ( a7 )
        {
          v16 = *(_QWORD *)v12;
          v20 = 1;
          v21 = v16;
          v17 = NtfsBuildCorruptionDescSimple(v11, 4LL, v15, 12LL, &v20);
        }
        else
        {
          v17 = NtfsBuildCorruptionDescSimple(v11, 3LL, v15, 8LL, v12);
        }
        v14 = v17;
        if ( v17 >= 0 && (v7 & 2) != 0 )
        {
          NtfsBuildCorruptionCtx_CallStack(v11, a3, 1, v18);
          NtfsTestCorruptionLru(v9, v11);
        }
      }
    }
  }
  if ( v14 < 0 )
  {
    if ( v19 )
      NtfsUninitializeCorruptionReference(v11);
    if ( (v7 & 2) != 0 )
    {
      if ( (v7 & 0x100) != 0 || (v7 & 0x800) != 0 && (*(_DWORD *)(v9 + 6832) & 0x400) != 0 )
      {
        *(_DWORD *)(a1 + 12) |= 0x1000u;
      }
      else if ( (v7 & 0x1000) == 0 )
      {
        *(_DWORD *)(a1 + 12) |= 0x2000u;
      }
    }
  }
  return (unsigned int)v14;
}
