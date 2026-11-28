/*
 * XREFs of NtfsExtendedCompleteRequestInternal @ 0x1C001A730
 * Callers:
 *     NtfsNonCachedIo @ 0x1C0007A10 (NtfsNonCachedIo.c)
 *     NtfsFsdWrite @ 0x1C000E2F0 (NtfsFsdWrite.c)
 *     NtfsCommonWrite @ 0x1C000E7A0 (NtfsCommonWrite.c)
 *     NtfsFsdRead @ 0x1C0016170 (NtfsFsdRead.c)
 *     NtfsCommonRead @ 0x1C0016540 (NtfsCommonRead.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C0019FC0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsProcessException @ 0x1C001CAF8 (NtfsProcessException.c)
 *     NtfsAddToWorkqueInternal @ 0x1C001E750 (NtfsAddToWorkqueInternal.c)
 *     NtfsFspDispatch @ 0x1C001FDE0 (NtfsFspDispatch.c)
 *     NtfsCompleteReadRequest @ 0x1C00235E8 (NtfsCompleteReadRequest.c)
 *     NtfsAsyncFileLevelTrimCompletionRoutine @ 0x1C0023B60 (NtfsAsyncFileLevelTrimCompletionRoutine.c)
 *     NtfsAsyncOffloadReadCompletionRoutine @ 0x1C0027770 (NtfsAsyncOffloadReadCompletionRoutine.c)
 *     NtfsSetInformationOplockComplete @ 0x1C00278F0 (NtfsSetInformationOplockComplete.c)
 *     NtfsPagingFileIo @ 0x1C002C028 (NtfsPagingFileIo.c)
 *     NtfsPagingFileIoWithNoAllocation @ 0x1C003EEA8 (NtfsPagingFileIoWithNoAllocation.c)
 *     NtfsAsyncOffloadWriteCompletionRoutine @ 0x1C0041520 (NtfsAsyncOffloadWriteCompletionRoutine.c)
 *     NtfsQueryDirectAccessExtents @ 0x1C00418E0 (NtfsQueryDirectAccessExtents.c)
 *     NtfsVerifyVolumeRequest @ 0x1C0042E84 (NtfsVerifyVolumeRequest.c)
 *     NtfsRepairObjectId @ 0x1C0046240 (NtfsRepairObjectId.c)
 *     NtfsGetRepairState @ 0x1C0048438 (NtfsGetRepairState.c)
 *     NtfsInitiateRepair @ 0x1C00486DC (NtfsInitiateRepair.c)
 *     NtfsSetRepairState @ 0x1C0049F6C (NtfsSetRepairState.c)
 *     NtfsWaitForRepair @ 0x1C004B20C (NtfsWaitForRepair.c)
 *     NtfsCancelDeleteUsnJournal @ 0x1C0054940 (NtfsCancelDeleteUsnJournal.c)
 *     NtfsCancelReadUsnJournal @ 0x1C0054A00 (NtfsCancelReadUsnJournal.c)
 *     NtfsAddToNewThread @ 0x1C0055448 (NtfsAddToNewThread.c)
 *     NtfsCancelOverflowRequest @ 0x1C00555C0 (NtfsCancelOverflowRequest.c)
 *     NtfsSetSparse @ 0x1C00B0948 (NtfsSetSparse.c)
 *     NtfsSetCompression @ 0x1C00B16CC (NtfsSetCompression.c)
 *     NtfsCommonSetEa @ 0x1C00B20D4 (NtfsCommonSetEa.c)
 *     NtfsCommonSetInformation @ 0x1C00BEB00 (NtfsCommonSetInformation.c)
 *     NtfsCommonFlushBuffers @ 0x1C00CBD3C (NtfsCommonFlushBuffers.c)
 *     NtOfsPostNewLength @ 0x1C00CC86C (NtOfsPostNewLength.c)
 *     NtfsCommonQueryEa @ 0x1C00CD050 (NtfsCommonQueryEa.c)
 *     NtfsFsdFileSystemControl @ 0x1C00CD590 (NtfsFsdFileSystemControl.c)
 *     NtfsUserFsRequest @ 0x1C00CD990 (NtfsUserFsRequest.c)
 *     NtfsReadFileUsnData @ 0x1C00CE130 (NtfsReadFileUsnData.c)
 *     NtfsOplockRequest @ 0x1C00CE7EC (NtfsOplockRequest.c)
 *     NtfsGetReparsePoint @ 0x1C00CEDC4 (NtfsGetReparsePoint.c)
 *     NtfsReadUsnJournal @ 0x1C00CF3D0 (NtfsReadUsnJournal.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00D0B54 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsCommonDirectoryControl @ 0x1C00D1078 (NtfsCommonDirectoryControl.c)
 *     NtfsQueryDirectory @ 0x1C00D1BC0 (NtfsQueryDirectory.c)
 *     NtfsOffloadRead @ 0x1C00E31C8 (NtfsOffloadRead.c)
 *     NtfsFsdDeviceControl @ 0x1C00E47A0 (NtfsFsdDeviceControl.c)
 *     NtfsPrefetchFile @ 0x1C00E4A10 (NtfsPrefetchFile.c)
 *     NtfsFsdCleanup @ 0x1C00FD260 (NtfsFsdCleanup.c)
 *     NtfsFsdClose @ 0x1C00FD9D0 (NtfsFsdClose.c)
 *     NtfsFsdCreate @ 0x1C00FF460 (NtfsFsdCreate.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00FFD80 (NtfsFsdDispatchSwitch.c)
 *     NtfsCommonQueryInformation @ 0x1C0100020 (NtfsCommonQueryInformation.c)
 *     NtfsCommonCreate @ 0x1C0100F00 (NtfsCommonCreate.c)
 *     NtfsCommonClose @ 0x1C0105F00 (NtfsCommonClose.c)
 *     NtfsCommonCleanup @ 0x1C0106BB0 (NtfsCommonCleanup.c)
 *     NtfsFspCloseInternal @ 0x1C010C980 (NtfsFspCloseInternal.c)
 *     NtfsIsVolumeMounted @ 0x1C010EAE8 (NtfsIsVolumeMounted.c)
 *     NtfsCommonVolumeOpen @ 0x1C010EBDC (NtfsCommonVolumeOpen.c)
 *     NtfsCommonFileSystemControl @ 0x1C0114E78 (NtfsCommonFileSystemControl.c)
 *     NtfsCommonFlushBuffersOnNewStack @ 0x1C01154F0 (NtfsCommonFlushBuffersOnNewStack.c)
 *     NtfsSetPurgeFailureMode @ 0x1C011582C (NtfsSetPurgeFailureMode.c)
 *     NtfsQueryUsnJournal @ 0x1C0115E18 (NtfsQueryUsnJournal.c)
 *     NtfsNotifyChangeDirectory @ 0x1C011742C (NtfsNotifyChangeDirectory.c)
 *     NtfsQueryAllocatedRanges @ 0x1C0118068 (NtfsQueryAllocatedRanges.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C0118DCC (NtfsWriteUsnCloseRecord.c)
 *     NtfsGetCompression @ 0x1C0119B28 (NtfsGetCompression.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C011A1C4 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsDeleteObjectId @ 0x1C011AA34 (NtfsDeleteObjectId.c)
 *     NtfsGetObjectId @ 0x1C011AEA4 (NtfsGetObjectId.c)
 *     NtfsCreateOrGetObjectId @ 0x1C011AF94 (NtfsCreateOrGetObjectId.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C011B5D4 (NtfsCommonSetSecurityInfo.c)
 *     NtfsTelemetryLogFileObjectInfo @ 0x1C011D880 (NtfsTelemetryLogFileObjectInfo.c)
 *     NtfsSendFileTypeNotification @ 0x1C011E194 (NtfsSendFileTypeNotification.c)
 *     NtfsFileLevelTrim @ 0x1C011E854 (NtfsFileLevelTrim.c)
 *     NtfsQueryRetrievalPointers @ 0x1C011FC80 (NtfsQueryRetrievalPointers.c)
 *     NtfsSetBootloaderAccessed @ 0x1C011FF54 (NtfsSetBootloaderAccessed.c)
 *     NtfsCorruptionHandling @ 0x1C0120024 (NtfsCorruptionHandling.c)
 *     NtfsFsdPnp @ 0x1C01202F0 (NtfsFsdPnp.c)
 *     NtfsCommonPnp @ 0x1C01204D0 (NtfsCommonPnp.c)
 *     NtfsIsVolumeDirty @ 0x1C0120D18 (NtfsIsVolumeDirty.c)
 *     NtfsLockVolume @ 0x1C0125FCC (NtfsLockVolume.c)
 *     NtfsUnlockVolume @ 0x1C0126308 (NtfsUnlockVolume.c)
 *     NtfsDismountVolume @ 0x1C01267D8 (NtfsDismountVolume.c)
 *     NtfsPerformDismountOnVcb @ 0x1C0126ED0 (NtfsPerformDismountOnVcb.c)
 *     TxfTransMgrPrepareCommit @ 0x1C0129D38 (TxfTransMgrPrepareCommit.c)
 *     NtfsTryOpenFcb @ 0x1C012D194 (NtfsTryOpenFcb.c)
 *     NtfsGetStatistics @ 0x1C012EE64 (NtfsGetStatistics.c)
 *     NtfsQueryFileRegions @ 0x1C012FED4 (NtfsQueryFileRegions.c)
 *     TxfFsctl @ 0x1C0130658 (TxfFsctl.c)
 *     NtfsCommonSetVolumeInfo @ 0x1C013925C (NtfsCommonSetVolumeInfo.c)
 *     NtfsSetExtendedDasdIo @ 0x1C013B1DC (NtfsSetExtendedDasdIo.c)
 *     NtfsTelemetryVolumeInfoWorkItem @ 0x1C013B490 (NtfsTelemetryVolumeInfoWorkItem.c)
 *     NtfsSpecialDispatch @ 0x1C013E150 (NtfsSpecialDispatch.c)
 *     NtfsMountVolume @ 0x1C014147C (NtfsMountVolume.c)
 *     NtfsQueryViewIndex @ 0x1C015598C (NtfsQueryViewIndex.c)
 *     NtfsMarkHandle @ 0x1C01580AC (NtfsMarkHandle.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C015D640 (NtfsUpdateDynamicRegistrySettings.c)
 *     NtfsCompleteMdl @ 0x1C01A2DD4 (NtfsCompleteMdl.c)
 *     NtfsCompleteCleanupRequest @ 0x1C01A3D14 (NtfsCompleteCleanupRequest.c)
 *     NtfsCompleteCreateRequest @ 0x1C01AED20 (NtfsCompleteCreateRequest.c)
 *     NtfsCommonDeviceControl @ 0x1C01B04B0 (NtfsCommonDeviceControl.c)
 *     NtfsDefragFile @ 0x1C01B0D88 (NtfsDefragFile.c)
 *     NtfsDefragFileInternal @ 0x1C01B1368 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01B3178 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C01B56C0 (NtfsPerformHotFix.c)
 *     NtfsReadFromPlex @ 0x1C01B6804 (NtfsReadFromPlex.c)
 *     NtfsChangeVolumeSize @ 0x1C01BCA54 (NtfsChangeVolumeSize.c)
 *     NtfsCheckForSection @ 0x1C01BEB0C (NtfsCheckForSection.c)
 *     NtfsCleanVolumeMetadata @ 0x1C01BEDCC (NtfsCleanVolumeMetadata.c)
 *     NtfsCreateUsnJournal @ 0x1C01BF248 (NtfsCreateUsnJournal.c)
 *     NtfsEncryptionFsctl @ 0x1C01BF79C (NtfsEncryptionFsctl.c)
 *     NtfsEncryptionKeyCtl @ 0x1C01BFEB8 (NtfsEncryptionKeyCtl.c)
 *     NtfsEnumerateUsnData @ 0x1C01BFF18 (NtfsEnumerateUsnData.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C01C0564 (NtfsFindFilesOwnedBySid.c)
 *     NtfsGetBootAreaInfo @ 0x1C01C0BAC (NtfsGetBootAreaInfo.c)
 *     NtfsGetMftRecord @ 0x1C01C0E48 (NtfsGetMftRecord.c)
 *     NtfsGetRetrievalPointerBase @ 0x1C01C1528 (NtfsGetRetrievalPointerBase.c)
 *     NtfsGetRetrievalPointers @ 0x1C01C17CC (NtfsGetRetrievalPointers.c)
 *     NtfsGetStatisticsEx @ 0x1C01C1FD8 (NtfsGetStatisticsEx.c)
 *     NtfsGetVolumeBitmap @ 0x1C01C26D4 (NtfsGetVolumeBitmap.c)
 *     NtfsGetVolumeData @ 0x1C01C2E28 (NtfsGetVolumeData.c)
 *     NtfsGlobalCorruptionHandling @ 0x1C01C3458 (NtfsGlobalCorruptionHandling.c)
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
 *     NtfsIterateMft @ 0x1C01D9324 (NtfsIterateMft.c)
 *     NtfsSetObjectId @ 0x1C01D9CF8 (NtfsSetObjectId.c)
 *     NtfsSetObjectIdExtendedInfo @ 0x1C01D9F9C (NtfsSetObjectIdExtendedInfo.c)
 *     NtfsCommonQueryQuota @ 0x1C01DA6D4 (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1C01DAB88 (NtfsCommonSetQuota.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C01DB304 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteQuotaIndices @ 0x1C01DBAB0 (NtfsDeleteQuotaIndices.c)
 *     NtfsDeleteUnusedIds @ 0x1C01DC030 (NtfsDeleteUnusedIds.c)
 *     NtfsSaveQuotaFlagsSafe @ 0x1C01DE9E0 (NtfsSaveQuotaFlagsSafe.c)
 *     NtfsVerifyOwnerIndex @ 0x1C01DF43C (NtfsVerifyOwnerIndex.c)
 *     NtfsDeleteReparsePoint @ 0x1C01DF950 (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePoint @ 0x1C01E09F0 (NtfsSetReparsePoint.c)
 *     NtfsGlobalSdUpdate @ 0x1C01E6354 (NtfsGlobalSdUpdate.c)
 *     NtfsRepairItem @ 0x1C01EF5D0 (NtfsRepairItem.c)
 *     NtfsFsdShutdown @ 0x1C01F6510 (NtfsFsdShutdown.c)
 *     TxfRollbackToSavepoint @ 0x1C021743C (TxfRollbackToSavepoint.c)
 *     TxfTransMgrAbort @ 0x1C0219910 (TxfTransMgrAbort.c)
 *     NtfsDeleteUsnJournal @ 0x1C021FA64 (NtfsDeleteUsnJournal.c)
 *     NtfsDeleteUsnSpecial @ 0x1C02204A0 (NtfsDeleteUsnSpecial.c)
 *     NtfsOplockComplete @ 0x1C0222DD0 (NtfsOplockComplete.c)
 * Callees:
 *     NtfsCleanupIrpContext @ 0x1C001A9C0 (NtfsCleanupIrpContext.c)
 *     NtfsTelemetryCollectReadWritePerfData @ 0x1C001C6B0 (NtfsTelemetryCollectReadWritePerfData.c)
 *     TxfProcessCancelList @ 0x1C001E53C (TxfProcessCancelList.c)
 *     TxfProcessTxfFcbCleanupListInternal @ 0x1C002A8E0 (TxfProcessTxfFcbCleanupListInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_LDqqd @ 0x1C0045EF4 (WPP_SF_LDqqd.c)
 *     NtfsCommitCurrentTransaction @ 0x1C0104440 (NtfsCommitCurrentTransaction.c)
 *     TxfCleanupIsoSnapshots @ 0x1C012A62C (TxfCleanupIsoSnapshots.c)
 *     TxfDereferenceTransaction @ 0x1C014F194 (TxfDereferenceTransaction.c)
 *     NtfsOnDiskFull @ 0x1C01977F8 (NtfsOnDiskFull.c)
 *     TxfRestoreIsoSnapshots @ 0x1C01FE2E0 (TxfRestoreIsoSnapshots.c)
 */

