/*
 * XREFs of NtfsExtendedCompleteRequestInternal @ 0x1C0004A60
 * Callers:
 *     NtfsSetInformationOplockComplete @ 0x1C0001C40 (NtfsSetInformationOplockComplete.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C0004240 (NtfsPreRequestProcessingExtend.c)
 *     NtfsFsdRead @ 0x1C000DC30 (NtfsFsdRead.c)
 *     NtfsCommonRead @ 0x1C000E060 (NtfsCommonRead.c)
 *     NtfsNonCachedIo @ 0x1C0010770 (NtfsNonCachedIo.c)
 *     NtfsFsdWrite @ 0x1C0017710 (NtfsFsdWrite.c)
 *     NtfsCommonWrite @ 0x1C0017D50 (NtfsCommonWrite.c)
 *     NtfsAsyncFileLevelTrimCompletionRoutine @ 0x1C001C9E0 (NtfsAsyncFileLevelTrimCompletionRoutine.c)
 *     NtfsProcessException @ 0x1C0020554 (NtfsProcessException.c)
 *     NtfsAddToWorkqueInternal @ 0x1C0022418 (NtfsAddToWorkqueInternal.c)
 *     NtfsFspDispatch @ 0x1C0024D00 (NtfsFspDispatch.c)
 *     NtfsCompleteReadRequest @ 0x1C0028CAC (NtfsCompleteReadRequest.c)
 *     NtfsAsyncOffloadReadCompletionRoutine @ 0x1C002D740 (NtfsAsyncOffloadReadCompletionRoutine.c)
 *     NtfsPagingFileIo @ 0x1C0031A80 (NtfsPagingFileIo.c)
 *     NtfsPagingFileIoWithNoAllocation @ 0x1C0046E08 (NtfsPagingFileIoWithNoAllocation.c)
 *     NtfsAsyncOffloadWriteCompletionRoutine @ 0x1C0049B20 (NtfsAsyncOffloadWriteCompletionRoutine.c)
 *     NtfsRepairObjectId @ 0x1C004E350 (NtfsRepairObjectId.c)
 *     NtfsCommonReadOnNewStack @ 0x1C004EE2C (NtfsCommonReadOnNewStack.c)
 *     NtfsGetRepairState @ 0x1C0050220 (NtfsGetRepairState.c)
 *     NtfsInitiateRepair @ 0x1C00504DC (NtfsInitiateRepair.c)
 *     NtfsSetRepairState @ 0x1C005202C (NtfsSetRepairState.c)
 *     NtfsWaitForRepair @ 0x1C0053220 (NtfsWaitForRepair.c)
 *     NtfsCancelDeleteUsnJournal @ 0x1C005DB50 (NtfsCancelDeleteUsnJournal.c)
 *     NtfsCancelReadUsnJournal @ 0x1C005DC20 (NtfsCancelReadUsnJournal.c)
 *     NtfsVerifyVolumeRequest @ 0x1C005E8F4 (NtfsVerifyVolumeRequest.c)
 *     NtfsAddToNewThread @ 0x1C005F1DC (NtfsAddToNewThread.c)
 *     NtfsCancelOverflowRequest @ 0x1C005F3A0 (NtfsCancelOverflowRequest.c)
 *     NtfsQueryFileLayout @ 0x1C00CC2F4 (NtfsQueryFileLayout.c)
 *     NtfsIterateMft @ 0x1C00CCD38 (NtfsIterateMft.c)
 *     NtfsDefragFile @ 0x1C00CD334 (NtfsDefragFile.c)
 *     NtfsDefragFileInternal @ 0x1C00CD5B4 (NtfsDefragFileInternal.c)
 *     NtfsGetVolumeBitmap @ 0x1C00CF55C (NtfsGetVolumeBitmap.c)
 *     NtfsGetRetrievalPointers @ 0x1C00CFCE8 (NtfsGetRetrievalPointers.c)
 *     NtfsQueryStorageClasses @ 0x1C00D29E0 (NtfsQueryStorageClasses.c)
 *     NtfsTryOpenFcb @ 0x1C00D5498 (NtfsTryOpenFcb.c)
 *     NtfsQueryDirectory @ 0x1C00DE3A0 (NtfsQueryDirectory.c)
 *     NtfsCommonDirectoryControl @ 0x1C00E1F64 (NtfsCommonDirectoryControl.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00E2500 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsFspCloseInternal @ 0x1C00E2840 (NtfsFspCloseInternal.c)
 *     NtfsFsdClose @ 0x1C00E4E10 (NtfsFsdClose.c)
 *     NtfsFsdCleanup @ 0x1C00E57B0 (NtfsFsdCleanup.c)
 *     NtfsCommonClose @ 0x1C00E5B00 (NtfsCommonClose.c)
 *     NtfsFsdCreate @ 0x1C00E69C0 (NtfsFsdCreate.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00E7040 (NtfsFsdDispatchSwitch.c)
 *     NtfsCommonQueryInformation @ 0x1C00E76B0 (NtfsCommonQueryInformation.c)
 *     NtfsCommonCreate @ 0x1C00EA0E0 (NtfsCommonCreate.c)
 *     NtfsCommonCleanup @ 0x1C00EE980 (NtfsCommonCleanup.c)
 *     NtfsSetSparse @ 0x1C00F6EF4 (NtfsSetSparse.c)
 *     NtfsCommonSetEa @ 0x1C00F7180 (NtfsCommonSetEa.c)
 *     NtfsSetCompression @ 0x1C00F97C0 (NtfsSetCompression.c)
 *     NtfsCreateOrGetObjectId @ 0x1C0101F28 (NtfsCreateOrGetObjectId.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C01025C0 (NtfsCommonSetSecurityInfo.c)
 *     NtfsCommonQueryEa @ 0x1C01149A0 (NtfsCommonQueryEa.c)
 *     NtfsCommonFlushBuffers @ 0x1C011671C (NtfsCommonFlushBuffers.c)
 *     NtOfsPostNewLength @ 0x1C01174C4 (NtOfsPostNewLength.c)
 *     NtfsReadUsnJournal @ 0x1C0117700 (NtfsReadUsnJournal.c)
 *     NtfsFsdDeviceControl @ 0x1C0118AB0 (NtfsFsdDeviceControl.c)
 *     NtfsFsdFileSystemControl @ 0x1C0118C30 (NtfsFsdFileSystemControl.c)
 *     NtfsUserFsRequest @ 0x1C01190D0 (NtfsUserFsRequest.c)
 *     NtfsOplockRequest @ 0x1C0119920 (NtfsOplockRequest.c)
 *     NtfsReadFileUsnData @ 0x1C011A328 (NtfsReadFileUsnData.c)
 *     NtfsGetReparsePoint @ 0x1C011A9FC (NtfsGetReparsePoint.c)
 *     NtfsPrefetchFile @ 0x1C011B0D0 (NtfsPrefetchFile.c)
 *     NtfsSetPurgeFailureMode @ 0x1C011B770 (NtfsSetPurgeFailureMode.c)
 *     NtfsCommonSetInformation @ 0x1C01245F0 (NtfsCommonSetInformation.c)
 *     NtfsFileLevelTrim @ 0x1C0146094 (NtfsFileLevelTrim.c)
 *     NtfsOffloadRead @ 0x1C0147200 (NtfsOffloadRead.c)
 *     NtfsCompleteCleanupRequest @ 0x1C014B260 (NtfsCompleteCleanupRequest.c)
 *     NtfsCommonFileSystemControl @ 0x1C0151F84 (NtfsCommonFileSystemControl.c)
 *     NtfsCommonCreateOnNewStack @ 0x1C0152168 (NtfsCommonCreateOnNewStack.c)
 *     NtfsCommonFlushBuffersOnNewStack @ 0x1C0153154 (NtfsCommonFlushBuffersOnNewStack.c)
 *     NtfsIsVolumeMounted @ 0x1C01532B0 (NtfsIsVolumeMounted.c)
 *     NtfsCommonVolumeOpen @ 0x1C01533C4 (NtfsCommonVolumeOpen.c)
 *     NtfsQueryUsnJournal @ 0x1C0158474 (NtfsQueryUsnJournal.c)
 *     NtfsNotifyChangeDirectory @ 0x1C0158D58 (NtfsNotifyChangeDirectory.c)
 *     NtfsCommonCleanupOnNewStack @ 0x1C0159D7C (NtfsCommonCleanupOnNewStack.c)
 *     NtfsQueryAllocatedRanges @ 0x1C015B674 (NtfsQueryAllocatedRanges.c)
 *     NtfsCommonDispatchOnNewStack @ 0x1C015C714 (NtfsCommonDispatchOnNewStack.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C015C9B4 (NtfsWriteUsnCloseRecord.c)
 *     NtfsDeleteObjectId @ 0x1C015D2EC (NtfsDeleteObjectId.c)
 *     NtfsGetCompression @ 0x1C015DAD8 (NtfsGetCompression.c)
 *     NtfsGetObjectId @ 0x1C015DC5C (NtfsGetObjectId.c)
 *     NtfsQueryStorageReserve @ 0x1C015E744 (NtfsQueryStorageReserve.c)
 *     NtfsIsVolumeDirty @ 0x1C015EC58 (NtfsIsVolumeDirty.c)
 *     NtfsGetVolumeData @ 0x1C015EEFC (NtfsGetVolumeData.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C015F7C0 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsTelemetryLogFileObjectInfo @ 0x1C0160540 (NtfsTelemetryLogFileObjectInfo.c)
 *     NtfsSendFileTypeNotification @ 0x1C01609C8 (NtfsSendFileTypeNotification.c)
 *     NtfsQueryRetrievalPointers @ 0x1C0161550 (NtfsQueryRetrievalPointers.c)
 *     NtfsSetBootloaderAccessed @ 0x1C0161870 (NtfsSetBootloaderAccessed.c)
 *     NtfsCorruptionHandling @ 0x1C0162870 (NtfsCorruptionHandling.c)
 *     NtfsFsdPnp @ 0x1C0162B50 (NtfsFsdPnp.c)
 *     NtfsCommonPnp @ 0x1C0162D7C (NtfsCommonPnp.c)
 *     NtfsLockVolume @ 0x1C0164738 (NtfsLockVolume.c)
 *     NtfsUnlockVolume @ 0x1C0164A70 (NtfsUnlockVolume.c)
 *     NtfsDismountVolume @ 0x1C0164FA4 (NtfsDismountVolume.c)
 *     NtfsPerformDismountOnVcb @ 0x1C016604C (NtfsPerformDismountOnVcb.c)
 *     TxfTransMgrPrepareCommit @ 0x1C01690CC (TxfTransMgrPrepareCommit.c)
 *     NtfsGetStatistics @ 0x1C016D4B0 (NtfsGetStatistics.c)
 *     NtfsQueryFileRegions @ 0x1C016E5D4 (NtfsQueryFileRegions.c)
 *     TxfFsctl @ 0x1C016F95C (TxfFsctl.c)
 *     NtfsCommonSetVolumeInfo @ 0x1C0175AC0 (NtfsCommonSetVolumeInfo.c)
 *     NtfsDefineStorageReserve @ 0x1C01773AC (NtfsDefineStorageReserve.c)
 *     NtfsTelemetryVolumeInfoWorkItem @ 0x1C0177EA0 (NtfsTelemetryVolumeInfoWorkItem.c)
 *     NtfsSetExtendedDasdIo @ 0x1C0178120 (NtfsSetExtendedDasdIo.c)
 *     NtfsSpecialDispatch @ 0x1C0184FB0 (NtfsSpecialDispatch.c)
 *     NtfsMountVolume @ 0x1C01886C0 (NtfsMountVolume.c)
 *     NtfsQueryViewIndex @ 0x1C019B3E8 (NtfsQueryViewIndex.c)
 *     NtfsMarkHandle @ 0x1C019F838 (NtfsMarkHandle.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C01A7BF0 (NtfsUpdateDynamicRegistrySettings.c)
 *     NtfsDeleteUsnJournal @ 0x1C01AF824 (NtfsDeleteUsnJournal.c)
 *     NtfsCompleteMdl @ 0x1C01F9270 (NtfsCompleteMdl.c)
 *     NtfsCompleteCreateRequest @ 0x1C0205DF8 (NtfsCompleteCreateRequest.c)
 *     NtfsCommonDeviceControl @ 0x1C0207560 (NtfsCommonDeviceControl.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0207F78 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C020A830 (NtfsPerformHotFix.c)
 *     NtfsReadFromPlex @ 0x1C020CEB4 (NtfsReadFromPlex.c)
 *     NtfsCommonSetInformationOnNewStack @ 0x1C020EA74 (NtfsCommonSetInformationOnNewStack.c)
 *     NtfsChangeVolumeSize @ 0x1C02124C8 (NtfsChangeVolumeSize.c)
 *     NtfsCheckForSection @ 0x1C0215750 (NtfsCheckForSection.c)
 *     NtfsCleanVolumeMetadata @ 0x1C0215A14 (NtfsCleanVolumeMetadata.c)
 *     NtfsCreateUsnJournal @ 0x1C0215F14 (NtfsCreateUsnJournal.c)
 *     NtfsEncryptionFsctl @ 0x1C02167C0 (NtfsEncryptionFsctl.c)
 *     NtfsEncryptionKeyCtl @ 0x1C0217078 (NtfsEncryptionKeyCtl.c)
 *     NtfsEnumerateUsnData @ 0x1C0217894 (NtfsEnumerateUsnData.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C0217F3C (NtfsFindFilesOwnedBySid.c)
 *     NtfsGetBootAreaInfo @ 0x1C0218608 (NtfsGetBootAreaInfo.c)
 *     NtfsGetMftRecord @ 0x1C0218898 (NtfsGetMftRecord.c)
 *     NtfsGetRetrievalPointerBase @ 0x1C0218FC4 (NtfsGetRetrievalPointerBase.c)
 *     NtfsGetStatisticsEx @ 0x1C021925C (NtfsGetStatisticsEx.c)
 *     NtfsGlobalCorruptionHandling @ 0x1C0219970 (NtfsGlobalCorruptionHandling.c)
 *     NtfsInitiateFileMetadataOptimization @ 0x1C0219B70 (NtfsInitiateFileMetadataOptimization.c)
 *     NtfsLookupStreamFromCluster @ 0x1C021A280 (NtfsLookupStreamFromCluster.c)
 *     NtfsMarkVolumeDirty @ 0x1C021A898 (NtfsMarkVolumeDirty.c)
 *     NtfsOffloadWrite @ 0x1C021ACE0 (NtfsOffloadWrite.c)
 *     NtfsQueryBadRanges @ 0x1C021C4FC (NtfsQueryBadRanges.c)
 *     NtfsQueryDirectAccessExtents @ 0x1C021D54C (NtfsQueryDirectAccessExtents.c)
 *     NtfsQueryFileMetadataOptimization @ 0x1C021DA48 (NtfsQueryFileMetadataOptimization.c)
 *     NtfsQueryPersistentVolumeState @ 0x1C021E898 (NtfsQueryPersistentVolumeState.c)
 *     NtfsQueryRegionInfo @ 0x1C021ECD4 (NtfsQueryRegionInfo.c)
 *     NtfsQueryVolumeNumaInfo @ 0x1C021F1E8 (NtfsQueryVolumeNumaInfo.c)
 *     NtfsReadRawEncrypted @ 0x1C021F5A8 (NtfsReadRawEncrypted.c)
 *     NtfsRearrangeFile @ 0x1C0220A78 (NtfsRearrangeFile.c)
 *     NtfsRepairCopies @ 0x1C022190C (NtfsRepairCopies.c)
 *     NtfsResetVolsnapBehaviorForVolume @ 0x1C0223178 (NtfsResetVolsnapBehaviorForVolume.c)
 *     NtfsScrubData @ 0x1C02234F4 (NtfsScrubData.c)
 *     NtfsSetBreakOnCorrupt @ 0x1C0225C10 (NtfsSetBreakOnCorrupt.c)
 *     NtfsSetDaxAllocAlignmentHint @ 0x1C0225D28 (NtfsSetDaxAllocAlignmentHint.c)
 *     NtfsSetEncryption @ 0x1C0226580 (NtfsSetEncryption.c)
 *     NtfsSetPersistentVolumeState @ 0x1C022967C (NtfsSetPersistentVolumeState.c)
 *     NtfsSetShortNameBehavior @ 0x1C0229C8C (NtfsSetShortNameBehavior.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C022A00C (NtfsSetZeroOnDeallocate.c)
 *     NtfsShuffleFile @ 0x1C022A644 (NtfsShuffleFile.c)
 *     NtfsSparseOverAllocate @ 0x1C022C01C (NtfsSparseOverAllocate.c)
 *     NtfsToggleTraceVolume @ 0x1C022C4D0 (NtfsToggleTraceVolume.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C022C640 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsWriteRawEncrypted @ 0x1C022D4F0 (NtfsWriteRawEncrypted.c)
 *     NtfsWriteUsnReason @ 0x1C022EF2C (NtfsWriteUsnReason.c)
 *     NtfsZeroRange @ 0x1C022F478 (NtfsZeroRange.c)
 *     NtfsCommonLockControl @ 0x1C02311F8 (NtfsCommonLockControl.c)
 *     NtfsSetObjectId @ 0x1C02354F0 (NtfsSetObjectId.c)
 *     NtfsSetObjectIdExtendedInfo @ 0x1C02357EC (NtfsSetObjectIdExtendedInfo.c)
 *     NtfsCommonQueryQuota @ 0x1C02368B0 (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1C0236DE0 (NtfsCommonSetQuota.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C02375C8 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteQuotaIndices @ 0x1C0237DB4 (NtfsDeleteQuotaIndices.c)
 *     NtfsDeleteUnusedIds @ 0x1C023838C (NtfsDeleteUnusedIds.c)
 *     NtfsSaveQuotaFlagsSafe @ 0x1C023B058 (NtfsSaveQuotaFlagsSafe.c)
 *     NtfsVerifyOwnerIndex @ 0x1C023BB1C (NtfsVerifyOwnerIndex.c)
 *     NtfsDeleteReparsePoint @ 0x1C023C084 (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePoint @ 0x1C023D280 (NtfsSetReparsePoint.c)
 *     NtfsSetReparsePointEx @ 0x1C023D670 (NtfsSetReparsePointEx.c)
 *     NtfsGlobalSdUpdate @ 0x1C0240CF4 (NtfsGlobalSdUpdate.c)
 *     NtfsRepairItem @ 0x1C024AD64 (NtfsRepairItem.c)
 *     NtfsFsdShutdown @ 0x1C0252230 (NtfsFsdShutdown.c)
 *     NtfsDeleteStorageReserve @ 0x1C0252AEC (NtfsDeleteStorageReserve.c)
 *     NtfsRepairStorageReserve @ 0x1C0253788 (NtfsRepairStorageReserve.c)
 *     TxfRollbackToSavepoint @ 0x1C0277B4C (TxfRollbackToSavepoint.c)
 *     TxfTransMgrAbort @ 0x1C027A2E4 (TxfTransMgrAbort.c)
 *     NtfsDeleteUsnSpecial @ 0x1C0280780 (NtfsDeleteUsnSpecial.c)
 *     NtfsOplockComplete @ 0x1C0283350 (NtfsOplockComplete.c)
 * Callees:
 *     NtfsCleanupIrpContext @ 0x1C0004CD0 (NtfsCleanupIrpContext.c)
 *     NtfsTelemetryCollectReadWritePerfData @ 0x1C000BF90 (NtfsTelemetryCollectReadWritePerfData.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfProcessCancelList @ 0x1C00221F0 (TxfProcessCancelList.c)
 *     TxfProcessTxfFcbCleanupList @ 0x1C0022718 (TxfProcessTxfFcbCleanupList.c)
 *     WPP_SF_LDqqd @ 0x1C004E018 (WPP_SF_LDqqd.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00EDC80 (NtfsCommitCurrentTransaction.c)
 *     TxfCleanupIsoSnapshots @ 0x1C0169AAC (TxfCleanupIsoSnapshots.c)
 *     TxfDereferenceTransaction @ 0x1C01976E4 (TxfDereferenceTransaction.c)
 *     NtfsOnDiskFull @ 0x1C01EBFA8 (NtfsOnDiskFull.c)
 *     NtfsOnFsLimitation @ 0x1C023483C (NtfsOnFsLimitation.c)
 *     TxfRestoreIsoSnapshots @ 0x1C025CDEC (TxfRestoreIsoSnapshots.c)
 */

