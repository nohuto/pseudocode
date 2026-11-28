/*
 * XREFs of NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0
 * Callers:
 *     NtfsSetInformationOplockComplete @ 0x1C0001C40 (NtfsSetInformationOplockComplete.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C0004280 (NtfsPreRequestProcessingExtend.c)
 *     NtfsAsyncFileLevelTrimCompletionRoutine @ 0x1C0006180 (NtfsAsyncFileLevelTrimCompletionRoutine.c)
 *     NtfsProcessException @ 0x1C000A604 (NtfsProcessException.c)
 *     NtfsAddToWorkqueInternal @ 0x1C000C4C8 (NtfsAddToWorkqueInternal.c)
 *     NtfsFspDispatch @ 0x1C000EDB0 (NtfsFspDispatch.c)
 *     NtfsCompleteReadRequest @ 0x1C0012D7C (NtfsCompleteReadRequest.c)
 *     NtfsFsdRead @ 0x1C001A070 (NtfsFsdRead.c)
 *     NtfsCommonRead @ 0x1C001A4A0 (NtfsCommonRead.c)
 *     NtfsNonCachedIo @ 0x1C001CBB0 (NtfsNonCachedIo.c)
 *     NtfsFsdWrite @ 0x1C0023BC0 (NtfsFsdWrite.c)
 *     NtfsCommonWrite @ 0x1C0024200 (NtfsCommonWrite.c)
 *     NtfsAsyncOffloadReadCompletionRoutine @ 0x1C002DC80 (NtfsAsyncOffloadReadCompletionRoutine.c)
 *     NtfsPagingFileIo @ 0x1C0031950 (NtfsPagingFileIo.c)
 *     NtfsPagingFileIoWithNoAllocation @ 0x1C0046C78 (NtfsPagingFileIoWithNoAllocation.c)
 *     NtfsAsyncOffloadWriteCompletionRoutine @ 0x1C0049990 (NtfsAsyncOffloadWriteCompletionRoutine.c)
 *     NtfsRepairObjectId @ 0x1C004E1C0 (NtfsRepairObjectId.c)
 *     NtfsCommonReadOnNewStack @ 0x1C004EC9C (NtfsCommonReadOnNewStack.c)
 *     NtfsGetRepairState @ 0x1C0050090 (NtfsGetRepairState.c)
 *     NtfsInitiateRepair @ 0x1C005034C (NtfsInitiateRepair.c)
 *     NtfsSetRepairState @ 0x1C0051E9C (NtfsSetRepairState.c)
 *     NtfsWaitForRepair @ 0x1C0053090 (NtfsWaitForRepair.c)
 *     NtfsCancelDeleteUsnJournal @ 0x1C005D9C0 (NtfsCancelDeleteUsnJournal.c)
 *     NtfsCancelReadUsnJournal @ 0x1C005DA90 (NtfsCancelReadUsnJournal.c)
 *     NtfsVerifyVolumeRequest @ 0x1C005E764 (NtfsVerifyVolumeRequest.c)
 *     NtfsAddToNewThread @ 0x1C005F04C (NtfsAddToNewThread.c)
 *     NtfsCancelOverflowRequest @ 0x1C005F210 (NtfsCancelOverflowRequest.c)
 *     NtfsQueryFileLayout @ 0x1C00CB284 (NtfsQueryFileLayout.c)
 *     NtfsIterateMft @ 0x1C00CBCC8 (NtfsIterateMft.c)
 *     NtfsDefragFile @ 0x1C00CC2C4 (NtfsDefragFile.c)
 *     NtfsDefragFileInternal @ 0x1C00CC544 (NtfsDefragFileInternal.c)
 *     NtfsGetVolumeBitmap @ 0x1C00CE4EC (NtfsGetVolumeBitmap.c)
 *     NtfsGetRetrievalPointers @ 0x1C00CEC78 (NtfsGetRetrievalPointers.c)
 *     NtfsQueryStorageClasses @ 0x1C00D192C (NtfsQueryStorageClasses.c)
 *     NtfsTryOpenFcb @ 0x1C00D4EE8 (NtfsTryOpenFcb.c)
 *     NtfsQueryDirectory @ 0x1C00DDE20 (NtfsQueryDirectory.c)
 *     NtfsCommonDirectoryControl @ 0x1C00E19E4 (NtfsCommonDirectoryControl.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00E1F80 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsFspCloseInternal @ 0x1C00E22C0 (NtfsFspCloseInternal.c)
 *     NtfsFsdClose @ 0x1C00E4890 (NtfsFsdClose.c)
 *     NtfsFsdCleanup @ 0x1C00E5230 (NtfsFsdCleanup.c)
 *     NtfsCommonClose @ 0x1C00E5580 (NtfsCommonClose.c)
 *     NtfsFsdCreate @ 0x1C00E6440 (NtfsFsdCreate.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00E6AC0 (NtfsFsdDispatchSwitch.c)
 *     NtfsCommonQueryInformation @ 0x1C00E7130 (NtfsCommonQueryInformation.c)
 *     NtfsCommonCreate @ 0x1C00E9B60 (NtfsCommonCreate.c)
 *     NtfsCommonCleanup @ 0x1C00EE3F0 (NtfsCommonCleanup.c)
 *     NtfsFileLevelTrim @ 0x1C00F5034 (NtfsFileLevelTrim.c)
 *     NtfsOffloadRead @ 0x1C00F61A0 (NtfsOffloadRead.c)
 *     NtfsSetSparse @ 0x1C00F7E2C (NtfsSetSparse.c)
 *     NtfsCommonSetEa @ 0x1C00F80B0 (NtfsCommonSetEa.c)
 *     NtfsSetCompression @ 0x1C00FA6F0 (NtfsSetCompression.c)
 *     NtfsCompleteCleanupRequest @ 0x1C0100C10 (NtfsCompleteCleanupRequest.c)
 *     NtfsCommonFileSystemControl @ 0x1C0106B34 (NtfsCommonFileSystemControl.c)
 *     NtfsCommonCreateOnNewStack @ 0x1C0106D18 (NtfsCommonCreateOnNewStack.c)
 *     NtfsCommonFlushBuffersOnNewStack @ 0x1C0107D04 (NtfsCommonFlushBuffersOnNewStack.c)
 *     NtfsIsVolumeMounted @ 0x1C0107E60 (NtfsIsVolumeMounted.c)
 *     NtfsCommonVolumeOpen @ 0x1C0107F74 (NtfsCommonVolumeOpen.c)
 *     NtfsQueryUsnJournal @ 0x1C010D024 (NtfsQueryUsnJournal.c)
 *     NtfsNotifyChangeDirectory @ 0x1C010D6D4 (NtfsNotifyChangeDirectory.c)
 *     NtfsCommonCleanupOnNewStack @ 0x1C010E914 (NtfsCommonCleanupOnNewStack.c)
 *     NtfsQueryAllocatedRanges @ 0x1C011020C (NtfsQueryAllocatedRanges.c)
 *     NtfsCommonDispatchOnNewStack @ 0x1C01112B4 (NtfsCommonDispatchOnNewStack.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C0111554 (NtfsWriteUsnCloseRecord.c)
 *     NtfsDeleteObjectId @ 0x1C01120BC (NtfsDeleteObjectId.c)
 *     NtfsGetCompression @ 0x1C0112938 (NtfsGetCompression.c)
 *     NtfsGetObjectId @ 0x1C0112ABC (NtfsGetObjectId.c)
 *     NtfsQueryStorageReserve @ 0x1C0113624 (NtfsQueryStorageReserve.c)
 *     NtfsIsVolumeDirty @ 0x1C0113BC4 (NtfsIsVolumeDirty.c)
 *     NtfsGetVolumeData @ 0x1C0113E68 (NtfsGetVolumeData.c)
 *     NtfsCreateOrGetObjectId @ 0x1C011B130 (NtfsCreateOrGetObjectId.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C011B7D0 (NtfsCommonSetSecurityInfo.c)
 *     NtfsCommonQueryEa @ 0x1C012DBB0 (NtfsCommonQueryEa.c)
 *     NtfsCommonFlushBuffers @ 0x1C012F92C (NtfsCommonFlushBuffers.c)
 *     NtOfsPostNewLength @ 0x1C01307A4 (NtOfsPostNewLength.c)
 *     NtfsReadUsnJournal @ 0x1C01309E0 (NtfsReadUsnJournal.c)
 *     NtfsFsdDeviceControl @ 0x1C0131D90 (NtfsFsdDeviceControl.c)
 *     NtfsFsdFileSystemControl @ 0x1C0131F10 (NtfsFsdFileSystemControl.c)
 *     NtfsUserFsRequest @ 0x1C01323B0 (NtfsUserFsRequest.c)
 *     NtfsOplockRequest @ 0x1C0132C00 (NtfsOplockRequest.c)
 *     NtfsReadFileUsnData @ 0x1C0133608 (NtfsReadFileUsnData.c)
 *     NtfsGetReparsePoint @ 0x1C0133CDC (NtfsGetReparsePoint.c)
 *     NtfsPrefetchFile @ 0x1C01343B0 (NtfsPrefetchFile.c)
 *     NtfsSetPurgeFailureMode @ 0x1C0134A50 (NtfsSetPurgeFailureMode.c)
 *     NtfsCommonSetInformation @ 0x1C013D8D0 (NtfsCommonSetInformation.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C015EA70 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsTelemetryLogFileObjectInfo @ 0x1C015F520 (NtfsTelemetryLogFileObjectInfo.c)
 *     NtfsSendFileTypeNotification @ 0x1C015F9A8 (NtfsSendFileTypeNotification.c)
 *     NtfsQueryRetrievalPointers @ 0x1C0160530 (NtfsQueryRetrievalPointers.c)
 *     NtfsSetBootloaderAccessed @ 0x1C0160850 (NtfsSetBootloaderAccessed.c)
 *     NtfsCorruptionHandling @ 0x1C0161850 (NtfsCorruptionHandling.c)
 *     NtfsFsdPnp @ 0x1C0161B30 (NtfsFsdPnp.c)
 *     NtfsCommonPnp @ 0x1C0161D5C (NtfsCommonPnp.c)
 *     NtfsLockVolume @ 0x1C0168720 (NtfsLockVolume.c)
 *     NtfsUnlockVolume @ 0x1C0168A58 (NtfsUnlockVolume.c)
 *     NtfsDismountVolume @ 0x1C0168F8C (NtfsDismountVolume.c)
 *     NtfsPerformDismountOnVcb @ 0x1C016A034 (NtfsPerformDismountOnVcb.c)
 *     TxfTransMgrPrepareCommit @ 0x1C016D0BC (TxfTransMgrPrepareCommit.c)
 *     NtfsGetStatistics @ 0x1C0171460 (NtfsGetStatistics.c)
 *     NtfsQueryFileRegions @ 0x1C0172584 (NtfsQueryFileRegions.c)
 *     TxfFsctl @ 0x1C017390C (TxfFsctl.c)
 *     NtfsCommonSetVolumeInfo @ 0x1C0179A70 (NtfsCommonSetVolumeInfo.c)
 *     NtfsDefineStorageReserve @ 0x1C017B23C (NtfsDefineStorageReserve.c)
 *     NtfsTelemetryVolumeInfoWorkItem @ 0x1C017BD30 (NtfsTelemetryVolumeInfoWorkItem.c)
 *     NtfsSetExtendedDasdIo @ 0x1C017BE84 (NtfsSetExtendedDasdIo.c)
 *     NtfsSpecialDispatch @ 0x1C0191660 (NtfsSpecialDispatch.c)
 *     NtfsMountVolume @ 0x1C0194D70 (NtfsMountVolume.c)
 *     NtfsQueryViewIndex @ 0x1C0199DE4 (NtfsQueryViewIndex.c)
 *     NtfsMarkHandle @ 0x1C019E238 (NtfsMarkHandle.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C01A6A50 (NtfsUpdateDynamicRegistrySettings.c)
 *     NtfsDeleteUsnJournal @ 0x1C01AE71C (NtfsDeleteUsnJournal.c)
 *     NtfsCompleteMdl @ 0x1C01F81B0 (NtfsCompleteMdl.c)
 *     NtfsCompleteCreateRequest @ 0x1C0204D38 (NtfsCompleteCreateRequest.c)
 *     NtfsCommonDeviceControl @ 0x1C02064A0 (NtfsCommonDeviceControl.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0206EB8 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C0209770 (NtfsPerformHotFix.c)
 *     NtfsReadFromPlex @ 0x1C020BDF4 (NtfsReadFromPlex.c)
 *     NtfsCommonSetInformationOnNewStack @ 0x1C020D9B4 (NtfsCommonSetInformationOnNewStack.c)
 *     NtfsChangeVolumeSize @ 0x1C0211408 (NtfsChangeVolumeSize.c)
 *     NtfsCheckForSection @ 0x1C0214690 (NtfsCheckForSection.c)
 *     NtfsCleanVolumeMetadata @ 0x1C0214954 (NtfsCleanVolumeMetadata.c)
 *     NtfsCreateUsnJournal @ 0x1C0214E54 (NtfsCreateUsnJournal.c)
 *     NtfsEncryptionFsctl @ 0x1C0215700 (NtfsEncryptionFsctl.c)
 *     NtfsEncryptionKeyCtl @ 0x1C0215FB8 (NtfsEncryptionKeyCtl.c)
 *     NtfsEnumerateUsnData @ 0x1C02167D4 (NtfsEnumerateUsnData.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C0216E7C (NtfsFindFilesOwnedBySid.c)
 *     NtfsGetBootAreaInfo @ 0x1C0217548 (NtfsGetBootAreaInfo.c)
 *     NtfsGetMftRecord @ 0x1C02177D8 (NtfsGetMftRecord.c)
 *     NtfsGetRetrievalPointerBase @ 0x1C0217F04 (NtfsGetRetrievalPointerBase.c)
 *     NtfsGetStatisticsEx @ 0x1C021819C (NtfsGetStatisticsEx.c)
 *     NtfsGlobalCorruptionHandling @ 0x1C02188B0 (NtfsGlobalCorruptionHandling.c)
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
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C0236508 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteQuotaIndices @ 0x1C0236CF4 (NtfsDeleteQuotaIndices.c)
 *     NtfsDeleteUnusedIds @ 0x1C02372CC (NtfsDeleteUnusedIds.c)
 *     NtfsSaveQuotaFlagsSafe @ 0x1C0239F98 (NtfsSaveQuotaFlagsSafe.c)
 *     NtfsVerifyOwnerIndex @ 0x1C023AA5C (NtfsVerifyOwnerIndex.c)
 *     NtfsDeleteReparsePoint @ 0x1C023AFC4 (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePoint @ 0x1C023C1C0 (NtfsSetReparsePoint.c)
 *     NtfsSetReparsePointEx @ 0x1C023C5B0 (NtfsSetReparsePointEx.c)
 *     NtfsGlobalSdUpdate @ 0x1C023FA74 (NtfsGlobalSdUpdate.c)
 *     NtfsRepairItem @ 0x1C0249AE4 (NtfsRepairItem.c)
 *     NtfsFsdShutdown @ 0x1C0250FB0 (NtfsFsdShutdown.c)
 *     NtfsDeleteStorageReserve @ 0x1C025186C (NtfsDeleteStorageReserve.c)
 *     NtfsRepairStorageReserve @ 0x1C0252508 (NtfsRepairStorageReserve.c)
 *     TxfRollbackToSavepoint @ 0x1C02768CC (TxfRollbackToSavepoint.c)
 *     TxfTransMgrAbort @ 0x1C0279064 (TxfTransMgrAbort.c)
 *     NtfsDeleteUsnSpecial @ 0x1C027F500 (NtfsDeleteUsnSpecial.c)
 *     NtfsOplockComplete @ 0x1C02820D0 (NtfsOplockComplete.c)
 * Callees:
 *     NtfsCleanupIrpContext @ 0x1C0004D10 (NtfsCleanupIrpContext.c)
 *     TxfProcessCancelList @ 0x1C000C2A0 (TxfProcessCancelList.c)
 *     TxfProcessTxfFcbCleanupList @ 0x1C000C7C8 (TxfProcessTxfFcbCleanupList.c)
 *     NtfsTelemetryCollectReadWritePerfData @ 0x1C00183D0 (NtfsTelemetryCollectReadWritePerfData.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_LDqqd @ 0x1C004DE88 (WPP_SF_LDqqd.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00ED700 (NtfsCommitCurrentTransaction.c)
 *     TxfCleanupIsoSnapshots @ 0x1C016DA9C (TxfCleanupIsoSnapshots.c)
 *     TxfDereferenceTransaction @ 0x1C01801A0 (TxfDereferenceTransaction.c)
 *     NtfsOnDiskFull @ 0x1C01EAF6C (NtfsOnDiskFull.c)
 *     NtfsOnFsLimitation @ 0x1C023377C (NtfsOnFsLimitation.c)
 *     TxfRestoreIsoSnapshots @ 0x1C025BB6C (TxfRestoreIsoSnapshots.c)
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
