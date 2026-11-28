/*
 * XREFs of NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FCF44
 * Callers:
 *     NtfsPlanComplexIoRuns @ 0x1C000D93C (NtfsPlanComplexIoRuns.c)
 *     NtfsIsCompressionUnitFullySparse @ 0x1C000E9A8 (NtfsIsCompressionUnitFullySparse.c)
 *     NtfsFixDataError @ 0x1C0012760 (NtfsFixDataError.c)
 *     NtfsResidentWrite @ 0x1C0013914 (NtfsResidentWrite.c)
 *     NtfsAddAllocationForResidentWrite @ 0x1C0013E80 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsNonCachedResidentRead @ 0x1C0019974 (NtfsNonCachedResidentRead.c)
 *     NtfsPrepareSimpleBuffers @ 0x1C001EA20 (NtfsPrepareSimpleBuffers.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C001F4E0 (NtfsLookupRealAllocationInternal.c)
 *     NtfsCommonWrite @ 0x1C0024200 (NtfsCommonWrite.c)
 *     NtfsCalculateFcbAllocatedClusterCount @ 0x1C002D9D4 (NtfsCalculateFcbAllocatedClusterCount.c)
 *     NtfsGetLastVcnForNewMappingPairSize @ 0x1C0042100 (NtfsGetLastVcnForNewMappingPairSize.c)
 *     NtfsInitiateRepair @ 0x1C005034C (NtfsInitiateRepair.c)
 *     TxfOverwriteAttribute @ 0x1C0055CE4 (TxfOverwriteAttribute.c)
 *     TxfClearTxfDataAttribute @ 0x1C005865C (TxfClearTxfDataAttribute.c)
 *     NtfsGetVolumeBitmap @ 0x1C00CE4EC (NtfsGetVolumeBitmap.c)
 *     NtfsGetRetrievalPointers @ 0x1C00CEC78 (NtfsGetRetrievalPointers.c)
 *     NtfsSetShortNameInfo @ 0x1C00CF3F8 (NtfsSetShortNameInfo.c)
 *     NtfsUpdateFileNameFlags @ 0x1C00D06CC (NtfsUpdateFileNameFlags.c)
 *     NtfsFindNameViaFlags @ 0x1C00D0B94 (NtfsFindNameViaFlags.c)
 *     NtfsFillStatInfoFromMftRecord @ 0x1C00D10E8 (NtfsFillStatInfoFromMftRecord.c)
 *     NtfsAddSparseAllocation @ 0x1C00D1AF4 (NtfsAddSparseAllocation.c)
 *     NtfsGetReparsePointValue @ 0x1C00D3018 (NtfsGetReparsePointValue.c)
 *     NtfsUpdateNormalizedName @ 0x1C00D3B40 (NtfsUpdateNormalizedName.c)
 *     NtfsOpenFile @ 0x1C00D6BD0 (NtfsOpenFile.c)
 *     NtfsCreateLcb @ 0x1C00D83D0 (NtfsCreateLcb.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D9210 (NtfsLookupExternalAttribute.c)
 *     NtfsWalkUpTree @ 0x1C00D9A40 (NtfsWalkUpTree.c)
 *     ReadIndexBuffer @ 0x1C00DAE00 (ReadIndexBuffer.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DB460 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCA50 (NtfsLookupInFileRecord.c)
 *     NtfsFindInFileRecord @ 0x1C00DCFE0 (NtfsFindInFileRecord.c)
 *     NtfsReadMftRecord @ 0x1C00DD200 (NtfsReadMftRecord.c)
 *     NtfsCheckFileRecord @ 0x1C00DD6A0 (NtfsCheckFileRecord.c)
 *     NtfsQueryStandardInfo @ 0x1C00E2C60 (NtfsQueryStandardInfo.c)
 *     NtfsCommonCleanup @ 0x1C00EE3F0 (NtfsCommonCleanup.c)
 *     NtfsFileLevelTrim @ 0x1C00F5034 (NtfsFileLevelTrim.c)
 *     NtfsChangeAttributeCompression @ 0x1C00FB588 (NtfsChangeAttributeCompression.c)
 *     NtfsSetTotalAllocatedField @ 0x1C00FBE58 (NtfsSetTotalAllocatedField.c)
 *     NtfsFlushFcbFileRecords @ 0x1C010500C (NtfsFlushFcbFileRecords.c)
 *     NtfsLookupPrimaryLink @ 0x1C010D584 (NtfsLookupPrimaryLink.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C010FB84 (NtfsGetAllocatedClustersCount.c)
 *     NtfsNameIsStillPresent @ 0x1C0111E18 (NtfsNameIsStillPresent.c)
 *     NtfsIsVolumeDirty @ 0x1C0113BC4 (NtfsIsVolumeDirty.c)
 *     NtfsMoveLinkToNewDir @ 0x1C0115EA0 (NtfsMoveLinkToNewDir.c)
 *     NtfsRenameLinkInDir @ 0x1C01167BC (NtfsRenameLinkInDir.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C0117294 (NtfsRemoveLinkViaFlags.c)
 *     NtfsRemoveLink @ 0x1C0117694 (NtfsRemoveLink.c)
 *     NtfsMoveQuotaOwner @ 0x1C011C100 (NtfsMoveQuotaOwner.c)
 *     NtOfsLookupSecurityDescriptorInIndex @ 0x1C011CD20 (NtOfsLookupSecurityDescriptorInIndex.c)
 *     NtOfsPutData @ 0x1C011E290 (NtOfsPutData.c)
 *     NtOfsSetLength @ 0x1C011E9AC (NtOfsSetLength.c)
 *     NtfsUpdateFileRecordUsn @ 0x1C011F260 (NtfsUpdateFileRecordUsn.c)
 *     NtfsPreparePinWriteStream @ 0x1C0120ABC (NtfsPreparePinWriteStream.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C0120CF4 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsConvertToNonresident @ 0x1C01213C8 (NtfsConvertToNonresident.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C0122398 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsReplaceAttribute @ 0x1C0122BE4 (NtfsReplaceAttribute.c)
 *     NtfsDeleteAttributeRecord @ 0x1C0123820 (NtfsDeleteAttributeRecord.c)
 *     NtfsDeleteAllocationInternal @ 0x1C0123C20 (NtfsDeleteAllocationInternal.c)
 *     NtfsReallocateRange @ 0x1C0125D18 (NtfsReallocateRange.c)
 *     NtfsAddAllocation @ 0x1C01272BC (NtfsAddAllocation.c)
 *     NtfsMapStream @ 0x1C012A1F8 (NtfsMapStream.c)
 *     NtfsMapExistingEas @ 0x1C012E614 (NtfsMapExistingEas.c)
 *     NtfsReadUsnWorker @ 0x1C0133870 (NtfsReadUsnWorker.c)
 *     NtfsGetReparsePoint @ 0x1C0133CDC (NtfsGetReparsePoint.c)
 *     NtfsWriteLog @ 0x1C0135570 (NtfsWriteLog.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C01376C0 (NtfsUpdateFileNameInIndex.c)
 *     NtfsUpdateFileNameInParent @ 0x1C0137F80 (NtfsUpdateFileNameInParent.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C01389E0 (NtfsUpdateDuplicateInfo.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C0139694 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsBuildMappingPairs @ 0x1C01398A8 (NtfsBuildMappingPairs.c)
 *     NtfsSetAllocationInfo @ 0x1C013C4EC (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C013EA30 (NtfsSetEndOfFileInfo.c)
 *     NtfsUpdateStandardInformation @ 0x1C0140480 (NtfsUpdateStandardInformation.c)
 *     NtfsChangeAttributeValue @ 0x1C0140890 (NtfsChangeAttributeValue.c)
 *     NtfsWriteFileSizes @ 0x1C0142810 (NtfsWriteFileSizes.c)
 *     NtfsDeleteFile @ 0x1C0143420 (NtfsDeleteFile.c)
 *     NtfsAddAttributeAllocation @ 0x1C0145530 (NtfsAddAttributeAllocation.c)
 *     NtfsPinMappedData @ 0x1C0146E74 (NtfsPinMappedData.c)
 *     NtfsGetHighestVcn @ 0x1C0146EEC (NtfsGetHighestVcn.c)
 *     NtfsDeallocateMftRecord @ 0x1C01472A8 (NtfsDeallocateMftRecord.c)
 *     NtfsDeallocateRecord @ 0x1C014771C (NtfsDeallocateRecord.c)
 *     NtfsPinStream @ 0x1C0148A7C (NtfsPinStream.c)
 *     NtfsPinMftRecord @ 0x1C01494E4 (NtfsPinMftRecord.c)
 *     NtfsVerifyFileRecordIsNotInUse @ 0x1C0149908 (NtfsVerifyFileRecordIsNotInUse.c)
 *     NtfsCreateNewFile @ 0x1C0149AF0 (NtfsCreateNewFile.c)
 *     NtfsAllocateMftRecord @ 0x1C014C674 (NtfsAllocateMftRecord.c)
 *     NtfsAllocateRecord @ 0x1C014C8E0 (NtfsAllocateRecord.c)
 *     NtfsAddNameToParent @ 0x1C014E4D8 (NtfsAddNameToParent.c)
 *     NtfsCreateAttributeWithValue @ 0x1C014EF30 (NtfsCreateAttributeWithValue.c)
 *     NtfsCreateAttribute @ 0x1C014F68C (NtfsCreateAttribute.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0151750 (NtfsUpdateScbFromAttribute.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C0154EA0 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsOverwriteAttr @ 0x1C015C6E4 (NtfsOverwriteAttr.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C0164058 (TxfAddTxfDataAttributeInternal.c)
 *     NtfsGrowStandardInformation @ 0x1C01735A0 (NtfsGrowStandardInformation.c)
 *     SplitFileRecord @ 0x1C0175F48 (SplitFileRecord.c)
 *     UpdateAttributeListEntry @ 0x1C01767C0 (UpdateAttributeListEntry.c)
 *     NtfsAddToAttributeList @ 0x1C0179E8C (NtfsAddToAttributeList.c)
 *     NtfsResizeCorruptLog @ 0x1C017A7F0 (NtfsResizeCorruptLog.c)
 *     NtfsDeleteFromAttributeList @ 0x1C017BF84 (NtfsDeleteFromAttributeList.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C017DAE0 (TxfUpdateTopsMetadataStream.c)
 *     TxfReadTxfDataAttribute @ 0x1C017EADC (TxfReadTxfDataAttribute.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C017ED20 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfReadTopsMetadataStream @ 0x1C017FAB4 (TxfReadTopsMetadataStream.c)
 *     NtfsInitializeExtendDirectory @ 0x1C0183EA4 (NtfsInitializeExtendDirectory.c)
 *     NtfsUpgradeSecurity @ 0x1C018446C (NtfsUpgradeSecurity.c)
 *     TxfInitializeTopsStream @ 0x1C01865A4 (TxfInitializeTopsStream.c)
 *     NtfsInitializeRepairLog @ 0x1C0188318 (NtfsInitializeRepairLog.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0188F40 (NtfsInitializeFileInDirectory.c)
 *     NtfsOpenSystemFile @ 0x1C0191AE4 (NtfsOpenSystemFile.c)
 *     NtfsMountVolume @ 0x1C0194D70 (NtfsMountVolume.c)
 *     NtfsInitializeSecurity @ 0x1C019B668 (NtfsInitializeSecurity.c)
 *     NtfsScanMftBitmap @ 0x1C01A1108 (NtfsScanMftBitmap.c)
 *     NtfsSetAndGetVolumeTimes @ 0x1C01A2A68 (NtfsSetAndGetVolumeTimes.c)
 *     NtfsSetupUsnJournal @ 0x1C01A3B90 (NtfsSetupUsnJournal.c)
 *     NtfsMoveAllocationRange @ 0x1C01EA86C (NtfsMoveAllocationRange.c)
 *     MoveAttributeToOwnRecord @ 0x1C01EB424 (MoveAttributeToOwnRecord.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C01EC214 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsCleanAttributeList @ 0x1C01EC940 (NtfsCleanAttributeList.c)
 *     NtfsCleanChildFileRecord @ 0x1C01ECCF4 (NtfsCleanChildFileRecord.c)
 *     NtfsCleanFileAndDirectoryMetadataWorker @ 0x1C01ED0E0 (NtfsCleanFileAndDirectoryMetadataWorker.c)
 *     NtfsMergeFileRecords @ 0x1C01EF67C (NtfsMergeFileRecords.c)
 *     NtfsMergeFileRecords2 @ 0x1C01F01FC (NtfsMergeFileRecords2.c)
 *     NtfsModifyAttributeFlags @ 0x1C01F175C (NtfsModifyAttributeFlags.c)
 *     NtfsRedoAttribute @ 0x1C01F23A4 (NtfsRedoAttribute.c)
 *     NtfsRenameAttributePriv @ 0x1C01F277C (NtfsRenameAttributePriv.c)
 *     NtfsScanForFreeInstance @ 0x1C01F3354 (NtfsScanForFreeInstance.c)
 *     NtfsUpdateAttributeListLastCompactedSize @ 0x1C01F3528 (NtfsUpdateAttributeListLastCompactedSize.c)
 *     NtfsZeroRangeInStream @ 0x1C01F3A5C (NtfsZeroRangeInStream.c)
 *     NtfsAllocateMftReservedRecord @ 0x1C01F54AC (NtfsAllocateMftReservedRecord.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C01F57E4 (NtfsBlockMftRecordAllocation.c)
 *     NtfsZeroDaxRangeInternal @ 0x1C01F9600 (NtfsZeroDaxRangeInternal.c)
 *     NtfsRemoveReparsePoint @ 0x1C0205950 (NtfsRemoveReparsePoint.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0206EB8 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C0209770 (NtfsPerformHotFix.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1C020AC6C (NtfsQueryDaxExtentsInternal.c)
 *     NtfsStreamRename @ 0x1C020EFD0 (NtfsStreamRename.c)
 *     NtfsChangeVolumeSize @ 0x1C0211408 (NtfsChangeVolumeSize.c)
 *     NtfsQueryBadRanges @ 0x1C021B43C (NtfsQueryBadRanges.c)
 *     NtfsRearrangeFile @ 0x1C021F9B8 (NtfsRearrangeFile.c)
 *     NtfsRepairCopiesInternal @ 0x1C0221194 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDataInternal @ 0x1C02236F0 (NtfsScrubDataInternal.c)
 *     NtfsSetEncryption @ 0x1C02254C0 (NtfsSetEncryption.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C0228F50 (NtfsSetZeroOnDeallocate.c)
 *     NtfsShuffleFile @ 0x1C0229588 (NtfsShuffleFile.c)
 *     NtfsCleanIndexBuffer @ 0x1C022EC84 (NtfsCleanIndexBuffer.c)
 *     NtfsCalculateQuotaAdjustment @ 0x1C0236258 (NtfsCalculateQuotaAdjustment.c)
 *     NtfsClearPerFileQuota @ 0x1C0236B40 (NtfsClearPerFileQuota.c)
 *     NtfsUpdateFileQuota @ 0x1C023A07C (NtfsUpdateFileQuota.c)
 *     NtfsDeleteReparsePoint @ 0x1C023AFC4 (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePointInternal @ 0x1C023C9E8 (NtfsSetReparsePointInternal.c)
 *     NtfsStoreSecurityDescriptor @ 0x1C0240AA0 (NtfsStoreSecurityDescriptor.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C0242A7C (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C0245C78 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C02468A8 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsVerifyAndFixMftBitmap @ 0x1C024F9BC (NtfsVerifyAndFixMftBitmap.c)
 *     TxfCreateBackupAttr @ 0x1C0257CC0 (TxfCreateBackupAttr.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C025A0E8 (TxfMoveAttrToDifferentFile.c)
 *     TxfPrepareToMoveAttribute @ 0x1C025B0B0 (TxfPrepareToMoveAttribute.c)
 *     TxfFsctlReadBackupInformation @ 0x1C025F4DC (TxfFsctlReadBackupInformation.c)
 *     TxfDoAddRemoveNameWork @ 0x1C0269DB4 (TxfDoAddRemoveNameWork.c)
 *     TxfDoModifySecurityWork @ 0x1C026B4D8 (TxfDoModifySecurityWork.c)
 *     TxfRedoMoveAttr @ 0x1C0270BC0 (TxfRedoMoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C027263C (TxfRedoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C02733A8 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C02749E4 (TxfRedoUndoMoveReparsePoint.c)
 *     TxfResolveShortNameConflict @ 0x1C02764E8 (TxfResolveShortNameConflict.c)
 *     TxfUndoMoveAttr @ 0x1C027C97C (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C027E060 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsBuildCorruptionCtx_CallStack @ 0x1C01FE920 (NtfsBuildCorruptionCtx_CallStack.c)
 *     NtfsBuildCorruptionDescSimple @ 0x1C01FEF04 (NtfsBuildCorruptionDescSimple.c)
 *     NtfsInitializeCorruptionRecordHeader @ 0x1C0202088 (NtfsInitializeCorruptionRecordHeader.c)
 *     NtfsInitializeCorruptionReference @ 0x1C0202120 (NtfsInitializeCorruptionReference.c)
 *     NtfsTestCorruptionLru @ 0x1C0203DC4 (NtfsTestCorruptionLru.c)
 *     NtfsUninitializeCorruptionReference @ 0x1C0204718 (NtfsUninitializeCorruptionReference.c)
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
  __int64 v10; // r15
  int *v11; // r14
  int v12; // eax
  int v13; // ecx
  int v14; // edi
  __int64 v15; // r8
  __int64 v16; // rax
  int v17; // eax
  int v18; // r9d
  char v20; // [rsp+30h] [rbp-68h]
  int v21; // [rsp+48h] [rbp-50h] BYREF
  __int64 v22; // [rsp+4Ch] [rbp-4Ch]

  v7 = a2;
  v9 = *(_QWORD *)(a1 + 96);
  v20 = 0;
  v10 = a1 + 360;
  if ( a6 && (*(_DWORD *)(a6 + 4) & 0x20100) != 0 )
  {
    v11 = a5;
    v12 = *a5;
  }
  else
  {
    v11 = a5;
    v12 = *a5;
    v13 = *a5;
    if ( (unsigned int)*a5 >= 0x10 )
      goto LABEL_7;
  }
  v13 = v12;
  if ( v12 != 8 )
    v7 = a2 | 0x800;
LABEL_7:
  if ( (*(_DWORD *)(v9 + 4) & 0x10000000) == 0 )
  {
    v7 |= 0x800u;
    if ( (*(_DWORD *)(a1 + 16) & 0x10000) == 0 )
      v7 |= 0x100u;
  }
  if ( v13 == 3 )
  {
    *(_DWORD *)(a1 + 16) |= 0x4000u;
    v13 = *v11;
  }
  if ( v13 == 1 && (*(_DWORD *)(v9 + 24) & 0x400000) == 0 )
    _InterlockedOr((volatile signed __int32 *)(v9 + 24), 0x400000u);
  if ( (*(_DWORD *)(v10 + 8) & 1) != 0 )
  {
    v14 = -1073741823;
  }
  else
  {
    v14 = NtfsInitializeCorruptionReference(v10, 0LL, 0LL, 0LL, 1);
    if ( v14 >= 0 )
    {
      v20 = 1;
      v14 = NtfsInitializeCorruptionRecordHeader(v10, v7);
      if ( v14 >= 0 )
      {
        if ( a7 )
        {
          v16 = *(_QWORD *)v11;
          v21 = 1;
          v22 = v16;
          v17 = NtfsBuildCorruptionDescSimple(v10, 4LL, v15, 12LL, &v21);
        }
        else
        {
          v17 = NtfsBuildCorruptionDescSimple(v10, 3LL, v15, 8LL, v11);
        }
        v14 = v17;
        if ( v17 >= 0 && (v7 & 2) != 0 )
        {
          NtfsBuildCorruptionCtx_CallStack(v10, a3, 1, v18);
          NtfsTestCorruptionLru(v9, v10);
        }
      }
    }
  }
  if ( v14 < 0 )
  {
    if ( v20 )
      NtfsUninitializeCorruptionReference(v10);
    if ( (v7 & 2) != 0 )
    {
      if ( (v7 & 0x100) != 0 || (v7 & 0x800) != 0 && (*(_DWORD *)(v9 + 6952) & 0x400) != 0 )
      {
        *(_DWORD *)(a1 + 16) |= 0x1000u;
      }
      else if ( (v7 & 0x1000) == 0 )
      {
        *(_DWORD *)(a1 + 16) |= 0x2000u;
      }
    }
  }
  return (unsigned int)v14;
}
