/*
 * XREFs of NtfsAcquireSharedFcb @ 0x1C000A130
 * Callers:
 *     NtfsPrepareComplexBuffers @ 0x1C0005684 (NtfsPrepareComplexBuffers.c)
 *     NtfsLookupAllocation @ 0x1C000D8A8 (NtfsLookupAllocation.c)
 *     NtfsReserveClusters @ 0x1C0011914 (NtfsReserveClusters.c)
 *     NtfsVolumeDasdIo @ 0x1C00296E4 (NtfsVolumeDasdIo.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1C002E978 (NtfsGrowMftsAttributeListAllocation.c)
 *     NtfsQueryDirectAccessExtents @ 0x1C00457E4 (NtfsQueryDirectAccessExtents.c)
 *     TxfClearDir @ 0x1C00541F8 (TxfClearDir.c)
 *     NtfsGatherAllocationInformationEx @ 0x1C0059E60 (NtfsGatherAllocationInformationEx.c)
 *     NtfsHandlePosixDeleteOfMemoryMappedFile @ 0x1C00AD0E4 (NtfsHandlePosixDeleteOfMemoryMappedFile.c)
 *     NtfsGetAttributeListSize @ 0x1C00B44FC (NtfsGetAttributeListSize.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00B66A8 (NtfsPreloadAllocationInternal.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00BA630 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsQueryDirectory @ 0x1C00BB800 (NtfsQueryDirectory.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00C38E8 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsOpenFile @ 0x1C00C3B30 (NtfsOpenFile.c)
 *     NtfsCommonQueryInformation @ 0x1C00D00D0 (NtfsCommonQueryInformation.c)
 *     NtfsCommonQueryEa @ 0x1C00E3720 (NtfsCommonQueryEa.c)
 *     NtfsOplockRequest @ 0x1C00E6EBC (NtfsOplockRequest.c)
 *     NtfsReadFileUsnData @ 0x1C00E74DC (NtfsReadFileUsnData.c)
 *     NtfsQueryUsnJournal @ 0x1C00E81F8 (NtfsQueryUsnJournal.c)
 *     NtfsPrefetchFile @ 0x1C00E9AE0 (NtfsPrefetchFile.c)
 *     NtfsGetObjectIdInternal @ 0x1C00EF7D8 (NtfsGetObjectIdInternal.c)
 *     NtfsGetObjectIdExtendedInfo @ 0x1C00EF998 (NtfsGetObjectIdExtendedInfo.c)
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C00F05DC (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 *     NtOfsReadRecords @ 0x1C00F0C30 (NtOfsReadRecords.c)
 *     NtfsCommonCleanup @ 0x1C00FE220 (NtfsCommonCleanup.c)
 *     NtfsGetReparsePointValue @ 0x1C011F270 (NtfsGetReparsePointValue.c)
 *     NtfsFastLock @ 0x1C0123B40 (NtfsFastLock.c)
 *     NtfsNotifyChangeDirectory @ 0x1C01290FC (NtfsNotifyChangeDirectory.c)
 *     NtfsTelemetryVolumeInfo @ 0x1C012B6F8 (NtfsTelemetryVolumeInfo.c)
 *     NtfsQueryFileRegions @ 0x1C012E174 (NtfsQueryFileRegions.c)
 *     NtfsGetCompression @ 0x1C012FD28 (NtfsGetCompression.c)
 *     NtfsOpenFcbById @ 0x1C0130804 (NtfsOpenFcbById.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C01314B0 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsGatherAllocationInformation @ 0x1C0131A10 (NtfsGatherAllocationInformation.c)
 *     NtfsTelemetryLogFileObjectInfo @ 0x1C01320D0 (NtfsTelemetryLogFileObjectInfo.c)
 *     NtfsTryOpenFcb @ 0x1C013D558 (NtfsTryOpenFcb.c)
 *     TxfFsctlGetMetadataInfo @ 0x1C01403A0 (TxfFsctlGetMetadataInfo.c)
 *     TxfFsctlQueryRmInformation @ 0x1C0141620 (TxfFsctlQueryRmInformation.c)
 *     NtfsAcquireAllFiles @ 0x1C01424A4 (NtfsAcquireAllFiles.c)
 *     TxfCreateTxfVscb @ 0x1C0144E38 (TxfCreateTxfVscb.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C014DCA0 (TxfPrepareFileForTxfLogging.c)
 *     TxfMakeRmLive @ 0x1C01590F8 (TxfMakeRmLive.c)
 *     TxfMergeTopsDefaultSettingsWithSpecifiedSettings @ 0x1C0159790 (TxfMergeTopsDefaultSettingsWithSpecifiedSettings.c)
 *     TxfScanForHighestTxfFileId @ 0x1C0159B90 (TxfScanForHighestTxfFileId.c)
 *     TxfStartRm @ 0x1C015ADBC (TxfStartRm.c)
 *     NtfsQueryViewIndex @ 0x1C016ABE8 (NtfsQueryViewIndex.c)
 *     NtfsInitializeSecurity @ 0x1C016C39C (NtfsInitializeSecurity.c)
 *     NtOfsFindLastRecord @ 0x1C016C9B4 (NtOfsFindLastRecord.c)
 *     NtfsGetOwnerId @ 0x1C016CCB0 (NtfsGetOwnerId.c)
 *     TxfScavengeTxfIds @ 0x1C016E850 (TxfScavengeTxfIds.c)
 *     NtfsIsVolumeDirty @ 0x1C017798C (NtfsIsVolumeDirty.c)
 *     NtfsTagFileForStorageNotification @ 0x1C0178168 (NtfsTagFileForStorageNotification.c)
 *     NtfsPrepareForCriticalIo @ 0x1C0179A80 (NtfsPrepareForCriticalIo.c)
 *     TxfCleanTxfDir @ 0x1C0184768 (TxfCleanTxfDir.c)
 *     TxfEnumerateTxfDir @ 0x1C01850D4 (TxfEnumerateTxfDir.c)
 *     NtfsCorruptLogPeekRecord @ 0x1C01C09A8 (NtfsCorruptLogPeekRecord.c)
 *     NtfsBuildNormalizedName2 @ 0x1C01C60EC (NtfsBuildNormalizedName2.c)
 *     NtfsLookupObjectId @ 0x1C01CB210 (NtfsLookupObjectId.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01CF5F0 (NtfsEncryptDecryptOnline.c)
 *     NtfsReadFromPlex @ 0x1C01D2BF4 (NtfsReadFromPlex.c)
 *     NtfsGetMftRecord @ 0x1C01DF614 (NtfsGetMftRecord.c)
 *     NtfsGetVolumeBitmap @ 0x1C01E06E0 (NtfsGetVolumeBitmap.c)
 *     NtfsQueryBadRanges @ 0x1C01E3F04 (NtfsQueryBadRanges.c)
 *     NtfsQueryFileMetadataOptimization @ 0x1C01E62D8 (NtfsQueryFileMetadataOptimization.c)
 *     NtfsRollBackPageFileSize @ 0x1C01EBA78 (NtfsRollBackPageFileSize.c)
 *     NtfsSparseOverAllocate @ 0x1C01F45E4 (NtfsSparseOverAllocate.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C01F8E1C (NtfsGetIndexEntryValueFromHint.c)
 *     NtfsCommonLockControl @ 0x1C01F9698 (NtfsCommonLockControl.c)
 *     NtfsGetRemainingQuota @ 0x1C01FE60C (NtfsGetRemainingQuota.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C020CBD8 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C020DB40 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C020F958 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C0211640 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C0212448 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     NtfsVerifyAndFixSecurityId @ 0x1C021ADD4 (NtfsVerifyAndFixSecurityId.c)
 *     TxfFsctlGetTransactedVersion @ 0x1C0228E0C (TxfFsctlGetTransactedVersion.c)
 *     TxfFsctlReadBackupInformation @ 0x1C0229C88 (TxfFsctlReadBackupInformation.c)
 *     TxfOpenByNameInParentWithHandleCache @ 0x1C022B698 (TxfOpenByNameInParentWithHandleCache.c)
 *     TxfOpenFileCheckIdNoncached @ 0x1C022BDCC (TxfOpenFileCheckIdNoncached.c)
 *     TxfLogOldStreamData @ 0x1C022FCC0 (TxfLogOldStreamData.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C0238F54 (TxfRebuildTxfStructuresForRecovery.c)
 *     TxfRedoCreateBackupFile @ 0x1C023A020 (TxfRedoCreateBackupFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 */

