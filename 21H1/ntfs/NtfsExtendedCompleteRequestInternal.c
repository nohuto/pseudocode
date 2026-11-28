/*
 * XREFs of NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0
 * Callers:
 *     NtfsSetInformationOplockComplete @ 0x1C0001C40 (NtfsSetInformationOplockComplete.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C0004280 (NtfsPreRequestProcessingExtend.c)
 *     NtfsProcessException @ 0x1C0006684 (NtfsProcessException.c)
 *     NtfsAddToWorkqueInternal @ 0x1C0008548 (NtfsAddToWorkqueInternal.c)
 *     NtfsFsdRead @ 0x1C000CA30 (NtfsFsdRead.c)
 *     NtfsCommonRead @ 0x1C000CE60 (NtfsCommonRead.c)
 *     NtfsNonCachedIo @ 0x1C000F530 (NtfsNonCachedIo.c)
 *     NtfsFsdWrite @ 0x1C00167C0 (NtfsFsdWrite.c)
 *     NtfsCommonWrite @ 0x1C0016E00 (NtfsCommonWrite.c)
 *     NtfsAsyncFileLevelTrimCompletionRoutine @ 0x1C0021930 (NtfsAsyncFileLevelTrimCompletionRoutine.c)
 *     NtfsFspDispatch @ 0x1C00252D0 (NtfsFspDispatch.c)
 *     NtfsCompleteReadRequest @ 0x1C002919C (NtfsCompleteReadRequest.c)
 *     NtfsAsyncOffloadReadCompletionRoutine @ 0x1C002E2A0 (NtfsAsyncOffloadReadCompletionRoutine.c)
 *     NtfsPagingFileIo @ 0x1C0031F70 (NtfsPagingFileIo.c)
 *     NtfsPagingFileIoWithNoAllocation @ 0x1C00473D8 (NtfsPagingFileIoWithNoAllocation.c)
 *     NtfsAsyncOffloadWriteCompletionRoutine @ 0x1C004A0F0 (NtfsAsyncOffloadWriteCompletionRoutine.c)
 *     NtfsRepairObjectId @ 0x1C004E920 (NtfsRepairObjectId.c)
 *     NtfsCommonReadOnNewStack @ 0x1C004F3FC (NtfsCommonReadOnNewStack.c)
 *     NtfsGetRepairState @ 0x1C00507F0 (NtfsGetRepairState.c)
 *     NtfsInitiateRepair @ 0x1C0050AAC (NtfsInitiateRepair.c)
 *     NtfsSetRepairState @ 0x1C00525FC (NtfsSetRepairState.c)
 *     NtfsWaitForRepair @ 0x1C00537F0 (NtfsWaitForRepair.c)
 *     NtfsCancelDeleteUsnJournal @ 0x1C005E120 (NtfsCancelDeleteUsnJournal.c)
 *     NtfsCancelReadUsnJournal @ 0x1C005E1F0 (NtfsCancelReadUsnJournal.c)
 *     NtfsVerifyVolumeRequest @ 0x1C005EEC4 (NtfsVerifyVolumeRequest.c)
 *     NtfsAddToNewThread @ 0x1C005F7AC (NtfsAddToNewThread.c)
 *     NtfsCancelOverflowRequest @ 0x1C005F970 (NtfsCancelOverflowRequest.c)
 *     NtfsQueryFileLayout @ 0x1C00CBDA4 (NtfsQueryFileLayout.c)
 *     NtfsIterateMft @ 0x1C00CC7E8 (NtfsIterateMft.c)
 *     NtfsDefragFile @ 0x1C00CCDE4 (NtfsDefragFile.c)
 *     NtfsDefragFileInternal @ 0x1C00CD064 (NtfsDefragFileInternal.c)
 *     NtfsGetVolumeBitmap @ 0x1C00CF00C (NtfsGetVolumeBitmap.c)
 *     NtfsGetRetrievalPointers @ 0x1C00CF798 (NtfsGetRetrievalPointers.c)
 *     NtfsQueryStorageClasses @ 0x1C00D234C (NtfsQueryStorageClasses.c)
 *     NtfsTryOpenFcb @ 0x1C00D5908 (NtfsTryOpenFcb.c)
 *     NtfsQueryDirectory @ 0x1C00DE960 (NtfsQueryDirectory.c)
 *     NtfsCommonDirectoryControl @ 0x1C00E2524 (NtfsCommonDirectoryControl.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00E2AC0 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsFspCloseInternal @ 0x1C00E2E00 (NtfsFspCloseInternal.c)
 *     NtfsFsdClose @ 0x1C00E53D0 (NtfsFsdClose.c)
 *     NtfsFsdCleanup @ 0x1C00E5D70 (NtfsFsdCleanup.c)
 *     NtfsCommonClose @ 0x1C00E60C0 (NtfsCommonClose.c)
 *     NtfsFsdCreate @ 0x1C00E6F80 (NtfsFsdCreate.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00E7600 (NtfsFsdDispatchSwitch.c)
 *     NtfsCommonQueryInformation @ 0x1C00E7C70 (NtfsCommonQueryInformation.c)
 *     NtfsCommonCreate @ 0x1C00EA6A0 (NtfsCommonCreate.c)
 *     NtfsCommonCleanup @ 0x1C00EF2F0 (NtfsCommonCleanup.c)
 *     NtfsSetSparse @ 0x1C00F7A3C (NtfsSetSparse.c)
 *     NtfsSetCompression @ 0x1C00F87A8 (NtfsSetCompression.c)
 *     NtfsCommonSetEa @ 0x1C00FA640 (NtfsCommonSetEa.c)
 *     NtfsCommonQueryEa @ 0x1C00FDC60 (NtfsCommonQueryEa.c)
 *     NtfsCommonFlushBuffers @ 0x1C00FF9EC (NtfsCommonFlushBuffers.c)
 *     NtOfsPostNewLength @ 0x1C0100794 (NtOfsPostNewLength.c)
 *     NtfsReadUsnJournal @ 0x1C01009D0 (NtfsReadUsnJournal.c)
 *     NtfsFsdDeviceControl @ 0x1C0101D80 (NtfsFsdDeviceControl.c)
 *     NtfsFsdFileSystemControl @ 0x1C0101F00 (NtfsFsdFileSystemControl.c)
 *     NtfsUserFsRequest @ 0x1C01023A0 (NtfsUserFsRequest.c)
 *     NtfsOplockRequest @ 0x1C0102BF0 (NtfsOplockRequest.c)
 *     NtfsReadFileUsnData @ 0x1C01035F8 (NtfsReadFileUsnData.c)
 *     NtfsGetReparsePoint @ 0x1C0103CCC (NtfsGetReparsePoint.c)
 *     NtfsPrefetchFile @ 0x1C01043A0 (NtfsPrefetchFile.c)
 *     NtfsSetPurgeFailureMode @ 0x1C0104A40 (NtfsSetPurgeFailureMode.c)
 *     NtfsCommonSetInformation @ 0x1C010DC70 (NtfsCommonSetInformation.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C01304D8 (NtfsWriteUsnCloseRecord.c)
 *     NtfsCreateOrGetObjectId @ 0x1C014274C (NtfsCreateOrGetObjectId.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C0142CB0 (NtfsCommonSetSecurityInfo.c)
 *     NtfsFileLevelTrim @ 0x1C0148FF0 (NtfsFileLevelTrim.c)
 *     NtfsOffloadRead @ 0x1C014A15C (NtfsOffloadRead.c)
 *     NtfsCompleteCleanupRequest @ 0x1C014C270 (NtfsCompleteCleanupRequest.c)
 *     NtfsCommonFileSystemControl @ 0x1C0152BF4 (NtfsCommonFileSystemControl.c)
 *     NtfsCommonCreateOnNewStack @ 0x1C0152DD8 (NtfsCommonCreateOnNewStack.c)
 *     NtfsCommonFlushBuffersOnNewStack @ 0x1C0153DC4 (NtfsCommonFlushBuffersOnNewStack.c)
 *     NtfsIsVolumeMounted @ 0x1C0153F20 (NtfsIsVolumeMounted.c)
 *     NtfsCommonVolumeOpen @ 0x1C0154034 (NtfsCommonVolumeOpen.c)
 *     NtfsQueryUsnJournal @ 0x1C0159124 (NtfsQueryUsnJournal.c)
 *     NtfsNotifyChangeDirectory @ 0x1C01597D4 (NtfsNotifyChangeDirectory.c)
 *     NtfsCommonCleanupOnNewStack @ 0x1C015AB1C (NtfsCommonCleanupOnNewStack.c)
 *     NtfsQueryAllocatedRanges @ 0x1C015ABE8 (NtfsQueryAllocatedRanges.c)
 *     NtfsCommonDispatchOnNewStack @ 0x1C015BC84 (NtfsCommonDispatchOnNewStack.c)
 *     NtfsDeleteObjectId @ 0x1C015C51C (NtfsDeleteObjectId.c)
 *     NtfsGetCompression @ 0x1C015CD08 (NtfsGetCompression.c)
 *     NtfsGetObjectId @ 0x1C015CE8C (NtfsGetObjectId.c)
 *     NtfsQueryStorageReserve @ 0x1C015D994 (NtfsQueryStorageReserve.c)
 *     NtfsIsVolumeDirty @ 0x1C015DF34 (NtfsIsVolumeDirty.c)
 *     NtfsGetVolumeData @ 0x1C015E1D8 (NtfsGetVolumeData.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C015EB10 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsTelemetryLogFileObjectInfo @ 0x1C015F5C0 (NtfsTelemetryLogFileObjectInfo.c)
 *     NtfsSendFileTypeNotification @ 0x1C015FA48 (NtfsSendFileTypeNotification.c)
 *     NtfsQueryRetrievalPointers @ 0x1C01605D0 (NtfsQueryRetrievalPointers.c)
 *     NtfsSetBootloaderAccessed @ 0x1C01608F0 (NtfsSetBootloaderAccessed.c)
 *     NtfsCorruptionHandling @ 0x1C01618F0 (NtfsCorruptionHandling.c)
 *     NtfsFsdPnp @ 0x1C0161BD0 (NtfsFsdPnp.c)
 *     NtfsCommonPnp @ 0x1C0161DFC (NtfsCommonPnp.c)
 *     NtfsLockVolume @ 0x1C0167FC8 (NtfsLockVolume.c)
 *     NtfsUnlockVolume @ 0x1C0168300 (NtfsUnlockVolume.c)
 *     NtfsDismountVolume @ 0x1C0168834 (NtfsDismountVolume.c)
 *     NtfsPerformDismountOnVcb @ 0x1C01698BC (NtfsPerformDismountOnVcb.c)
 *     TxfTransMgrPrepareCommit @ 0x1C016C93C (TxfTransMgrPrepareCommit.c)
 *     NtfsGetStatistics @ 0x1C0170CE0 (NtfsGetStatistics.c)
 *     NtfsQueryFileRegions @ 0x1C0171DE4 (NtfsQueryFileRegions.c)
 *     TxfFsctl @ 0x1C017316C (TxfFsctl.c)
 *     NtfsCommonSetVolumeInfo @ 0x1C01792D0 (NtfsCommonSetVolumeInfo.c)
 *     NtfsDefineStorageReserve @ 0x1C017ABBC (NtfsDefineStorageReserve.c)
 *     NtfsTelemetryVolumeInfoWorkItem @ 0x1C017B6A0 (NtfsTelemetryVolumeInfoWorkItem.c)
 *     NtfsSetExtendedDasdIo @ 0x1C017B920 (NtfsSetExtendedDasdIo.c)
 *     NtfsSpecialDispatch @ 0x1C0190A80 (NtfsSpecialDispatch.c)
 *     NtfsMountVolume @ 0x1C0194190 (NtfsMountVolume.c)
 *     NtfsQueryViewIndex @ 0x1C0199204 (NtfsQueryViewIndex.c)
 *     NtfsMarkHandle @ 0x1C019E038 (NtfsMarkHandle.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C01A6AA0 (NtfsUpdateDynamicRegistrySettings.c)
 *     NtfsDeleteUsnJournal @ 0x1C01AE76C (NtfsDeleteUsnJournal.c)
 *     NtfsCompleteMdl @ 0x1C01F9B7C (NtfsCompleteMdl.c)
 *     NtfsCompleteCreateRequest @ 0x1C02066F8 (NtfsCompleteCreateRequest.c)
 *     NtfsCommonDeviceControl @ 0x1C0207E60 (NtfsCommonDeviceControl.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0208878 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C020B130 (NtfsPerformHotFix.c)
 *     NtfsReadFromPlex @ 0x1C020D7B4 (NtfsReadFromPlex.c)
 *     NtfsCommonSetInformationOnNewStack @ 0x1C020F374 (NtfsCommonSetInformationOnNewStack.c)
 *     NtfsChangeVolumeSize @ 0x1C0212DC8 (NtfsChangeVolumeSize.c)
 *     NtfsCheckForSection @ 0x1C0216050 (NtfsCheckForSection.c)
 *     NtfsCleanVolumeMetadata @ 0x1C0216314 (NtfsCleanVolumeMetadata.c)
 *     NtfsCreateUsnJournal @ 0x1C0216814 (NtfsCreateUsnJournal.c)
 *     NtfsEncryptionFsctl @ 0x1C02170C0 (NtfsEncryptionFsctl.c)
 *     NtfsEncryptionKeyCtl @ 0x1C0217978 (NtfsEncryptionKeyCtl.c)
 *     NtfsEnumerateUsnData @ 0x1C0218194 (NtfsEnumerateUsnData.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C021883C (NtfsFindFilesOwnedBySid.c)
 *     NtfsGetBootAreaInfo @ 0x1C0218F08 (NtfsGetBootAreaInfo.c)
 *     NtfsGetMftRecord @ 0x1C0219198 (NtfsGetMftRecord.c)
 *     NtfsGetRetrievalPointerBase @ 0x1C02198C4 (NtfsGetRetrievalPointerBase.c)
 *     NtfsGetStatisticsEx @ 0x1C0219B5C (NtfsGetStatisticsEx.c)
 *     NtfsGlobalCorruptionHandling @ 0x1C021A270 (NtfsGlobalCorruptionHandling.c)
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
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C0237E18 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteQuotaIndices @ 0x1C0238604 (NtfsDeleteQuotaIndices.c)
 *     NtfsDeleteUnusedIds @ 0x1C0238BDC (NtfsDeleteUnusedIds.c)
 *     NtfsSaveQuotaFlagsSafe @ 0x1C023B8A8 (NtfsSaveQuotaFlagsSafe.c)
 *     NtfsVerifyOwnerIndex @ 0x1C023C36C (NtfsVerifyOwnerIndex.c)
 *     NtfsDeleteReparsePoint @ 0x1C023C8D4 (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePoint @ 0x1C023DAD0 (NtfsSetReparsePoint.c)
 *     NtfsSetReparsePointEx @ 0x1C023DEC0 (NtfsSetReparsePointEx.c)
 *     NtfsGlobalSdUpdate @ 0x1C0241384 (NtfsGlobalSdUpdate.c)
 *     NtfsRepairItem @ 0x1C024B3F4 (NtfsRepairItem.c)
 *     NtfsFsdShutdown @ 0x1C02528C0 (NtfsFsdShutdown.c)
 *     NtfsDeleteStorageReserve @ 0x1C0253178 (NtfsDeleteStorageReserve.c)
 *     NtfsRepairStorageReserve @ 0x1C0253E18 (NtfsRepairStorageReserve.c)
 *     TxfRollbackToSavepoint @ 0x1C02780A4 (TxfRollbackToSavepoint.c)
 *     TxfTransMgrAbort @ 0x1C027A83C (TxfTransMgrAbort.c)
 *     NtfsDeleteUsnSpecial @ 0x1C0280CE0 (NtfsDeleteUsnSpecial.c)
 *     NtfsOplockComplete @ 0x1C02838B0 (NtfsOplockComplete.c)
 * Callees:
 *     NtfsCleanupIrpContext @ 0x1C0004D10 (NtfsCleanupIrpContext.c)
 *     TxfProcessCancelList @ 0x1C0008320 (TxfProcessCancelList.c)
 *     TxfProcessTxfFcbCleanupList @ 0x1C0008848 (TxfProcessTxfFcbCleanupList.c)
 *     NtfsTelemetryCollectReadWritePerfData @ 0x1C000A9A0 (NtfsTelemetryCollectReadWritePerfData.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_LDqqd @ 0x1C004E5E8 (WPP_SF_LDqqd.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00EE240 (NtfsCommitCurrentTransaction.c)
 *     TxfCleanupIsoSnapshots @ 0x1C016D31C (TxfCleanupIsoSnapshots.c)
 *     TxfDereferenceTransaction @ 0x1C01851FC (TxfDereferenceTransaction.c)
 *     NtfsOnDiskFull @ 0x1C01EC938 (NtfsOnDiskFull.c)
 *     NtfsOnFsLimitation @ 0x1C023508C (NtfsOnFsLimitation.c)
 *     TxfRestoreIsoSnapshots @ 0x1C025D47C (TxfRestoreIsoSnapshots.c)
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
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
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
    if ( *(_DWORD *)(a1 + 20) )
      NtfsCommitCurrentTransaction(a1);
    v12 = *(_QWORD *)(a1 + 136);
    if ( a1 != v12 && *(int *)(v12 + 16) >= 0 && a3 < 0 && *(_BYTE *)(a1 + 24) != 3 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)a3 < 0xFFFFFFED
        && a3 != -1073741802
        && (unsigned int)(a3 + 2147483643) > 1
        && a3 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)a3, 1643404LL);
      }
      *(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) = a3;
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
    if ( !v14 && (unsigned __int8)(*(_BYTE *)(a1 + 24) - 3) <= 1u && (*(_DWORD *)(a1 + 8) & 0x80000010) != 0 )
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
