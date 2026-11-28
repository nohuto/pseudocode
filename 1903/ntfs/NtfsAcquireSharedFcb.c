/*
 * XREFs of NtfsAcquireSharedFcb @ 0x1C00158E0
 * Callers:
 *     NtfsPrepareComplexBuffers @ 0x1C0002648 (NtfsPrepareComplexBuffers.c)
 *     NtfsLookupAllocation @ 0x1C001241C (NtfsLookupAllocation.c)
 *     NtfsReserveClusters @ 0x1C0020540 (NtfsReserveClusters.c)
 *     NtfsVolumeDasdIo @ 0x1C002A6D8 (NtfsVolumeDasdIo.c)
 *     TxfClearDir @ 0x1C00542F8 (TxfClearDir.c)
 *     NtfsGatherAllocationInformationEx @ 0x1C005A2C0 (NtfsGatherAllocationInformationEx.c)
 *     NtfsPrefetchFile @ 0x1C00B2EF0 (NtfsPrefetchFile.c)
 *     NtfsGetAttributeListSize @ 0x1C00B5C90 (NtfsGetAttributeListSize.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00BB460 (NtfsPreloadAllocationInternal.c)
 *     NtfsGatherAllocationInformation @ 0x1C00C1F8C (NtfsGatherAllocationInformation.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C00C21F0 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsGetObjectIdInternal @ 0x1C00CB3F4 (NtfsGetObjectIdInternal.c)
 *     NtfsGetObjectIdExtendedInfo @ 0x1C00CB558 (NtfsGetObjectIdExtendedInfo.c)
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C00CC118 (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 *     NtOfsReadRecords @ 0x1C00CC6C0 (NtOfsReadRecords.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C00D4B24 (TxfPrepareFileForTxfLogging.c)
 *     NtfsOpenFcbById @ 0x1C00D6858 (NtfsOpenFcbById.c)
 *     NtfsTryOpenFcb @ 0x1C00D730C (NtfsTryOpenFcb.c)
 *     TxfFsctlGetMetadataInfo @ 0x1C00DB6E8 (TxfFsctlGetMetadataInfo.c)
 *     TxfFsctlQueryRmInformation @ 0x1C00DC924 (TxfFsctlQueryRmInformation.c)
 *     NtfsOpenFile @ 0x1C00F12B0 (NtfsOpenFile.c)
 *     NtfsQueryDirectory @ 0x1C0100530 (NtfsQueryDirectory.c)
 *     NtfsWalkUpTree @ 0x1C01063D0 (NtfsWalkUpTree.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C01072C0 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C0109B10 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsCommonQueryInformation @ 0x1C0118F90 (NtfsCommonQueryInformation.c)
 *     NtfsCommonCleanup @ 0x1C011B520 (NtfsCommonCleanup.c)
 *     NtfsOplockRequest @ 0x1C012CF9C (NtfsOplockRequest.c)
 *     NtfsReadFileUsnData @ 0x1C012D5B4 (NtfsReadFileUsnData.c)
 *     NtfsQueryUsnJournal @ 0x1C012F730 (NtfsQueryUsnJournal.c)
 *     NtfsTelemetryVolumeInfo @ 0x1C01318CC (NtfsTelemetryVolumeInfo.c)
 *     NtfsGetReparsePointValue @ 0x1C013AAEC (NtfsGetReparsePointValue.c)
 *     NtfsFastLock @ 0x1C013D9A0 (NtfsFastLock.c)
 *     NtfsQueryFileRegions @ 0x1C0146DEC (NtfsQueryFileRegions.c)
 *     TxfCreateTxfVscb @ 0x1C014A14C (TxfCreateTxfVscb.c)
 *     NtfsTelemetryLogFileObjectInfo @ 0x1C014DAE0 (NtfsTelemetryLogFileObjectInfo.c)
 *     NtfsAcquireAllFiles @ 0x1C0155190 (NtfsAcquireAllFiles.c)
 *     NtfsQueryViewIndex @ 0x1C016DDFC (NtfsQueryViewIndex.c)
 *     TxfStartRm @ 0x1C016EF1C (TxfStartRm.c)
 *     TxfMakeRmLive @ 0x1C0171C1C (TxfMakeRmLive.c)
 *     TxfMergeTopsDefaultSettingsWithSpecifiedSettings @ 0x1C01722BC (TxfMergeTopsDefaultSettingsWithSpecifiedSettings.c)
 *     TxfScanForHighestTxfFileId @ 0x1C01726C0 (TxfScanForHighestTxfFileId.c)
 *     NtfsInitializeSecurity @ 0x1C01743B8 (NtfsInitializeSecurity.c)
 *     NtOfsFindLastRecord @ 0x1C0174A04 (NtOfsFindLastRecord.c)
 *     NtfsGetOwnerId @ 0x1C0174CF8 (NtfsGetOwnerId.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1C017C3CC (NtfsGrowMftsAttributeListAllocation.c)
 *     TxfScavengeTxfIds @ 0x1C017CD14 (TxfScavengeTxfIds.c)
 *     NtfsIsVolumeDirty @ 0x1C017DE18 (NtfsIsVolumeDirty.c)
 *     NtfsTagFileForStorageNotification @ 0x1C017E668 (NtfsTagFileForStorageNotification.c)
 *     NtfsPrepareForCriticalIo @ 0x1C017EA08 (NtfsPrepareForCriticalIo.c)
 *     NtfsGetCompression @ 0x1C017F114 (NtfsGetCompression.c)
 *     TxfCleanTxfDir @ 0x1C0189064 (TxfCleanTxfDir.c)
 *     TxfEnumerateTxfDir @ 0x1C018A610 (TxfEnumerateTxfDir.c)
 *     NtfsCorruptLogPeekRecord @ 0x1C01D30D0 (NtfsCorruptLogPeekRecord.c)
 *     NtfsBuildNormalizedName2 @ 0x1C01D8748 (NtfsBuildNormalizedName2.c)
 *     NtfsLookupObjectId @ 0x1C01DD2A0 (NtfsLookupObjectId.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01E18B4 (NtfsEncryptDecryptOnline.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1C01E533C (NtfsQueryDaxExtentsInternal.c)
 *     NtfsReadFromPlex @ 0x1C01E6498 (NtfsReadFromPlex.c)
 *     NtfsGetMftRecord @ 0x1C01F28B8 (NtfsGetMftRecord.c)
 *     NtfsGetVolumeBitmap @ 0x1C01F398C (NtfsGetVolumeBitmap.c)
 *     NtfsQueryBadRanges @ 0x1C01F6AD0 (NtfsQueryBadRanges.c)
 *     NtfsQueryFileMetadataOptimization @ 0x1C01F92B4 (NtfsQueryFileMetadataOptimization.c)
 *     NtfsRollBackPageFileSize @ 0x1C01FEAFC (NtfsRollBackPageFileSize.c)
 *     NtfsSparseOverAllocate @ 0x1C02075E8 (NtfsSparseOverAllocate.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C020BA4C (NtfsGetIndexEntryValueFromHint.c)
 *     NtfsCommonLockControl @ 0x1C020C3B8 (NtfsCommonLockControl.c)
 *     NtfsGetRemainingQuota @ 0x1C0211174 (NtfsGetRemainingQuota.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C02197B8 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C021A728 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C021C564 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C021E2A0 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C021F0B4 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     NtfsVerifyAndFixSecurityId @ 0x1C0227750 (NtfsVerifyAndFixSecurityId.c)
 *     TxfFsctlGetTransactedVersion @ 0x1C02345E8 (TxfFsctlGetTransactedVersion.c)
 *     TxfFsctlReadBackupInformation @ 0x1C023546C (TxfFsctlReadBackupInformation.c)
 *     TxfOpenByNameInParentWithHandleCache @ 0x1C0236E80 (TxfOpenByNameInParentWithHandleCache.c)
 *     TxfOpenFileCheckIdNoncached @ 0x1C023759C (TxfOpenFileCheckIdNoncached.c)
 *     TxfLogOldStreamData @ 0x1C023B544 (TxfLogOldStreamData.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C0244760 (TxfRebuildTxfStructuresForRecovery.c)
 *     TxfRedoCreateBackupFile @ 0x1C024587C (TxfRedoCreateBackupFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 */

char __fastcall NtfsAcquireSharedFcb(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  unsigned int v8; // r15d
  int v9; // esi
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
      NtfsStatusTraceAndDebugInternal(0LL, v8, 1902562LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v8, 1902564LL);
    NtfsRaiseStatusInternal(a1, v8, 0, 0, 1902564LL);
    __debugbreak();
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