char __fastcall NtfsAcquireSharedFcb(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  unsigned int v8; // r15d
  int v9; // ebp
  BOOLEAN v10; // dl
  __int64 v11; // rcx
  struct _ERESOURCE *v13; // rcx

  v8 = -1073741608;
  v9 = a4 & 2;
  if ( (a4 & 2) != 0 )
  {
    v10 = 0;
  }
  else if ( (a4 & 4) != 0 )
  {
    v10 = 1;
  }
  else
  {
    v10 = *(_BYTE *)(a1 + 8) & 1;
  }
  if ( *(_WORD *)a2 == 1794 )
    v11 = a2;
  else
    v11 = *(_QWORD *)(a2 + 168);
  if ( !ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v11 + 104) + 64LL), v10) )
  {
    if ( v9 )
      return 0;
LABEL_16:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v8, 1902563LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v8, 1902565LL);
    NtfsRaiseStatusInternal(a1, v8, 0, 0, 1902565LL);
  }
  if ( (a4 & 1) == 0 && ((*(_DWORD *)(a2 + 4) & 1) != 0 || a3 && (*(_DWORD *)(a3 + 496) & 0x40) != 0) )
  {
    if ( *(_WORD *)a2 == 1794 )
      v13 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 104) + 64LL);
    else
      v13 = *(struct _ERESOURCE **)(a2 + 8);
    ExReleaseResourceLite(v13);
    v8 = -1073741533;
    goto LABEL_16;
  }
  if ( *(_QWORD *)(a2 + 80) )
    ++*(_WORD *)(a2 + 32);
  return 1;
}