void __fastcall NtfsExtendedCompleteRequestInternal(__int64 a1, __int64 a2, int a3, __int64 a4, int a5)
{
  __int64 v5; // r13
  _IRP *v7; // rdi
  unsigned __int8 v8; // r12
  unsigned __int8 *v10; // r15
  __int64 v11; // rax
  void *v12; // rcx
  bool v13; // sf
  bool v14; // bp
  void *v15; // rcx
  _QWORD *v16; // rsi
  _QWORD *v17; // rax
  void *v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // r8

  v5 = 0LL;
  v7 = (_IRP *)a2;
  v8 = a4;
  v10 = 0LL;
  if ( a2 )
  {
    v10 = *(unsigned __int8 **)(a2 + 184);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000000) != 0 )
    {
      v21 = *v10;
      if ( !(_BYTE)v21 || (_BYTE)v21 == 13 && *((_DWORD *)v10 + 6) == 590039 )
        a2 = 3LL;
      else
        a2 = 4LL;
      if ( *((unsigned __int8 *)WPP_GLOBAL_Control + 41) >= (unsigned int)a2
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_LDqqd(*((_QWORD *)WPP_GLOBAL_Control + 3), a2, v21, (unsigned __int8)v21, v10[1], v7, a1, a3);
      }
    }
  }
  if ( a1 )
  {
    if ( v7 && a3 == -1073741697 )
      NtfsOnDiskFull(a1);
    if ( *(_DWORD *)(a1 + 24) )
      NtfsCommitCurrentTransaction(a1);
    v11 = *(_QWORD *)(a1 + 104);
    if ( a1 != v11 && *(int *)(v11 + 20) >= 0 && a3 < 0 && *(_BYTE *)(a1 + 28) != 3 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)a3, 1642709LL);
      *(_DWORD *)(*(_QWORD *)(a1 + 104) + 20LL) = a3;
      *(_DWORD *)(*(_QWORD *)(a1 + 104) + 4LL) |= 0x8000000u;
    }
    v12 = *(void **)(a1 + 384);
    if ( v12 )
    {
      v13 = a3 < 0;
      if ( !a3 )
        goto LABEL_13;
      TxfRestoreIsoSnapshots(v12);
      *(_QWORD *)(a1 + 384) = 0LL;
    }
    v13 = a3 < 0;
