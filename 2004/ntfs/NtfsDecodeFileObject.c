/*
 * XREFs of NtfsDecodeFileObject @ 0x1C0024160
 * Callers:
 *     NtfsCommonWrite @ 0x1C0024200 (NtfsCommonWrite.c)
 *     NtfsGetRepairState @ 0x1C0050090 (NtfsGetRepairState.c)
 *     NtfsInitiateRepair @ 0x1C005034C (NtfsInitiateRepair.c)
 *     NtfsSetRepairState @ 0x1C0051E9C (NtfsSetRepairState.c)
 *     NtfsWaitForRepair @ 0x1C0053090 (NtfsWaitForRepair.c)
 *     NtfsQueryFileLayout @ 0x1C00CB284 (NtfsQueryFileLayout.c)
 *     NtfsDefragFile @ 0x1C00CC2C4 (NtfsDefragFile.c)
 *     NtfsGetVolumeBitmap @ 0x1C00CE4EC (NtfsGetVolumeBitmap.c)
 *     NtfsQueryStorageClasses @ 0x1C00D192C (NtfsQueryStorageClasses.c)
 *     NtfsWaitForOplockCompletionEvent @ 0x1C00D1DC8 (NtfsWaitForOplockCompletionEvent.c)
 *     NtfsFsdCreate @ 0x1C00E6440 (NtfsFsdCreate.c)
 *     NtfsCommonCleanup @ 0x1C00EE3F0 (NtfsCommonCleanup.c)
 *     NtfsFileLevelTrim @ 0x1C00F5034 (NtfsFileLevelTrim.c)
 *     NtfsOffloadRead @ 0x1C00F61A0 (NtfsOffloadRead.c)
 *     NtfsSetSparse @ 0x1C00F7E2C (NtfsSetSparse.c)
 *     NtfsCommonSetEa @ 0x1C00F80B0 (NtfsCommonSetEa.c)
 *     NtfsSetCompression @ 0x1C00FA6F0 (NtfsSetCompression.c)
 *     NtfsIsVolumeMounted @ 0x1C0107E60 (NtfsIsVolumeMounted.c)
 *     NtfsQueryUsnJournal @ 0x1C010D024 (NtfsQueryUsnJournal.c)
 *     NtfsQueryAllocatedRanges @ 0x1C011020C (NtfsQueryAllocatedRanges.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C0111554 (NtfsWriteUsnCloseRecord.c)
 *     NtfsDeleteObjectId @ 0x1C01120BC (NtfsDeleteObjectId.c)
 *     NtfsGetCompression @ 0x1C0112938 (NtfsGetCompression.c)
 *     NtfsGetObjectId @ 0x1C0112ABC (NtfsGetObjectId.c)
 *     NtfsQueryStorageReserve @ 0x1C0113624 (NtfsQueryStorageReserve.c)
 *     NtfsIsVolumeDirty @ 0x1C0113BC4 (NtfsIsVolumeDirty.c)
 *     NtfsGetVolumeData @ 0x1C0113E68 (NtfsGetVolumeData.c)
 *     NtfsFindTargetElements @ 0x1C011B02C (NtfsFindTargetElements.c)
 *     NtfsCreateOrGetObjectId @ 0x1C011B130 (NtfsCreateOrGetObjectId.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C011B7D0 (NtfsCommonSetSecurityInfo.c)
 *     NtfsCommonFlushBuffers @ 0x1C012F92C (NtfsCommonFlushBuffers.c)
 *     NtfsReadUsnJournal @ 0x1C01309E0 (NtfsReadUsnJournal.c)
 *     NtfsPrefetchFile @ 0x1C01343B0 (NtfsPrefetchFile.c)
 *     NtfsSetPurgeFailureMode @ 0x1C0134A50 (NtfsSetPurgeFailureMode.c)
 *     NtfsSendFileTypeNotification @ 0x1C015F9A8 (NtfsSendFileTypeNotification.c)
 *     NtfsQueryRetrievalPointers @ 0x1C0160530 (NtfsQueryRetrievalPointers.c)
 *     NtfsSetBootloaderAccessed @ 0x1C0160850 (NtfsSetBootloaderAccessed.c)
 *     NtfsCorruptionHandling @ 0x1C0161850 (NtfsCorruptionHandling.c)
 *     NtfsLockVolume @ 0x1C0168720 (NtfsLockVolume.c)
 *     NtfsUnlockVolume @ 0x1C0168A58 (NtfsUnlockVolume.c)
 *     NtfsDismountVolume @ 0x1C0168F8C (NtfsDismountVolume.c)
 *     NtfsGetStatistics @ 0x1C0171460 (NtfsGetStatistics.c)
 *     NtfsQueryFileRegions @ 0x1C0172584 (NtfsQueryFileRegions.c)
 *     TxfFsctl @ 0x1C017390C (TxfFsctl.c)
 *     NtfsCommonSetVolumeInfo @ 0x1C0179A70 (NtfsCommonSetVolumeInfo.c)
 *     NtfsDefineStorageReserve @ 0x1C017B23C (NtfsDefineStorageReserve.c)
 *     NtfsSetExtendedDasdIo @ 0x1C017BE84 (NtfsSetExtendedDasdIo.c)
 *     NtfsMarkHandle @ 0x1C019E238 (NtfsMarkHandle.c)
 *     TxfCleanTxfDir @ 0x1C01ADCEC (TxfCleanTxfDir.c)
 *     NtfsDeleteUsnJournal @ 0x1C01AE71C (NtfsDeleteUsnJournal.c)
 *     NtfsPostProcessEncryptedCreate @ 0x1C020558C (NtfsPostProcessEncryptedCreate.c)
 *     NtfsCommonDeviceControl @ 0x1C02064A0 (NtfsCommonDeviceControl.c)
 *     NtfsPerformHotFix @ 0x1C0209770 (NtfsPerformHotFix.c)
 *     NtfsReadFromPlex @ 0x1C020BDF4 (NtfsReadFromPlex.c)
 *     NtfsChangeVolumeSize @ 0x1C0211408 (NtfsChangeVolumeSize.c)
 *     NtfsCheckForSection @ 0x1C0214690 (NtfsCheckForSection.c)
 *     NtfsCleanVolumeMetadata @ 0x1C0214954 (NtfsCleanVolumeMetadata.c)
 *     NtfsCreateUsnJournal @ 0x1C0214E54 (NtfsCreateUsnJournal.c)
 *     NtfsEncryptionFsctl @ 0x1C0215700 (NtfsEncryptionFsctl.c)
 *     NtfsEnumerateUsnData @ 0x1C02167D4 (NtfsEnumerateUsnData.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C0216E7C (NtfsFindFilesOwnedBySid.c)
 *     NtfsGetBootAreaInfo @ 0x1C0217548 (NtfsGetBootAreaInfo.c)
 *     NtfsGetMftRecord @ 0x1C02177D8 (NtfsGetMftRecord.c)
 *     NtfsGetRetrievalPointerBase @ 0x1C0217F04 (NtfsGetRetrievalPointerBase.c)
 *     NtfsGetStatisticsEx @ 0x1C021819C (NtfsGetStatisticsEx.c)
 *     NtfsInitiateFileMetadataOptimization @ 0x1C0218AB0 (NtfsInitiateFileMetadataOptimization.c)
 *     NtfsLookupStreamFromCluster @ 0x1C02191C0 (NtfsLookupStreamFromCluster.c)
 *     NtfsMarkVolumeDirty @ 0x1C02197D8 (NtfsMarkVolumeDirty.c)
 *     NtfsOffloadWrite @ 0x1C0219C20 (NtfsOffloadWrite.c)
 *     NtfsQueryBadRanges @ 0x1C021B43C (NtfsQueryBadRanges.c)
 *     NtfsQueryDirectAccessExtents @ 0x1C021C48C (NtfsQueryDirectAccessExtents.c)
 *     NtfsQueryFileMetadataOptimization @ 0x1C021C988 (NtfsQueryFileMetadataOptimization.c)
 *     NtfsQueryPersistentVolumeState @ 0x1C021D7D8 (NtfsQueryPersistentVolumeState.c)
 *     NtfsQueryRegionInfo @ 0x1C021DC14 (NtfsQueryRegionInfo.c)
 *     NtfsQueryVolumeNumaInfo @ 0x1C021E128 (NtfsQueryVolumeNumaInfo.c)
 *     NtfsReadRawEncrypted @ 0x1C021E4E8 (NtfsReadRawEncrypted.c)
 *     NtfsRearrangeFile @ 0x1C021F9B8 (NtfsRearrangeFile.c)
 *     NtfsRepairCopies @ 0x1C022084C (NtfsRepairCopies.c)
 *     NtfsResetVolsnapBehaviorForVolume @ 0x1C02220B8 (NtfsResetVolsnapBehaviorForVolume.c)
 *     NtfsScrubData @ 0x1C0222434 (NtfsScrubData.c)
 *     NtfsSetBreakOnCorrupt @ 0x1C0224B50 (NtfsSetBreakOnCorrupt.c)
 *     NtfsSetDaxAllocAlignmentHint @ 0x1C0224C68 (NtfsSetDaxAllocAlignmentHint.c)
 *     NtfsSetEncryption @ 0x1C02254C0 (NtfsSetEncryption.c)
 *     NtfsSetPersistentVolumeState @ 0x1C02285C0 (NtfsSetPersistentVolumeState.c)
 *     NtfsSetShortNameBehavior @ 0x1C0228BD0 (NtfsSetShortNameBehavior.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C0228F50 (NtfsSetZeroOnDeallocate.c)
 *     NtfsShuffleFile @ 0x1C0229588 (NtfsShuffleFile.c)
 *     NtfsSparseOverAllocate @ 0x1C022AF60 (NtfsSparseOverAllocate.c)
 *     NtfsToggleTraceVolume @ 0x1C022B414 (NtfsToggleTraceVolume.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C022B584 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsWriteRawEncrypted @ 0x1C022C434 (NtfsWriteRawEncrypted.c)
 *     NtfsWriteUsnReason @ 0x1C022DE70 (NtfsWriteUsnReason.c)
 *     NtfsZeroRange @ 0x1C022E3BC (NtfsZeroRange.c)
 *     NtfsCommonLockControl @ 0x1C023013C (NtfsCommonLockControl.c)
 *     NtfsSetObjectId @ 0x1C0234430 (NtfsSetObjectId.c)
 *     NtfsSetObjectIdExtendedInfo @ 0x1C023472C (NtfsSetObjectIdExtendedInfo.c)
 *     NtfsCommonQueryQuota @ 0x1C02357F0 (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1C0235D20 (NtfsCommonSetQuota.c)
 *     NtfsDeleteReparsePoint @ 0x1C023AFC4 (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePoint @ 0x1C023C1C0 (NtfsSetReparsePoint.c)
 *     NtfsSetReparsePointEx @ 0x1C023C5B0 (NtfsSetReparsePointEx.c)
 *     NtfsGlobalSdUpdate @ 0x1C023FA74 (NtfsGlobalSdUpdate.c)
 *     NtfsDeleteStorageReserve @ 0x1C025186C (NtfsDeleteStorageReserve.c)
 *     NtfsRepairStorageReserve @ 0x1C0252508 (NtfsRepairStorageReserve.c)
 *     TxfRedoCreateAttr @ 0x1C026F1B4 (TxfRedoCreateAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C0271D24 (TxfRedoRemoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C027263C (TxfRedoRenameStream.c)
 *     TxfUndoCreateAttr @ 0x1C027B1D8 (TxfUndoCreateAttr.c)
 *     TxfUndoRenameStream @ 0x1C027E060 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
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
