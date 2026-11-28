/*
 * XREFs of NtfsDecodeFileObject @ 0x1C0016D60
 * Callers:
 *     NtfsCommonWrite @ 0x1C0016E00 (NtfsCommonWrite.c)
 *     NtfsGetRepairState @ 0x1C00507F0 (NtfsGetRepairState.c)
 *     NtfsInitiateRepair @ 0x1C0050AAC (NtfsInitiateRepair.c)
 *     NtfsSetRepairState @ 0x1C00525FC (NtfsSetRepairState.c)
 *     NtfsWaitForRepair @ 0x1C00537F0 (NtfsWaitForRepair.c)
 *     NtfsQueryFileLayout @ 0x1C00CBDA4 (NtfsQueryFileLayout.c)
 *     NtfsDefragFile @ 0x1C00CCDE4 (NtfsDefragFile.c)
 *     NtfsGetVolumeBitmap @ 0x1C00CF00C (NtfsGetVolumeBitmap.c)
 *     NtfsQueryStorageClasses @ 0x1C00D234C (NtfsQueryStorageClasses.c)
 *     NtfsWaitForOplockCompletionEvent @ 0x1C00D27E8 (NtfsWaitForOplockCompletionEvent.c)
 *     NtfsFsdCreate @ 0x1C00E6F80 (NtfsFsdCreate.c)
 *     NtfsCommonCleanup @ 0x1C00EF2F0 (NtfsCommonCleanup.c)
 *     NtfsSetSparse @ 0x1C00F7A3C (NtfsSetSparse.c)
 *     NtfsSetCompression @ 0x1C00F87A8 (NtfsSetCompression.c)
 *     NtfsCommonSetEa @ 0x1C00FA640 (NtfsCommonSetEa.c)
 *     NtfsCommonFlushBuffers @ 0x1C00FF9EC (NtfsCommonFlushBuffers.c)
 *     NtfsReadUsnJournal @ 0x1C01009D0 (NtfsReadUsnJournal.c)
 *     NtfsPrefetchFile @ 0x1C01043A0 (NtfsPrefetchFile.c)
 *     NtfsSetPurgeFailureMode @ 0x1C0104A40 (NtfsSetPurgeFailureMode.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C01304D8 (NtfsWriteUsnCloseRecord.c)
 *     NtfsCreateOrGetObjectId @ 0x1C014274C (NtfsCreateOrGetObjectId.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C0142CB0 (NtfsCommonSetSecurityInfo.c)
 *     NtfsFindTargetElements @ 0x1C01469C8 (NtfsFindTargetElements.c)
 *     NtfsFileLevelTrim @ 0x1C0148FF0 (NtfsFileLevelTrim.c)
 *     NtfsOffloadRead @ 0x1C014A15C (NtfsOffloadRead.c)
 *     NtfsIsVolumeMounted @ 0x1C0153F20 (NtfsIsVolumeMounted.c)
 *     NtfsQueryUsnJournal @ 0x1C0159124 (NtfsQueryUsnJournal.c)
 *     NtfsQueryAllocatedRanges @ 0x1C015ABE8 (NtfsQueryAllocatedRanges.c)
 *     NtfsDeleteObjectId @ 0x1C015C51C (NtfsDeleteObjectId.c)
 *     NtfsGetCompression @ 0x1C015CD08 (NtfsGetCompression.c)
 *     NtfsGetObjectId @ 0x1C015CE8C (NtfsGetObjectId.c)
 *     NtfsQueryStorageReserve @ 0x1C015D994 (NtfsQueryStorageReserve.c)
 *     NtfsIsVolumeDirty @ 0x1C015DF34 (NtfsIsVolumeDirty.c)
 *     NtfsGetVolumeData @ 0x1C015E1D8 (NtfsGetVolumeData.c)
 *     NtfsSendFileTypeNotification @ 0x1C015FA48 (NtfsSendFileTypeNotification.c)
 *     NtfsQueryRetrievalPointers @ 0x1C01605D0 (NtfsQueryRetrievalPointers.c)
 *     NtfsSetBootloaderAccessed @ 0x1C01608F0 (NtfsSetBootloaderAccessed.c)
 *     NtfsCorruptionHandling @ 0x1C01618F0 (NtfsCorruptionHandling.c)
 *     NtfsLockVolume @ 0x1C0167FC8 (NtfsLockVolume.c)
 *     NtfsUnlockVolume @ 0x1C0168300 (NtfsUnlockVolume.c)
 *     NtfsDismountVolume @ 0x1C0168834 (NtfsDismountVolume.c)
 *     NtfsGetStatistics @ 0x1C0170CE0 (NtfsGetStatistics.c)
 *     NtfsQueryFileRegions @ 0x1C0171DE4 (NtfsQueryFileRegions.c)
 *     TxfFsctl @ 0x1C017316C (TxfFsctl.c)
 *     NtfsCommonSetVolumeInfo @ 0x1C01792D0 (NtfsCommonSetVolumeInfo.c)
 *     NtfsDefineStorageReserve @ 0x1C017ABBC (NtfsDefineStorageReserve.c)
 *     NtfsSetExtendedDasdIo @ 0x1C017B920 (NtfsSetExtendedDasdIo.c)
 *     NtfsMarkHandle @ 0x1C019E038 (NtfsMarkHandle.c)
 *     TxfCleanTxfDir @ 0x1C01ADD3C (TxfCleanTxfDir.c)
 *     NtfsDeleteUsnJournal @ 0x1C01AE76C (NtfsDeleteUsnJournal.c)
 *     NtfsPostProcessEncryptedCreate @ 0x1C0206F4C (NtfsPostProcessEncryptedCreate.c)
 *     NtfsCommonDeviceControl @ 0x1C0207E60 (NtfsCommonDeviceControl.c)
 *     NtfsPerformHotFix @ 0x1C020B130 (NtfsPerformHotFix.c)
 *     NtfsReadFromPlex @ 0x1C020D7B4 (NtfsReadFromPlex.c)
 *     NtfsChangeVolumeSize @ 0x1C0212DC8 (NtfsChangeVolumeSize.c)
 *     NtfsCheckForSection @ 0x1C0216050 (NtfsCheckForSection.c)
 *     NtfsCleanVolumeMetadata @ 0x1C0216314 (NtfsCleanVolumeMetadata.c)
 *     NtfsCreateUsnJournal @ 0x1C0216814 (NtfsCreateUsnJournal.c)
 *     NtfsEncryptionFsctl @ 0x1C02170C0 (NtfsEncryptionFsctl.c)
 *     NtfsEnumerateUsnData @ 0x1C0218194 (NtfsEnumerateUsnData.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C021883C (NtfsFindFilesOwnedBySid.c)
 *     NtfsGetBootAreaInfo @ 0x1C0218F08 (NtfsGetBootAreaInfo.c)
 *     NtfsGetMftRecord @ 0x1C0219198 (NtfsGetMftRecord.c)
 *     NtfsGetRetrievalPointerBase @ 0x1C02198C4 (NtfsGetRetrievalPointerBase.c)
 *     NtfsGetStatisticsEx @ 0x1C0219B5C (NtfsGetStatisticsEx.c)
 *     NtfsInitiateFileMetadataOptimization @ 0x1C021A470 (NtfsInitiateFileMetadataOptimization.c)
 *     NtfsLookupStreamFromCluster @ 0x1C021AB80 (NtfsLookupStreamFromCluster.c)
 *     NtfsMarkVolumeDirty @ 0x1C021B198 (NtfsMarkVolumeDirty.c)
 *     NtfsOffloadWrite @ 0x1C021B5E0 (NtfsOffloadWrite.c)
 *     NtfsQueryBadRanges @ 0x1C021CDFC (NtfsQueryBadRanges.c)
 *     NtfsQueryDirectAccessExtents @ 0x1C021DE4C (NtfsQueryDirectAccessExtents.c)
 *     NtfsQueryFileMetadataOptimization @ 0x1C021E348 (NtfsQueryFileMetadataOptimization.c)
 *     NtfsQueryPersistentVolumeState @ 0x1C021F198 (NtfsQueryPersistentVolumeState.c)
 *     NtfsQueryRegionInfo @ 0x1C021F58C (NtfsQueryRegionInfo.c)
 *     NtfsQueryVolumeNumaInfo @ 0x1C021FAA0 (NtfsQueryVolumeNumaInfo.c)
 *     NtfsReadRawEncrypted @ 0x1C021FE60 (NtfsReadRawEncrypted.c)
 *     NtfsRearrangeFile @ 0x1C0221328 (NtfsRearrangeFile.c)
 *     NtfsRepairCopies @ 0x1C02221BC (NtfsRepairCopies.c)
 *     NtfsResetVolsnapBehaviorForVolume @ 0x1C0223A28 (NtfsResetVolsnapBehaviorForVolume.c)
 *     NtfsScrubData @ 0x1C0223DA4 (NtfsScrubData.c)
 *     NtfsSetBreakOnCorrupt @ 0x1C02264C0 (NtfsSetBreakOnCorrupt.c)
 *     NtfsSetDaxAllocAlignmentHint @ 0x1C02265D8 (NtfsSetDaxAllocAlignmentHint.c)
 *     NtfsSetEncryption @ 0x1C0226E30 (NtfsSetEncryption.c)
 *     NtfsSetPersistentVolumeState @ 0x1C0229F24 (NtfsSetPersistentVolumeState.c)
 *     NtfsSetShortNameBehavior @ 0x1C022A4E4 (NtfsSetShortNameBehavior.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C022A864 (NtfsSetZeroOnDeallocate.c)
 *     NtfsShuffleFile @ 0x1C022AE9C (NtfsShuffleFile.c)
 *     NtfsSparseOverAllocate @ 0x1C022C874 (NtfsSparseOverAllocate.c)
 *     NtfsToggleTraceVolume @ 0x1C022CD28 (NtfsToggleTraceVolume.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C022CE98 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsWriteRawEncrypted @ 0x1C022DD48 (NtfsWriteRawEncrypted.c)
 *     NtfsWriteUsnReason @ 0x1C022F784 (NtfsWriteUsnReason.c)
 *     NtfsZeroRange @ 0x1C022FCD0 (NtfsZeroRange.c)
 *     NtfsCommonLockControl @ 0x1C0231A50 (NtfsCommonLockControl.c)
 *     NtfsSetObjectId @ 0x1C0235D40 (NtfsSetObjectId.c)
 *     NtfsSetObjectIdExtendedInfo @ 0x1C023603C (NtfsSetObjectIdExtendedInfo.c)
 *     NtfsCommonQueryQuota @ 0x1C0237100 (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1C0237630 (NtfsCommonSetQuota.c)
 *     NtfsDeleteReparsePoint @ 0x1C023C8D4 (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePoint @ 0x1C023DAD0 (NtfsSetReparsePoint.c)
 *     NtfsSetReparsePointEx @ 0x1C023DEC0 (NtfsSetReparsePointEx.c)
 *     NtfsGlobalSdUpdate @ 0x1C0241384 (NtfsGlobalSdUpdate.c)
 *     NtfsDeleteStorageReserve @ 0x1C0253178 (NtfsDeleteStorageReserve.c)
 *     NtfsRepairStorageReserve @ 0x1C0253E18 (NtfsRepairStorageReserve.c)
 *     TxfRedoCreateAttr @ 0x1C027098C (TxfRedoCreateAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C02734FC (TxfRedoRemoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C0273E14 (TxfRedoRenameStream.c)
 *     TxfUndoCreateAttr @ 0x1C027C9B0 (TxfUndoCreateAttr.c)
 *     TxfUndoRenameStream @ 0x1C027F838 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 */

__int64 __fastcall NtfsDecodeFileObject(int a1, __int64 a2, __int64 a3, _QWORD *a4, __int64 a5, __int64 a6, char a7)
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
      {
        NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
        __debugbreak();
      }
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
