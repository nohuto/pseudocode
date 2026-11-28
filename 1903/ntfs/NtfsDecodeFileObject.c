/*
 * XREFs of NtfsDecodeFileObject @ 0x1C001B2F0
 * Callers:
 *     NtfsCommonWrite @ 0x1C000C760 (NtfsCommonWrite.c)
 *     NtfsCommonRead @ 0x1C00166B0 (NtfsCommonRead.c)
 *     NtfsGetRepairState @ 0x1C004C610 (NtfsGetRepairState.c)
 *     NtfsInitiateRepair @ 0x1C004C8CC (NtfsInitiateRepair.c)
 *     NtfsSetRepairState @ 0x1C004E37C (NtfsSetRepairState.c)
 *     NtfsWaitForRepair @ 0x1C004F6D4 (NtfsWaitForRepair.c)
 *     NtfsRepairStorageReserve @ 0x1C00AD170 (NtfsRepairStorageReserve.c)
 *     NtfsGetRetrievalPointers @ 0x1C00ADEF0 (NtfsGetRetrievalPointers.c)
 *     NtfsZeroRange @ 0x1C00AEE6C (NtfsZeroRange.c)
 *     NtfsPrefetchFile @ 0x1C00B2EF0 (NtfsPrefetchFile.c)
 *     NtfsCreateOrGetObjectId @ 0x1C00CB014 (NtfsCreateOrGetObjectId.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C00CCD40 (NtfsCommonSetSecurityInfo.c)
 *     NtfsFindTargetElements @ 0x1C00D05C4 (NtfsFindTargetElements.c)
 *     TxfFsctl @ 0x1C00DB49C (TxfFsctl.c)
 *     NtfsFsdCreate @ 0x1C0118310 (NtfsFsdCreate.c)
 *     NtfsCommonCleanup @ 0x1C011B520 (NtfsCommonCleanup.c)
 *     NtfsSetSparse @ 0x1C0124128 (NtfsSetSparse.c)
 *     NtfsSetCompression @ 0x1C0126734 (NtfsSetCompression.c)
 *     NtfsCommonFlushBuffers @ 0x1C012A4A0 (NtfsCommonFlushBuffers.c)
 *     NtfsQueryUsnJournal @ 0x1C012F730 (NtfsQueryUsnJournal.c)
 *     NtfsCommonQueryEa @ 0x1C012FA40 (NtfsCommonQueryEa.c)
 *     NtfsCommonSetEa @ 0x1C01312C0 (NtfsCommonSetEa.c)
 *     NtfsQueryStorageReserve @ 0x1C0134A54 (NtfsQueryStorageReserve.c)
 *     NtfsDefineStorageReserve @ 0x1C0135108 (NtfsDefineStorageReserve.c)
 *     NtfsOffloadRead @ 0x1C0141B2C (NtfsOffloadRead.c)
 *     NtfsSetPurgeFailureMode @ 0x1C0143BF4 (NtfsSetPurgeFailureMode.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C0146168 (NtfsWriteUsnCloseRecord.c)
 *     NtfsQueryFileRegions @ 0x1C0146DEC (NtfsQueryFileRegions.c)
 *     NtfsDeleteObjectId @ 0x1C01491A8 (NtfsDeleteObjectId.c)
 *     NtfsQueryAllocatedRanges @ 0x1C014AACC (NtfsQueryAllocatedRanges.c)
 *     NtfsGetObjectId @ 0x1C014C390 (NtfsGetObjectId.c)
 *     NtfsIsVolumeMounted @ 0x1C014CE04 (NtfsIsVolumeMounted.c)
 *     NtfsLockVolume @ 0x1C014FD00 (NtfsLockVolume.c)
 *     NtfsUnlockVolume @ 0x1C015005C (NtfsUnlockVolume.c)
 *     NtfsDismountVolume @ 0x1C0150594 (NtfsDismountVolume.c)
 *     NtfsGetStatistics @ 0x1C0153FE0 (NtfsGetStatistics.c)
 *     NtfsSetReparsePoint @ 0x1C0155B70 (NtfsSetReparsePoint.c)
 *     NtfsCommonSetVolumeInfo @ 0x1C01584E0 (NtfsCommonSetVolumeInfo.c)
 *     NtfsSetExtendedDasdIo @ 0x1C0159058 (NtfsSetExtendedDasdIo.c)
 *     NtfsCorruptionHandling @ 0x1C0175384 (NtfsCorruptionHandling.c)
 *     NtfsMarkHandle @ 0x1C0176064 (NtfsMarkHandle.c)
 *     NtfsFileLevelTrim @ 0x1C0176BC4 (NtfsFileLevelTrim.c)
 *     NtfsIsVolumeDirty @ 0x1C017DE18 (NtfsIsVolumeDirty.c)
 *     NtfsSendFileTypeNotification @ 0x1C017E2E8 (NtfsSendFileTypeNotification.c)
 *     NtfsQueryRetrievalPointers @ 0x1C017ED54 (NtfsQueryRetrievalPointers.c)
 *     NtfsSetBootloaderAccessed @ 0x1C017F03C (NtfsSetBootloaderAccessed.c)
 *     NtfsGetCompression @ 0x1C017F114 (NtfsGetCompression.c)
 *     TxfCleanTxfDir @ 0x1C0189064 (TxfCleanTxfDir.c)
 *     NtfsGetVolumeData @ 0x1C018990C (NtfsGetVolumeData.c)
 *     NtfsDeleteUsnJournal @ 0x1C0189E44 (NtfsDeleteUsnJournal.c)
 *     NtfsPostProcessEncryptedCreate @ 0x1C01DD654 (NtfsPostProcessEncryptedCreate.c)
 *     NtfsCommonDeviceControl @ 0x1C01DE970 (NtfsCommonDeviceControl.c)
 *     NtfsDefragFile @ 0x1C01DF324 (NtfsDefragFile.c)
 *     NtfsPerformHotFix @ 0x1C01E40A0 (NtfsPerformHotFix.c)
 *     NtfsReadFromPlex @ 0x1C01E6498 (NtfsReadFromPlex.c)
 *     NtfsChangeVolumeSize @ 0x1C01ED734 (NtfsChangeVolumeSize.c)
 *     NtfsCheckForSection @ 0x1C01EFBE8 (NtfsCheckForSection.c)
 *     NtfsCleanVolumeMetadata @ 0x1C01EFEAC (NtfsCleanVolumeMetadata.c)
 *     NtfsCreateUsnJournal @ 0x1C01F0444 (NtfsCreateUsnJournal.c)
 *     NtfsEncryptionFsctl @ 0x1C01F0A78 (NtfsEncryptionFsctl.c)
 *     NtfsEnumerateUsnData @ 0x1C01F18C4 (NtfsEnumerateUsnData.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C01F1F50 (NtfsFindFilesOwnedBySid.c)
 *     NtfsGetBootAreaInfo @ 0x1C01F2610 (NtfsGetBootAreaInfo.c)
 *     NtfsGetMftRecord @ 0x1C01F28B8 (NtfsGetMftRecord.c)
 *     NtfsGetRetrievalPointerBase @ 0x1C01F2FD4 (NtfsGetRetrievalPointerBase.c)
 *     NtfsGetStatisticsEx @ 0x1C01F3284 (NtfsGetStatisticsEx.c)
 *     NtfsGetVolumeBitmap @ 0x1C01F398C (NtfsGetVolumeBitmap.c)
 *     NtfsInitiateFileMetadataOptimization @ 0x1C01F42CC (NtfsInitiateFileMetadataOptimization.c)
 *     NtfsLookupStreamFromCluster @ 0x1C01F49AC (NtfsLookupStreamFromCluster.c)
 *     NtfsMarkVolumeDirty @ 0x1C01F4FB8 (NtfsMarkVolumeDirty.c)
 *     NtfsOffloadWrite @ 0x1C01F547C (NtfsOffloadWrite.c)
 *     NtfsQueryBadRanges @ 0x1C01F6AD0 (NtfsQueryBadRanges.c)
 *     NtfsQueryDirectAccessExtents @ 0x1C01F79E4 (NtfsQueryDirectAccessExtents.c)
 *     NtfsQueryFileLayout @ 0x1C01F7DE8 (NtfsQueryFileLayout.c)
 *     NtfsQueryFileMetadataOptimization @ 0x1C01F92B4 (NtfsQueryFileMetadataOptimization.c)
 *     NtfsQueryPersistentVolumeState @ 0x1C01FA0C4 (NtfsQueryPersistentVolumeState.c)
 *     NtfsQueryRegionInfo @ 0x1C01FA504 (NtfsQueryRegionInfo.c)
 *     NtfsQueryStorageClasses @ 0x1C01FA980 (NtfsQueryStorageClasses.c)
 *     NtfsQueryVolumeNumaInfo @ 0x1C01FAC08 (NtfsQueryVolumeNumaInfo.c)
 *     NtfsReadRawEncrypted @ 0x1C01FAF88 (NtfsReadRawEncrypted.c)
 *     NtfsRearrangeFile @ 0x1C01FC40C (NtfsRearrangeFile.c)
 *     NtfsRepairCopies @ 0x1C01FD090 (NtfsRepairCopies.c)
 *     NtfsResetVolsnapBehaviorForVolume @ 0x1C01FE800 (NtfsResetVolsnapBehaviorForVolume.c)
 *     NtfsScrubData @ 0x1C01FEB94 (NtfsScrubData.c)
 *     NtfsSetBreakOnCorrupt @ 0x1C02010E8 (NtfsSetBreakOnCorrupt.c)
 *     NtfsSetDaxAllocAlignmentHint @ 0x1C02011F0 (NtfsSetDaxAllocAlignmentHint.c)
 *     NtfsSetEncryption @ 0x1C0201A34 (NtfsSetEncryption.c)
 *     NtfsSetPersistentVolumeState @ 0x1C0204C74 (NtfsSetPersistentVolumeState.c)
 *     NtfsSetShortNameBehavior @ 0x1C02052A4 (NtfsSetShortNameBehavior.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C02055F8 (NtfsSetZeroOnDeallocate.c)
 *     NtfsShuffleFile @ 0x1C0205C30 (NtfsShuffleFile.c)
 *     NtfsSparseOverAllocate @ 0x1C02075E8 (NtfsSparseOverAllocate.c)
 *     NtfsToggleTraceVolume @ 0x1C0207A3C (NtfsToggleTraceVolume.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C0207B9C (NtfsUsnTrackModifiedRanges.c)
 *     NtfsWriteRawEncrypted @ 0x1C0208A38 (NtfsWriteRawEncrypted.c)
 *     NtfsWriteUsnReason @ 0x1C020A504 (NtfsWriteUsnReason.c)
 *     NtfsCommonLockControl @ 0x1C020C3B8 (NtfsCommonLockControl.c)
 *     NtfsSetObjectId @ 0x1C020DF38 (NtfsSetObjectId.c)
 *     NtfsSetObjectIdExtendedInfo @ 0x1C020E1E4 (NtfsSetObjectIdExtendedInfo.c)
 *     NtfsCommonQueryQuota @ 0x1C020E9A0 (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1C020EE80 (NtfsCommonSetQuota.c)
 *     NtfsDeleteReparsePoint @ 0x1C021425C (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePointEx @ 0x1C021542C (NtfsSetReparsePointEx.c)
 *     NtfsGlobalSdUpdate @ 0x1C02178A4 (NtfsGlobalSdUpdate.c)
 *     NtfsDeleteStorageReserve @ 0x1C0228F1C (NtfsDeleteStorageReserve.c)
 *     TxfRedoCreateAttr @ 0x1C0245134 (TxfRedoCreateAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C0247AE8 (TxfRedoRemoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C0248444 (TxfRedoRenameStream.c)
 *     TxfUndoCreateAttr @ 0x1C0250E88 (TxfUndoCreateAttr.c)
 *     TxfUndoRenameStream @ 0x1C0253D48 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 */

__int64 __fastcall NtfsDecodeFileObject(int a1, __int64 a2, __int64 a3, _QWORD *a4, __int64 a5, __int64 a6, char a7)
{
  __int64 v7; // rax
  int v9; // ecx

  v7 = *(_QWORD *)(a2 + 24);
  *(_QWORD *)a5 = v7;
  if ( v7 )
  {
    *(_QWORD *)a3 = *(_QWORD *)(v7 + 176);
    *(_QWORD *)a6 = *(_QWORD *)(a2 + 32);
    *a4 = *(_QWORD *)(*(_QWORD *)a5 + 168LL);
    if ( a7 )
    {
      v9 = *(_DWORD *)(*(_QWORD *)a3 + 4LL);
      if ( (v9 & 1) == 0 && (!*(_QWORD *)a6 || *(_BYTE *)(*(_QWORD *)a6 + 88LL) != 4 || (v9 & 2) == 0) )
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
