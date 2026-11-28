/*
 * XREFs of NtfsDecodeFileObject @ 0x1C000D6EC
 * Callers:
 *     NtfsQueryDirectAccessExtents @ 0x1C00418E0 (NtfsQueryDirectAccessExtents.c)
 *     NtfsGetRepairState @ 0x1C0048438 (NtfsGetRepairState.c)
 *     NtfsInitiateRepair @ 0x1C00486DC (NtfsInitiateRepair.c)
 *     NtfsSetRepairState @ 0x1C0049F6C (NtfsSetRepairState.c)
 *     NtfsWaitForRepair @ 0x1C004B20C (NtfsWaitForRepair.c)
 *     NtfsFindTargetElements @ 0x1C00A99C4 (NtfsFindTargetElements.c)
 *     NtfsSetSparse @ 0x1C00B0948 (NtfsSetSparse.c)
 *     NtfsSetCompression @ 0x1C00B16CC (NtfsSetCompression.c)
 *     NtfsCommonSetEa @ 0x1C00B20D4 (NtfsCommonSetEa.c)
 *     NtfsCommonFlushBuffers @ 0x1C00CBD3C (NtfsCommonFlushBuffers.c)
 *     NtfsCommonQueryEa @ 0x1C00CD050 (NtfsCommonQueryEa.c)
 *     NtfsGetReparsePoint @ 0x1C00CEDC4 (NtfsGetReparsePoint.c)
 *     NtfsReadUsnJournal @ 0x1C00CF3D0 (NtfsReadUsnJournal.c)
 *     NtfsOffloadRead @ 0x1C00E31C8 (NtfsOffloadRead.c)
 *     NtfsPrefetchFile @ 0x1C00E4A10 (NtfsPrefetchFile.c)
 *     NtfsFsdCreate @ 0x1C00FF460 (NtfsFsdCreate.c)
 *     NtfsIsVolumeMounted @ 0x1C010EAE8 (NtfsIsVolumeMounted.c)
 *     NtfsSetPurgeFailureMode @ 0x1C011582C (NtfsSetPurgeFailureMode.c)
 *     NtfsQueryUsnJournal @ 0x1C0115E18 (NtfsQueryUsnJournal.c)
 *     NtfsQueryAllocatedRanges @ 0x1C0118068 (NtfsQueryAllocatedRanges.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C0118DCC (NtfsWriteUsnCloseRecord.c)
 *     NtfsGetCompression @ 0x1C0119B28 (NtfsGetCompression.c)
 *     NtfsDeleteObjectId @ 0x1C011AA34 (NtfsDeleteObjectId.c)
 *     NtfsGetObjectId @ 0x1C011AEA4 (NtfsGetObjectId.c)
 *     NtfsCreateOrGetObjectId @ 0x1C011AF94 (NtfsCreateOrGetObjectId.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C011B5D4 (NtfsCommonSetSecurityInfo.c)
 *     NtfsSendFileTypeNotification @ 0x1C011E194 (NtfsSendFileTypeNotification.c)
 *     NtfsFileLevelTrim @ 0x1C011E854 (NtfsFileLevelTrim.c)
 *     NtfsQueryRetrievalPointers @ 0x1C011FC80 (NtfsQueryRetrievalPointers.c)
 *     NtfsSetBootloaderAccessed @ 0x1C011FF54 (NtfsSetBootloaderAccessed.c)
 *     NtfsCorruptionHandling @ 0x1C0120024 (NtfsCorruptionHandling.c)
 *     NtfsIsVolumeDirty @ 0x1C0120D18 (NtfsIsVolumeDirty.c)
 *     NtfsLockVolume @ 0x1C0125FCC (NtfsLockVolume.c)
 *     NtfsUnlockVolume @ 0x1C0126308 (NtfsUnlockVolume.c)
 *     NtfsDismountVolume @ 0x1C01267D8 (NtfsDismountVolume.c)
 *     NtfsGetStatistics @ 0x1C012EE64 (NtfsGetStatistics.c)
 *     NtfsQueryFileRegions @ 0x1C012FED4 (NtfsQueryFileRegions.c)
 *     TxfFsctl @ 0x1C0130658 (TxfFsctl.c)
 *     NtfsCommonSetVolumeInfo @ 0x1C013925C (NtfsCommonSetVolumeInfo.c)
 *     NtfsSetExtendedDasdIo @ 0x1C013B1DC (NtfsSetExtendedDasdIo.c)
 *     NtfsMarkHandle @ 0x1C01580AC (NtfsMarkHandle.c)
 *     TxfCleanTxfDir @ 0x1C01667FC (TxfCleanTxfDir.c)
 *     NtfsPostProcessEncryptedCreate @ 0x1C01AF2F4 (NtfsPostProcessEncryptedCreate.c)
 *     NtfsCommonDeviceControl @ 0x1C01B04B0 (NtfsCommonDeviceControl.c)
 *     NtfsDefragFile @ 0x1C01B0D88 (NtfsDefragFile.c)
 *     NtfsPerformHotFix @ 0x1C01B56C0 (NtfsPerformHotFix.c)
 *     NtfsReadFromPlex @ 0x1C01B6804 (NtfsReadFromPlex.c)
 *     NtfsChangeVolumeSize @ 0x1C01BCA54 (NtfsChangeVolumeSize.c)
 *     NtfsCheckForSection @ 0x1C01BEB0C (NtfsCheckForSection.c)
 *     NtfsCleanVolumeMetadata @ 0x1C01BEDCC (NtfsCleanVolumeMetadata.c)
 *     NtfsCreateUsnJournal @ 0x1C01BF248 (NtfsCreateUsnJournal.c)
 *     NtfsEncryptionFsctl @ 0x1C01BF79C (NtfsEncryptionFsctl.c)
 *     NtfsEnumerateUsnData @ 0x1C01BFF18 (NtfsEnumerateUsnData.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C01C0564 (NtfsFindFilesOwnedBySid.c)
 *     NtfsGetBootAreaInfo @ 0x1C01C0BAC (NtfsGetBootAreaInfo.c)
 *     NtfsGetMftRecord @ 0x1C01C0E48 (NtfsGetMftRecord.c)
 *     NtfsGetRetrievalPointerBase @ 0x1C01C1528 (NtfsGetRetrievalPointerBase.c)
 *     NtfsGetRetrievalPointers @ 0x1C01C17CC (NtfsGetRetrievalPointers.c)
 *     NtfsGetStatisticsEx @ 0x1C01C1FD8 (NtfsGetStatisticsEx.c)
 *     NtfsGetVolumeBitmap @ 0x1C01C26D4 (NtfsGetVolumeBitmap.c)
 *     NtfsGetVolumeData @ 0x1C01C2E28 (NtfsGetVolumeData.c)
 *     NtfsInitiateFileMetadataOptimization @ 0x1C01C3614 (NtfsInitiateFileMetadataOptimization.c)
 *     NtfsLookupStreamFromCluster @ 0x1C01C3CC4 (NtfsLookupStreamFromCluster.c)
 *     NtfsMarkVolumeDirty @ 0x1C01C4298 (NtfsMarkVolumeDirty.c)
 *     NtfsOffloadWrite @ 0x1C01C472C (NtfsOffloadWrite.c)
 *     NtfsQueryBadRanges @ 0x1C01C5D64 (NtfsQueryBadRanges.c)
 *     NtfsQueryFileLayout @ 0x1C01C6C1C (NtfsQueryFileLayout.c)
 *     NtfsQueryFileMetadataOptimization @ 0x1C01C7F04 (NtfsQueryFileMetadataOptimization.c)
 *     NtfsQueryPersistentVolumeState @ 0x1C01C8C90 (NtfsQueryPersistentVolumeState.c)
 *     NtfsQueryRegionInfo @ 0x1C01C9094 (NtfsQueryRegionInfo.c)
 *     NtfsQueryStorageClasses @ 0x1C01C9504 (NtfsQueryStorageClasses.c)
 *     NtfsQueryVolumeNumaInfo @ 0x1C01C978C (NtfsQueryVolumeNumaInfo.c)
 *     NtfsReadRawEncrypted @ 0x1C01C9AEC (NtfsReadRawEncrypted.c)
 *     NtfsRepairCopies @ 0x1C01CAEE0 (NtfsRepairCopies.c)
 *     NtfsResetVolsnapBehaviorForVolume @ 0x1C01CC5E4 (NtfsResetVolsnapBehaviorForVolume.c)
 *     NtfsScrubData @ 0x1C01CC968 (NtfsScrubData.c)
 *     NtfsSetBreakOnCorrupt @ 0x1C01CEE20 (NtfsSetBreakOnCorrupt.c)
 *     NtfsSetDaxAllocAlignmentHint @ 0x1C01CEF28 (NtfsSetDaxAllocAlignmentHint.c)
 *     NtfsSetEncryption @ 0x1C01CF6AC (NtfsSetEncryption.c)
 *     NtfsSetPersistentVolumeState @ 0x1C01D257C (NtfsSetPersistentVolumeState.c)
 *     NtfsSetShortNameBehavior @ 0x1C01D2B14 (NtfsSetShortNameBehavior.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C01D2E5C (NtfsSetZeroOnDeallocate.c)
 *     NtfsSparseOverAllocate @ 0x1C01D3484 (NtfsSparseOverAllocate.c)
 *     NtfsToggleTraceVolume @ 0x1C01D38E0 (NtfsToggleTraceVolume.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C01D3A34 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsWriteRawEncrypted @ 0x1C01D480C (NtfsWriteRawEncrypted.c)
 *     NtfsWriteUsnReason @ 0x1C01D6178 (NtfsWriteUsnReason.c)
 *     NtfsZeroRange @ 0x1C01D66A8 (NtfsZeroRange.c)
 *     NtfsCommonLockControl @ 0x1C01D82A8 (NtfsCommonLockControl.c)
 *     NtfsSetObjectId @ 0x1C01D9CF8 (NtfsSetObjectId.c)
 *     NtfsSetObjectIdExtendedInfo @ 0x1C01D9F9C (NtfsSetObjectIdExtendedInfo.c)
 *     NtfsCommonQueryQuota @ 0x1C01DA6D4 (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1C01DAB88 (NtfsCommonSetQuota.c)
 *     NtfsDeleteReparsePoint @ 0x1C01DF950 (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePoint @ 0x1C01E09F0 (NtfsSetReparsePoint.c)
 *     NtfsGlobalSdUpdate @ 0x1C01E6354 (NtfsGlobalSdUpdate.c)
 *     TxfRedoCreateAttr @ 0x1C0210144 (TxfRedoCreateAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C02128FC (TxfRedoRemoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C0213220 (TxfRedoRenameStream.c)
 *     TxfUndoCreateAttr @ 0x1C021B780 (TxfUndoCreateAttr.c)
 *     TxfUndoRenameStream @ 0x1C021E4F8 (TxfUndoRenameStream.c)
 *     NtfsDeleteUsnJournal @ 0x1C021FA64 (NtfsDeleteUsnJournal.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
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
