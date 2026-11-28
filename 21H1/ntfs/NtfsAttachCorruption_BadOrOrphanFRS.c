/*
 * XREFs of NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE904
 * Callers:
 *     NtfsNonCachedResidentRead @ 0x1C000C300 (NtfsNonCachedResidentRead.c)
 *     NtfsPrepareSimpleBuffers @ 0x1C00113A0 (NtfsPrepareSimpleBuffers.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C0011E60 (NtfsLookupRealAllocationInternal.c)
 *     NtfsCommonWrite @ 0x1C0016E00 (NtfsCommonWrite.c)
 *     NtfsResidentWrite @ 0x1C001C52C (NtfsResidentWrite.c)
 *     NtfsAddAllocationForResidentWrite @ 0x1C001CA98 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsPlanComplexIoRuns @ 0x1C0023E5C (NtfsPlanComplexIoRuns.c)
 *     NtfsIsCompressionUnitFullySparse @ 0x1C0024EC8 (NtfsIsCompressionUnitFullySparse.c)
 *     NtfsFixDataError @ 0x1C0028D20 (NtfsFixDataError.c)
 *     NtfsCalculateFcbAllocatedClusterCount @ 0x1C002DFA4 (NtfsCalculateFcbAllocatedClusterCount.c)
 *     NtfsGetLastVcnForNewMappingPairSize @ 0x1C0042894 (NtfsGetLastVcnForNewMappingPairSize.c)
 *     NtfsInitiateRepair @ 0x1C0050AAC (NtfsInitiateRepair.c)
 *     TxfOverwriteAttribute @ 0x1C0056444 (TxfOverwriteAttribute.c)
 *     TxfClearTxfDataAttribute @ 0x1C0058DBC (TxfClearTxfDataAttribute.c)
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
 *     ReadIndexBuffer @ 0x1C00DB820 (ReadIndexBuffer.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DBE80 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD590 (NtfsLookupInFileRecord.c)
 *     NtfsFindInFileRecord @ 0x1C00DDB20 (NtfsFindInFileRecord.c)
 *     NtfsReadMftRecord @ 0x1C00DDD40 (NtfsReadMftRecord.c)
 *     NtfsCheckFileRecord @ 0x1C00DE1E0 (NtfsCheckFileRecord.c)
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
 *     NtfsDeleteFile @ 0x1C01136F0 (NtfsDeleteFile.c)
 *     NtfsAddAttributeAllocation @ 0x1C0115800 (NtfsAddAttributeAllocation.c)
 *     NtfsPinMappedData @ 0x1C0117144 (NtfsPinMappedData.c)
 *     NtfsGetHighestVcn @ 0x1C01171BC (NtfsGetHighestVcn.c)
 *     NtfsDeallocateMftRecord @ 0x1C0117578 (NtfsDeallocateMftRecord.c)
 *     NtfsDeallocateRecord @ 0x1C01179EC (NtfsDeallocateRecord.c)
 *     NtfsPinStream @ 0x1C0118D4C (NtfsPinStream.c)
 *     NtfsPinMftRecord @ 0x1C01197B4 (NtfsPinMftRecord.c)
 *     NtfsVerifyFileRecordIsNotInUse @ 0x1C0119BD8 (NtfsVerifyFileRecordIsNotInUse.c)
 *     NtfsCreateNewFile @ 0x1C0119DC0 (NtfsCreateNewFile.c)
 *     NtfsAllocateMftRecord @ 0x1C011CA1C (NtfsAllocateMftRecord.c)
 *     NtfsAllocateRecord @ 0x1C011CC88 (NtfsAllocateRecord.c)
 *     NtfsAddNameToParent @ 0x1C011E878 (NtfsAddNameToParent.c)
 *     NtfsCreateAttributeWithValue @ 0x1C011F2D0 (NtfsCreateAttributeWithValue.c)
 *     NtfsCreateAttribute @ 0x1C011FA2C (NtfsCreateAttribute.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0121AF0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C0124FF0 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsOverwriteAttr @ 0x1C012C990 (NtfsOverwriteAttr.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C012FDC0 (NtfsGetAllocatedClustersCount.c)
 *     NtfsMoveLinkToNewDir @ 0x1C0130F18 (NtfsMoveLinkToNewDir.c)
 *     NtfsRenameLinkInDir @ 0x1C0131834 (NtfsRenameLinkInDir.c)
 *     NtOfsLookupSecurityDescriptorInIndex @ 0x1C0132EC0 (NtOfsLookupSecurityDescriptorInIndex.c)
 *     NtOfsPutData @ 0x1C0134414 (NtOfsPutData.c)
 *     NtOfsSetLength @ 0x1C0134B30 (NtOfsSetLength.c)
 *     NtfsUpdateFileRecordUsn @ 0x1C01353E4 (NtfsUpdateFileRecordUsn.c)
 *     NtfsPreparePinWriteStream @ 0x1C0136C40 (NtfsPreparePinWriteStream.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C0136E78 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsConvertToNonresident @ 0x1C013754C (NtfsConvertToNonresident.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C013851C (NtfsCreateAttributeWithAllocation.c)
 *     NtfsReplaceAttribute @ 0x1C0138D68 (NtfsReplaceAttribute.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01399A4 (NtfsDeleteAttributeRecord.c)
 *     NtfsDeleteAllocationInternal @ 0x1C0139DA4 (NtfsDeleteAllocationInternal.c)
 *     NtfsReallocateRange @ 0x1C013BE9C (NtfsReallocateRange.c)
 *     NtfsAddAllocation @ 0x1C013D440 (NtfsAddAllocation.c)
 *     NtfsMapStream @ 0x1C0140374 (NtfsMapStream.c)
 *     NtfsMoveQuotaOwner @ 0x1C01435E0 (NtfsMoveQuotaOwner.c)
 *     NtfsRemoveLink @ 0x1C0146ACC (NtfsRemoveLink.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C01471E4 (NtfsRemoveLinkViaFlags.c)
 *     NtfsFileLevelTrim @ 0x1C0148FF0 (NtfsFileLevelTrim.c)
 *     NtfsFlushFcbFileRecords @ 0x1C01510C8 (NtfsFlushFcbFileRecords.c)
 *     NtfsLookupPrimaryLink @ 0x1C0159684 (NtfsLookupPrimaryLink.c)
 *     NtfsNameIsStillPresent @ 0x1C015C278 (NtfsNameIsStillPresent.c)
 *     NtfsIsVolumeDirty @ 0x1C015DF34 (NtfsIsVolumeDirty.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C0163848 (TxfAddTxfDataAttributeInternal.c)
 *     NtfsGrowStandardInformation @ 0x1C0172E00 (NtfsGrowStandardInformation.c)
 *     SplitFileRecord @ 0x1C01757A8 (SplitFileRecord.c)
 *     UpdateAttributeListEntry @ 0x1C0176020 (UpdateAttributeListEntry.c)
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
 *     NtfsOpenSystemFile @ 0x1C0190F04 (NtfsOpenSystemFile.c)
 *     NtfsMountVolume @ 0x1C0194190 (NtfsMountVolume.c)
 *     NtfsInitializeSecurity @ 0x1C019AA88 (NtfsInitializeSecurity.c)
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
 *     NtfsCleanIndexBuffer @ 0x1C0230598 (NtfsCleanIndexBuffer.c)
 *     NtfsCalculateQuotaAdjustment @ 0x1C0237B68 (NtfsCalculateQuotaAdjustment.c)
 *     NtfsClearPerFileQuota @ 0x1C0238450 (NtfsClearPerFileQuota.c)
 *     NtfsUpdateFileQuota @ 0x1C023B98C (NtfsUpdateFileQuota.c)
 *     NtfsDeleteReparsePoint @ 0x1C023C8D4 (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePointInternal @ 0x1C023E2F8 (NtfsSetReparsePointInternal.c)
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
 *     NtfsBuildCorruptionCtx_CallStack @ 0x1C02002E0 (NtfsBuildCorruptionCtx_CallStack.c)
 *     NtfsBuildCorruptionDescSimple @ 0x1C02008C4 (NtfsBuildCorruptionDescSimple.c)
 *     NtfsInitializeCorruptionRecordHeader @ 0x1C0203A48 (NtfsInitializeCorruptionRecordHeader.c)
 *     NtfsInitializeCorruptionReference @ 0x1C0203AE0 (NtfsInitializeCorruptionReference.c)
 *     NtfsTestCorruptionLru @ 0x1C0205784 (NtfsTestCorruptionLru.c)
 *     NtfsUninitializeCorruptionReference @ 0x1C02060D8 (NtfsUninitializeCorruptionReference.c)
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
    if ( (*(_DWORD *)(a1 + 12) & 0x10000) == 0 )
      v7 |= 0x100u;
  }
  if ( v13 == 3 )
  {
    *(_DWORD *)(a1 + 12) |= 0x4000u;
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
