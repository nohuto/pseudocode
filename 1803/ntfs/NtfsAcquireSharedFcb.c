/*
 * XREFs of NtfsAcquireSharedFcb @ 0x1C0019EB0
 * Callers:
 *     NtfsReserveClusters @ 0x1C0002E7C (NtfsReserveClusters.c)
 *     NtfsPrepareComplexBuffers @ 0x1C00046E0 (NtfsPrepareComplexBuffers.c)
 *     NtfsLookupAllocation @ 0x1C0009CA0 (NtfsLookupAllocation.c)
 *     NtfsVolumeDasdIo @ 0x1C00266B0 (NtfsVolumeDasdIo.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1C002B4C8 (NtfsGrowMftsAttributeListAllocation.c)
 *     NtfsQueryDirectAccessExtents @ 0x1C00418E0 (NtfsQueryDirectAccessExtents.c)
 *     TxfClearDir @ 0x1C004FEF4 (TxfClearDir.c)
 *     NtfsTelemetryVolumeInfo @ 0x1C00AE498 (NtfsTelemetryVolumeInfo.c)
 *     NtfsGetAttributeListSize @ 0x1C00B5CA4 (NtfsGetAttributeListSize.c)
 *     NtfsReadFileUsnData @ 0x1C00CE130 (NtfsReadFileUsnData.c)
 *     NtfsOplockRequest @ 0x1C00CE7EC (NtfsOplockRequest.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00D0B54 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsQueryDirectory @ 0x1C00D1BC0 (NtfsQueryDirectory.c)
 *     NtfsPrefetchFile @ 0x1C00E4A10 (NtfsPrefetchFile.c)
 *     NtfsPreloadAllocation @ 0x1C00EDD3C (NtfsPreloadAllocation.c)
 *     NtfsOpenFile @ 0x1C00F19D0 (NtfsOpenFile.c)
 *     NtfsCommonQueryInformation @ 0x1C0100020 (NtfsCommonQueryInformation.c)
 *     NtfsCommonCleanup @ 0x1C0106BB0 (NtfsCommonCleanup.c)
 *     NtfsGetReparsePointValue @ 0x1C010F96C (NtfsGetReparsePointValue.c)
 *     NtfsOpenFcbById @ 0x1C0110444 (NtfsOpenFcbById.c)
 *     NtfsFastLock @ 0x1C01123E0 (NtfsFastLock.c)
 *     NtfsQueryUsnJournal @ 0x1C0115E18 (NtfsQueryUsnJournal.c)
 *     NtfsGetCompression @ 0x1C0119B28 (NtfsGetCompression.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C011A1C4 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsGetObjectIdInternal @ 0x1C011B35C (NtfsGetObjectIdInternal.c)
 *     NtfsGetObjectIdExtendedInfo @ 0x1C011B4B8 (NtfsGetObjectIdExtendedInfo.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C011BDA4 (NtfsCacheSharedSecurityBySecurityId.c)
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C011CD24 (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 *     NtOfsReadRecords @ 0x1C011D2B8 (NtOfsReadRecords.c)
 *     NtfsTelemetryLogFileObjectInfo @ 0x1C011D880 (NtfsTelemetryLogFileObjectInfo.c)
 *     NtfsBuildNormalizedName2 @ 0x1C011DD20 (NtfsBuildNormalizedName2.c)
 *     NtfsTagFileForStorageNotification @ 0x1C011E4EC (NtfsTagFileForStorageNotification.c)
 *     NtfsPrepareForCriticalIo @ 0x1C011F95C (NtfsPrepareForCriticalIo.c)
 *     NtfsIsVolumeDirty @ 0x1C0120D18 (NtfsIsVolumeDirty.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01225E4 (TxfPrepareFileForTxfLogging.c)
 *     NtfsTryOpenFcb @ 0x1C012D194 (NtfsTryOpenFcb.c)
 *     NtfsQueryFileRegions @ 0x1C012FED4 (NtfsQueryFileRegions.c)
 *     NtfsAcquireAllFiles @ 0x1C0130384 (NtfsAcquireAllFiles.c)
 *     TxfFsctlGetMetadataInfo @ 0x1C01308B0 (TxfFsctlGetMetadataInfo.c)
 *     TxfFsctlQueryRmInformation @ 0x1C0131AD8 (TxfFsctlQueryRmInformation.c)
 *     TxfCreateTxfVscb @ 0x1C0134AA4 (TxfCreateTxfVscb.c)
 *     NtfsInitializeSecurity @ 0x1C014642C (NtfsInitializeSecurity.c)
 *     NtOfsFindLastRecord @ 0x1C0146A24 (NtOfsFindLastRecord.c)
 *     NtfsGetOwnerId @ 0x1C0146D20 (NtfsGetOwnerId.c)
 *     TxfMakeRmLive @ 0x1C014E2EC (TxfMakeRmLive.c)
 *     TxfMergeTopsDefaultSettingsWithSpecifiedSettings @ 0x1C014E948 (TxfMergeTopsDefaultSettingsWithSpecifiedSettings.c)
 *     TxfScanForHighestTxfFileId @ 0x1C014ED40 (TxfScanForHighestTxfFileId.c)
 *     TxfStartRm @ 0x1C014FEA4 (TxfStartRm.c)
 *     NtfsQueryViewIndex @ 0x1C015598C (NtfsQueryViewIndex.c)
 *     TxfScavengeTxfIds @ 0x1C0157698 (TxfScavengeTxfIds.c)
 *     TxfCleanTxfDir @ 0x1C01667FC (TxfCleanTxfDir.c)
 *     TxfEnumerateTxfDir @ 0x1C0167114 (TxfEnumerateTxfDir.c)
 *     NtfsCorruptLogPeekRecord @ 0x1C01A5278 (NtfsCorruptLogPeekRecord.c)
 *     NtfsLookupObjectId @ 0x1C01AEFB0 (NtfsLookupObjectId.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01B3178 (NtfsEncryptDecryptOnline.c)
 *     NtfsReadFromPlex @ 0x1C01B6804 (NtfsReadFromPlex.c)
 *     NtfsGetMftRecord @ 0x1C01C0E48 (NtfsGetMftRecord.c)
 *     NtfsGetVolumeBitmap @ 0x1C01C26D4 (NtfsGetVolumeBitmap.c)
 *     NtfsQueryBadRanges @ 0x1C01C5D64 (NtfsQueryBadRanges.c)
 *     NtfsQueryFileMetadataOptimization @ 0x1C01C7F04 (NtfsQueryFileMetadataOptimization.c)
 *     NtfsRollBackPageFileSize @ 0x1C01CC8D4 (NtfsRollBackPageFileSize.c)
 *     NtfsSparseOverAllocate @ 0x1C01D3484 (NtfsSparseOverAllocate.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C01D7A28 (NtfsGetIndexEntryValueFromHint.c)
 *     NtfsCommonLockControl @ 0x1C01D82A8 (NtfsCommonLockControl.c)
 *     NtfsGetRemainingQuota @ 0x1C01DCC74 (NtfsGetRemainingQuota.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C01E7CF0 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C01E8C00 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C01EA9A8 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C01EC5E8 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C01ED3C0 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     NtfsVerifyAndFixSecurityId @ 0x1C01F55B0 (NtfsVerifyAndFixSecurityId.c)
 *     TxfFsctlGetTransactedVersion @ 0x1C02005AC (TxfFsctlGetTransactedVersion.c)
 *     TxfFsctlReadBackupInformation @ 0x1C0201388 (TxfFsctlReadBackupInformation.c)
 *     TxfOpenByNameInParentWithHandleCache @ 0x1C0202CB0 (TxfOpenByNameInParentWithHandleCache.c)
 *     TxfOpenFileCheckIdNoncached @ 0x1C02033DC (TxfOpenFileCheckIdNoncached.c)
 *     TxfLogOldStreamData @ 0x1C0206F94 (TxfLogOldStreamData.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C020F800 (TxfRebuildTxfStructuresForRecovery.c)
 *     TxfRedoCreateBackupFile @ 0x1C021083C (TxfRedoCreateBackupFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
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
  if ( !ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v11 + 96) + 64LL), v10) )
  {
    if ( v9 )
      return 0;
LABEL_16:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v8, 1902493LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v8, 1902495LL);
    NtfsRaiseStatusInternal(a1, v8, 0, 0, 1902495LL);
  }
  if ( (a4 & 1) == 0 && ((*(_DWORD *)(a2 + 4) & 1) != 0 || a3 && (*(_DWORD *)(a3 + 496) & 0x40) != 0) )
  {
    if ( *(_WORD *)a2 == 1794 )
      v13 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 96) + 64LL);
    else
      v13 = *(struct _ERESOURCE **)(a2 + 8);
    ExReleaseResourceLite(v13);
    v8 = -1073741533;
    goto LABEL_16;
  }
  if ( *(_QWORD *)(a2 + 72) )
    ++*(_WORD *)(a2 + 32);
  return 1;
}
