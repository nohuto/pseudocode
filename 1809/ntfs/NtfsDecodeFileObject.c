/*
 * XREFs of NtfsDecodeFileObject @ 0x1C0009900
 * Callers:
 *     NtfsCommonRead @ 0x1C0007690 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x1C001DD10 (NtfsCommonWrite.c)
 *     NtfsQueryDirectAccessExtents @ 0x1C00457E4 (NtfsQueryDirectAccessExtents.c)
 *     NtfsGetRepairState @ 0x1C004C14C (NtfsGetRepairState.c)
 *     NtfsInitiateRepair @ 0x1C004C408 (NtfsInitiateRepair.c)
 *     NtfsSetRepairState @ 0x1C004DE4C (NtfsSetRepairState.c)
 *     NtfsWaitForRepair @ 0x1C004F188 (NtfsWaitForRepair.c)
 *     NtfsGetRetrievalPointers @ 0x1C00AF214 (NtfsGetRetrievalPointers.c)
 *     NtfsFsdCreate @ 0x1C00CE290 (NtfsFsdCreate.c)
 *     NtfsCommonFlushBuffers @ 0x1C00E1A00 (NtfsCommonFlushBuffers.c)
 *     NtfsCommonQueryEa @ 0x1C00E3720 (NtfsCommonQueryEa.c)
 *     NtfsQueryUsnJournal @ 0x1C00E81F8 (NtfsQueryUsnJournal.c)
 *     NtfsReadUsnJournal @ 0x1C00E88CC (NtfsReadUsnJournal.c)
 *     NtfsPrefetchFile @ 0x1C00E9AE0 (NtfsPrefetchFile.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C00ED980 (NtfsCommonSetSecurityInfo.c)
 *     NtfsFindTargetElements @ 0x1C00EE894 (NtfsFindTargetElements.c)
 *     NtfsCreateOrGetObjectId @ 0x1C00EF410 (NtfsCreateOrGetObjectId.c)
 *     NtfsCommonSetEa @ 0x1C00F1350 (NtfsCommonSetEa.c)
 *     NtfsCommonCleanup @ 0x1C00FE220 (NtfsCommonCleanup.c)
 *     NtfsOffloadRead @ 0x1C0103F1C (NtfsOffloadRead.c)
 *     NtfsSetSparse @ 0x1C01054C4 (NtfsSetSparse.c)
 *     NtfsSetCompression @ 0x1C0107A08 (NtfsSetCompression.c)
 *     NtfsSetPurgeFailureMode @ 0x1C0127978 (NtfsSetPurgeFailureMode.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C012DA30 (NtfsWriteUsnCloseRecord.c)
 *     NtfsQueryFileRegions @ 0x1C012E174 (NtfsQueryFileRegions.c)
 *     NtfsDeleteObjectId @ 0x1C012EEBC (NtfsDeleteObjectId.c)
 *     NtfsGetObjectId @ 0x1C012F454 (NtfsGetObjectId.c)
 *     NtfsIsVolumeMounted @ 0x1C012F56C (NtfsIsVolumeMounted.c)
 *     NtfsQueryStorageReserve @ 0x1C012F790 (NtfsQueryStorageReserve.c)
 *     NtfsGetCompression @ 0x1C012FD28 (NtfsGetCompression.c)
 *     NtfsDeleteUsnJournal @ 0x1C0132504 (NtfsDeleteUsnJournal.c)
 *     NtfsQueryAllocatedRanges @ 0x1C0133A64 (NtfsQueryAllocatedRanges.c)
 *     NtfsLockVolume @ 0x1C0135698 (NtfsLockVolume.c)
 *     NtfsUnlockVolume @ 0x1C01359F4 (NtfsUnlockVolume.c)
 *     NtfsDismountVolume @ 0x1C0135F2C (NtfsDismountVolume.c)
 *     NtfsGetStatistics @ 0x1C013F098 (NtfsGetStatistics.c)
 *     TxfFsctl @ 0x1C0140154 (TxfFsctl.c)
 *     NtfsCommonSetVolumeInfo @ 0x1C01494A0 (NtfsCommonSetVolumeInfo.c)
 *     NtfsSetExtendedDasdIo @ 0x1C014B650 (NtfsSetExtendedDasdIo.c)
 *     NtfsCorruptionHandling @ 0x1C016D414 (NtfsCorruptionHandling.c)
 *     NtfsMarkHandle @ 0x1C016FCB8 (NtfsMarkHandle.c)
 *     NtfsIsVolumeDirty @ 0x1C017798C (NtfsIsVolumeDirty.c)
 *     NtfsSendFileTypeNotification @ 0x1C0177DE8 (NtfsSendFileTypeNotification.c)
 *     NtfsFileLevelTrim @ 0x1C0178500 (NtfsFileLevelTrim.c)
 *     NtfsQueryRetrievalPointers @ 0x1C0179DCC (NtfsQueryRetrievalPointers.c)
 *     NtfsSetBootloaderAccessed @ 0x1C017A0B4 (NtfsSetBootloaderAccessed.c)
 *     TxfCleanTxfDir @ 0x1C0184768 (TxfCleanTxfDir.c)
 *     NtfsPostProcessEncryptedCreate @ 0x1C01CB5C4 (NtfsPostProcessEncryptedCreate.c)
 *     NtfsCommonDeviceControl @ 0x1C01CC7B0 (NtfsCommonDeviceControl.c)
 *     NtfsDefragFile @ 0x1C01CD128 (NtfsDefragFile.c)
 *     NtfsPerformHotFix @ 0x1C01D1A30 (NtfsPerformHotFix.c)
 *     NtfsReadFromPlex @ 0x1C01D2BF4 (NtfsReadFromPlex.c)
 *     NtfsChangeVolumeSize @ 0x1C01DA870 (NtfsChangeVolumeSize.c)
 *     NtfsCheckForSection @ 0x1C01DCAEC (NtfsCheckForSection.c)
 *     NtfsCleanVolumeMetadata @ 0x1C01DCDB4 (NtfsCleanVolumeMetadata.c)
 *     NtfsCreateUsnJournal @ 0x1C01DD234 (NtfsCreateUsnJournal.c)
 *     NtfsEncryptionFsctl @ 0x1C01DD868 (NtfsEncryptionFsctl.c)
 *     NtfsEnumerateUsnData @ 0x1C01DE674 (NtfsEnumerateUsnData.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C01DECD4 (NtfsFindFilesOwnedBySid.c)
 *     NtfsGetBootAreaInfo @ 0x1C01DF36C (NtfsGetBootAreaInfo.c)
 *     NtfsGetMftRecord @ 0x1C01DF614 (NtfsGetMftRecord.c)
 *     NtfsGetRetrievalPointerBase @ 0x1C01DFD24 (NtfsGetRetrievalPointerBase.c)
 *     NtfsGetStatisticsEx @ 0x1C01DFFD4 (NtfsGetStatisticsEx.c)
 *     NtfsGetVolumeBitmap @ 0x1C01E06E0 (NtfsGetVolumeBitmap.c)
 *     NtfsGetVolumeData @ 0x1C01E0E64 (NtfsGetVolumeData.c)
 *     NtfsInitiateFileMetadataOptimization @ 0x1C01E1680 (NtfsInitiateFileMetadataOptimization.c)
 *     NtfsLookupStreamFromCluster @ 0x1C01E1D48 (NtfsLookupStreamFromCluster.c)
 *     NtfsMarkVolumeDirty @ 0x1C01E23F0 (NtfsMarkVolumeDirty.c)
 *     NtfsOffloadWrite @ 0x1C01E28A0 (NtfsOffloadWrite.c)
 *     NtfsQueryBadRanges @ 0x1C01E3F04 (NtfsQueryBadRanges.c)
 *     NtfsQueryFileLayout @ 0x1C01E4E64 (NtfsQueryFileLayout.c)
 *     NtfsQueryFileMetadataOptimization @ 0x1C01E62D8 (NtfsQueryFileMetadataOptimization.c)
 *     NtfsQueryPersistentVolumeState @ 0x1C01E7064 (NtfsQueryPersistentVolumeState.c)
 *     NtfsQueryRegionInfo @ 0x1C01E74C4 (NtfsQueryRegionInfo.c)
 *     NtfsQueryStorageClasses @ 0x1C01E7940 (NtfsQueryStorageClasses.c)
 *     NtfsQueryVolumeNumaInfo @ 0x1C01E7BC8 (NtfsQueryVolumeNumaInfo.c)
 *     NtfsReadRawEncrypted @ 0x1C01E7F34 (NtfsReadRawEncrypted.c)
 *     NtfsRearrangeFile @ 0x1C01E93B8 (NtfsRearrangeFile.c)
 *     NtfsRepairCopies @ 0x1C01EA008 (NtfsRepairCopies.c)
 *     NtfsResetVolsnapBehaviorForVolume @ 0x1C01EB77C (NtfsResetVolsnapBehaviorForVolume.c)
 *     NtfsScrubData @ 0x1C01EBB10 (NtfsScrubData.c)
 *     NtfsSetBreakOnCorrupt @ 0x1C01EE1C8 (NtfsSetBreakOnCorrupt.c)
 *     NtfsSetDaxAllocAlignmentHint @ 0x1C01EE2D0 (NtfsSetDaxAllocAlignmentHint.c)
 *     NtfsSetEncryption @ 0x1C01EEA98 (NtfsSetEncryption.c)
 *     NtfsSetPersistentVolumeState @ 0x1C01F1CC4 (NtfsSetPersistentVolumeState.c)
 *     NtfsSetShortNameBehavior @ 0x1C01F22F4 (NtfsSetShortNameBehavior.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C01F2648 (NtfsSetZeroOnDeallocate.c)
 *     NtfsShuffleFile @ 0x1C01F2C78 (NtfsShuffleFile.c)
 *     NtfsSparseOverAllocate @ 0x1C01F45E4 (NtfsSparseOverAllocate.c)
 *     NtfsToggleTraceVolume @ 0x1C01F4A38 (NtfsToggleTraceVolume.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C01F4B98 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsWriteRawEncrypted @ 0x1C01F59F4 (NtfsWriteRawEncrypted.c)
 *     NtfsWriteUsnReason @ 0x1C01F7478 (NtfsWriteUsnReason.c)
 *     NtfsZeroRange @ 0x1C01F79C0 (NtfsZeroRange.c)
 *     NtfsCommonLockControl @ 0x1C01F9698 (NtfsCommonLockControl.c)
 *     NtfsSetObjectId @ 0x1C01FB288 (NtfsSetObjectId.c)
 *     NtfsSetObjectIdExtendedInfo @ 0x1C01FB534 (NtfsSetObjectIdExtendedInfo.c)
 *     NtfsCommonQueryQuota @ 0x1C01FBCA0 (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1C01FC180 (NtfsCommonSetQuota.c)
 *     NtfsDeleteReparsePoint @ 0x1C0201804 (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePoint @ 0x1C0202930 (NtfsSetReparsePoint.c)
 *     NtfsSetReparsePointEx @ 0x1C0202CFC (NtfsSetReparsePointEx.c)
 *     NtfsGlobalSdUpdate @ 0x1C020B254 (NtfsGlobalSdUpdate.c)
 *     NtfsDefineStorageReserve @ 0x1C021C9A0 (NtfsDefineStorageReserve.c)
 *     NtfsDeleteStorageReserve @ 0x1C021D314 (NtfsDeleteStorageReserve.c)
 *     NtfsRepairStorageReserve @ 0x1C021DF70 (NtfsRepairStorageReserve.c)
 *     TxfRedoCreateAttr @ 0x1C0239904 (TxfRedoCreateAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C023C230 (TxfRedoRemoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C023CB60 (TxfRedoRenameStream.c)
 *     TxfUndoCreateAttr @ 0x1C02454A4 (TxfUndoCreateAttr.c)
 *     TxfUndoRenameStream @ 0x1C0248320 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 */

__int64 __fastcall NtfsDecodeFileObject(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        __int64 a5,
        __int64 a6,
        char a7)
{
  __int64 v7; // rax
  int v10; // ecx

  v7 = *(_QWORD *)(a2 + 24);
  *(_QWORD *)a5 = v7;
  if ( v7 )
  {
    *(_QWORD *)a3 = *(_QWORD *)(v7 + 176);
    *(_QWORD *)a6 = *(_QWORD *)(a2 + 32);
    *a4 = *(_QWORD *)(*(_QWORD *)a5 + 168LL);
    if ( a7 )
    {
      v10 = *(_DWORD *)(*(_QWORD *)a3 + 4LL);
      if ( (v10 & 1) == 0 && (!*(_QWORD *)a6 || *(_BYTE *)(*(_QWORD *)a6 + 88LL) != 4 || (v10 & 2) == 0) )
        NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    }
    if ( *(_QWORD *)a6 )
      return *(unsigned __int8 *)(*(_QWORD *)a6 + 88LL);
    else
      return 5LL;
  }
  else
  {
    *(_QWORD *)a6 = 0LL;
    return 1LL;
  }
}