void __fastcall NtfsExtendedCompleteRequestInternal(__int64 a1, unsigned __int64 a2, int a3, __int64 a4, int a5)
{
  __int64 v5; // r15
  unsigned __int8 v6; // r12
  _IRP *v8; // rsi
  unsigned __int8 *v10; // r14
  _DWORD *v11; // rcx
  __int64 v12; // rax
  void *v13; // rcx
  bool v14; // sf
  void *v15; // rcx
  void *v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // r8
  void *v20; // rcx

  v5 = 0LL;
  v6 = a4;
  v8 = (_IRP *)a2;
  v10 = 0LL;
  if ( a2 )
  {
    v10 = *(unsigned __int8 **)(a2 + 184);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000000) != 0 )
    {
      a2 = *v10;
      if ( !(_BYTE)a2 || (_BYTE)a2 == 13 && *((_DWORD *)v10 + 6) == 590039 )
        v19 = 3LL;
      else
        v19 = 4LL;
      if ( *((unsigned __int8 *)WPP_GLOBAL_Control + 41) >= (unsigned int)v19
        && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
      {
        WPP_SF_LDqqd(*((_QWORD *)WPP_GLOBAL_Control + 3), a2, v19, *v10, v10[1], v8, a1, a3);
      }
    }
  }
  if ( a1 )
  {
    v11 = *(_DWORD **)(a1 + 488);
    if ( v11 )
    {
      a2 = (unsigned int)(*v11 - 1);
      if ( *v11 == 1 )
      {
        if ( v8 )
          NtfsOnDiskFull(a1, a2);
      }
      else if ( *v11 == 2 )
      {
        NtfsOnFsLimitation(a1);
      }
      v20 = *(void **)(a1 + 488);
      if ( v20 )
      {
        ExFreePoolWithTag(v20, 0);
        *(_QWORD *)(a1 + 488) = 0LL;
      }
    }
    if ( *(_DWORD *)(a1 + 24) )
      NtfsCommitCurrentTransaction(a1);
    v12 = *(_QWORD *)(a1 + 136);
    if ( a1 != v12 && *(int *)(v12 + 20) >= 0 && a3 < 0 && *(_BYTE *)(a1 + 28) != 3 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)a3 < 0xFFFFFFED
        && a3 != -1073741802
        && (unsigned int)(a3 + 2147483643) > 1
        && a3 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)a3, 1643404LL);
      }
      *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL) = a3;
      *(_DWORD *)(*(_QWORD *)(a1 + 136) + 4LL) |= 0x8000000u;
    }
    v13 = *(void **)(a1 + 416);
    if ( v13 )
    {
      v14 = a3 < 0;
      if ( !a3 )
        goto LABEL_11;
      TxfRestoreIsoSnapshots(v13);
      *(_QWORD *)(a1 + 416) = 0LL;
    }
    v14 = a3 < 0;