LABEL_13:
    if ( !v13 && (unsigned __int8)(*(_BYTE *)(a1 + 28) - 3) <= 1u && (*(_DWORD *)(a1 + 8) & 0x80000010) != 0 )
    {
      if ( v7 )
      {
        v20 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v20 + 8088) )
        {
          if ( *(__int64 *)(*(_QWORD *)(a1 + 168) + 72LL) > 19 )
            NtfsTelemetryCollectReadWritePerfData(v20, v7);
        }
      }
    }
    v14 = a5 != 0;
    if ( *(_QWORD *)(a1 + 376) )
    {
      LOBYTE(a2) = a5 == 0;
      TxfProcessCancelList(a1, a2);
    }
    v15 = *(void **)(a1 + 384);
    if ( v15 && !a5 )
    {
      TxfRestoreIsoSnapshots(v15);
      v14 = 0;
      *(_QWORD *)(a1 + 384) = 0LL;
    }
    v16 = (_QWORD *)(a1 + 400);
    v17 = *(_QWORD **)(a1 + 400);
    if ( v17 && v17 != v16 )
      TxfProcessTxfFcbCleanupListInternal(a1, !v14, v8, 0LL);
    if ( v14 )
    {
      if ( !v8 )
      {
LABEL_26:
        NtfsCleanupIrpContext(a1, 1LL);
        goto LABEL_27;
      }
    }
    else if ( !v8 )
    {
LABEL_22:
      v18 = *(void **)(a1 + 384);
      if ( v18 )
      {
        TxfCleanupIsoSnapshots(v18);
        *(_QWORD *)(a1 + 384) = 0LL;
      }
      if ( *(_QWORD *)(a1 + 360) )
      {
        LOBYTE(a2) = 1;
        TxfDereferenceTransaction(a1 + 360, a2);
      }
      goto LABEL_26;
    }
    if ( *v16 && (_QWORD *)*v16 != v16 )
    {
      LOBYTE(a4) = 1;
      TxfProcessTxfFcbCleanupListInternal(a1, 0LL, 1LL, a4);
    }
    goto LABEL_22;
  }
LABEL_27:
  if ( v7 )
  {
    v19 = *((_QWORD *)v10 + 6);
    if ( v19 )
      v5 = *(_QWORD *)(v19 + 24);
    *((_DWORD *)v7 + 12) = a3;
    if ( (unsigned __int8)(*v10 - 3) <= 1u
      && a3 == -1073741670
      && v5
      && (*(_DWORD *)(*(_QWORD *)(v5 + 168) + 4LL) & 4) != 0
      && IoIsOperationSynchronous(v7) )
    {
      ++NtfsFailedPagingFileOps;
    }
    if ( *v10 == 3 && a3 == -1073741670 && (*((_DWORD *)v7 + 4) & 2) != 0 )
      ++NtfsFailedPagingReads;
    IofCompleteRequest(v7, 1);
  }
}