LABEL_11:
    if ( !v14 && (unsigned __int8)(*(_BYTE *)(a1 + 28) - 3) <= 1u && (*(_DWORD *)(a1 + 12) & 0x80000010) != 0 )
    {
      if ( v8 )
      {
        v18 = *(_QWORD *)(a1 + 96);
        if ( *(_QWORD *)(v18 + 8496) )
        {
          if ( *(__int64 *)(*(_QWORD *)(a1 + 200) + 80LL) > 19 )
            NtfsTelemetryCollectReadWritePerfData(v18, v8);
        }
      }
    }
    if ( *(_QWORD *)(a1 + 408) )
    {
      LOBYTE(a2) = a5 == 0;
      TxfProcessCancelList(a1, a2);
    }
    v15 = *(void **)(a1 + 416);
    if ( v15 && !a5 )
    {
      TxfRestoreIsoSnapshots(v15);
      *(_QWORD *)(a1 + 416) = 0LL;
    }
    if ( *(_QWORD *)(a1 + 432) )
      TxfProcessTxfFcbCleanupList(a1, a5 == 0, v6, 0LL);
    if ( a5 )
    {
      if ( !v6 )
      {
LABEL_26:
        NtfsCleanupIrpContext(a1, 1LL);
        goto LABEL_27;
      }
    }
    else if ( !v6 )
    {
LABEL_22:
      v16 = *(void **)(a1 + 416);
      if ( v16 )
      {
        TxfCleanupIsoSnapshots(v16);
        *(_QWORD *)(a1 + 416) = 0LL;
      }
      if ( *(_QWORD *)(a1 + 392) )
      {
        LOBYTE(a2) = 1;
        TxfDereferenceTransaction(a1 + 392, a2);
      }
      goto LABEL_26;
    }
    if ( *(_QWORD *)(a1 + 432) )
    {
      LOBYTE(a4) = 1;
      TxfProcessTxfFcbCleanupList(a1, 0LL, 1LL, a4);
    }
    goto LABEL_22;
  }
LABEL_27:
  if ( v8 )
  {
    v17 = *((_QWORD *)v10 + 6);
    if ( v17 )
      v5 = *(_QWORD *)(v17 + 24);
    *((_DWORD *)v8 + 12) = a3;
    if ( (unsigned __int8)(*v10 - 3) <= 1u
      && a3 == -1073741670
      && v5
      && (*(_DWORD *)(*(_QWORD *)(v5 + 168) + 4LL) & 4) != 0
      && IoIsOperationSynchronous(v8) )
    {
      ++NtfsFailedPagingFileOps;
    }
    if ( *v10 == 3 && a3 == -1073741670 && (*((_DWORD *)v8 + 4) & 2) != 0 )
      ++NtfsFailedPagingReads;
    IofCompleteRequest(v8, 1);
  }
}
