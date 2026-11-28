/*
 * XREFs of NtfsExtendedCompleteRequestInternal @ 0x1C000B310
 * Callers:
 *     NtfsCommonRead @ 0x1C0007690 (NtfsCommonRead.c)
 *     NtfsCompleteReadRequest @ 0x1C0009AF4 (NtfsCompleteReadRequest.c)
 *     NtfsFsdRead @ 0x1C0009B50 (NtfsFsdRead.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000A280 (NtfsPreRequestProcessingExtend.c)
 *     NtfsNonCachedIo @ 0x1C00161D0 (NtfsNonCachedIo.c)
 *     NtfsProcessException @ 0x1C001953C (NtfsProcessException.c)
 *     NtfsFsdWrite @ 0x1C001D890 (NtfsFsdWrite.c)
 *     NtfsCommonWrite @ 0x1C001DD10 (NtfsCommonWrite.c)
 *     NtfsFspDispatch @ 0x1C0023040 (NtfsFspDispatch.c)
 *     NtfsAddToWorkqueInternal @ 0x1C0023CB8 (NtfsAddToWorkqueInternal.c)
 *     NtfsAsyncOffloadReadCompletionRoutine @ 0x1C002A6A0 (NtfsAsyncOffloadReadCompletionRoutine.c)
 *     NtfsAsyncFileLevelTrimCompletionRoutine @ 0x1C002EF40 (NtfsAsyncFileLevelTrimCompletionRoutine.c)
 *     NtfsPagingFileIo @ 0x1C00303F0 (NtfsPagingFileIo.c)
 *     NtfsCommonReadOnNewStack @ 0x1C00309A8 (NtfsCommonReadOnNewStack.c)
 *     NtfsPagingFileIoWithNoAllocation @ 0x1C0042CB4 (NtfsPagingFileIoWithNoAllocation.c)
 *     NtfsSetInformationOplockComplete @ 0x1C0044780 (NtfsSetInformationOplockComplete.c)
 *     NtfsAsyncOffloadWriteCompletionRoutine @ 0x1C0045400 (NtfsAsyncOffloadWriteCompletionRoutine.c)
 *     NtfsQueryDirectAccessExtents @ 0x1C00457E4 (NtfsQueryDirectAccessExtents.c)
 *     NtfsVerifyVolumeRequest @ 0x1C0046DF0 (NtfsVerifyVolumeRequest.c)
 *     NtfsRepairObjectId @ 0x1C004A930 (NtfsRepairObjectId.c)
 *     NtfsGetRepairState @ 0x1C004C14C (NtfsGetRepairState.c)
 *     NtfsInitiateRepair @ 0x1C004C408 (NtfsInitiateRepair.c)
 *     NtfsSetRepairState @ 0x1C004DE4C (NtfsSetRepairState.c)
 *     NtfsWaitForRepair @ 0x1C004F188 (NtfsWaitForRepair.c)
 *     NtfsCancelDeleteUsnJournal @ 0x1C0058FD0 (NtfsCancelDeleteUsnJournal.c)
 *     NtfsCancelReadUsnJournal @ 0x1C00590A0 (NtfsCancelReadUsnJournal.c)
 *     NtfsAddToNewThread @ 0x1C005A368 (NtfsAddToNewThread.c)
 *     NtfsCancelOverflowRequest @ 0x1C005A4F0 (NtfsCancelOverflowRequest.c)
 *     NtfsGetRetrievalPointers @ 0x1C00AF214 (NtfsGetRetrievalPointers.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00BA630 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsCommonDirectoryControl @ 0x1C00BAEA8 (NtfsCommonDirectoryControl.c)
 *     NtfsQueryDirectory @ 0x1C00BB800 (NtfsQueryDirectory.c)
 *     NtfsFsdCleanup @ 0x1C00CD350 (NtfsFsdCleanup.c)
 *     NtfsFsdClose @ 0x1C00CD5F0 (NtfsFsdClose.c)
 *     NtfsFsdCreate @ 0x1C00CE290 (NtfsFsdCreate.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00CFB50 (NtfsFsdDispatchSwitch.c)
 *     NtfsCommonQueryInformation @ 0x1C00D00D0 (NtfsCommonQueryInformation.c)
 *     NtfsCompleteCreateRequest @ 0x1C00D3AD0 (NtfsCompleteCreateRequest.c)
 *     NtfsCommonSetInformation @ 0x1C00DB750 (NtfsCommonSetInformation.c)
 *     NtfsCommonFlushBuffers @ 0x1C00E1A00 (NtfsCommonFlushBuffers.c)
 *     NtfsCommonQueryEa @ 0x1C00E3720 (NtfsCommonQueryEa.c)
 *     NtfsFsdFileSystemControl @ 0x1C00E62B0 (NtfsFsdFileSystemControl.c)
 *     NtfsUserFsRequest @ 0x1C00E66DC (NtfsUserFsRequest.c)
 *     NtfsOplockRequest @ 0x1C00E6EBC (NtfsOplockRequest.c)
 *     NtfsReadFileUsnData @ 0x1C00E74DC (NtfsReadFileUsnData.c)
 *     NtfsGetReparsePoint @ 0x1C00E7BAC (NtfsGetReparsePoint.c)
 *     NtfsQueryUsnJournal @ 0x1C00E81F8 (NtfsQueryUsnJournal.c)
 *     NtOfsPostNewLength @ 0x1C00E8610 (NtOfsPostNewLength.c)
 *     NtfsReadUsnJournal @ 0x1C00E88CC (NtfsReadUsnJournal.c)
 *     NtfsPrefetchFile @ 0x1C00E9AE0 (NtfsPrefetchFile.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C00ED980 (NtfsCommonSetSecurityInfo.c)
 *     NtfsCreateOrGetObjectId @ 0x1C00EF410 (NtfsCreateOrGetObjectId.c)
 *     NtfsCommonSetEa @ 0x1C00F1350 (NtfsCommonSetEa.c)
 *     NtfsCommonClose @ 0x1C00FBD70 (NtfsCommonClose.c)
 *     NtfsCommonCleanup @ 0x1C00FE220 (NtfsCommonCleanup.c)
 *     NtfsOffloadRead @ 0x1C0103F1C (NtfsOffloadRead.c)
 *     NtfsSetSparse @ 0x1C01054C4 (NtfsSetSparse.c)
 *     NtfsSetCompression @ 0x1C0107A08 (NtfsSetCompression.c)
 *     NtfsFsdDeviceControl @ 0x1C0108470 (NtfsFsdDeviceControl.c)
 *     NtfsFspCloseInternal @ 0x1C011E0E0 (NtfsFspCloseInternal.c)
 *     NtfsCompleteCleanupRequest @ 0x1C011E9C0 (NtfsCompleteCleanupRequest.c)
 *     NtfsCommonVolumeOpen @ 0x1C01245AC (NtfsCommonVolumeOpen.c)
 *     NtfsCommonFileSystemControl @ 0x1C0125BF4 (NtfsCommonFileSystemControl.c)
 *     NtfsCommonFlushBuffersOnNewStack @ 0x1C0126CE8 (NtfsCommonFlushBuffersOnNewStack.c)
 *     NtfsSetPurgeFailureMode @ 0x1C0127978 (NtfsSetPurgeFailureMode.c)
 *     NtfsNotifyChangeDirectory @ 0x1C01290FC (NtfsNotifyChangeDirectory.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C012DA30 (NtfsWriteUsnCloseRecord.c)
 *     NtfsCommonDispatchOnNewStack @ 0x1C012DE88 (NtfsCommonDispatchOnNewStack.c)
 *     NtfsQueryFileRegions @ 0x1C012E174 (NtfsQueryFileRegions.c)
 *     NtfsDeleteObjectId @ 0x1C012EEBC (NtfsDeleteObjectId.c)
 *     NtfsGetObjectId @ 0x1C012F454 (NtfsGetObjectId.c)
 *     NtfsIsVolumeMounted @ 0x1C012F56C (NtfsIsVolumeMounted.c)
 *     NtfsQueryStorageReserve @ 0x1C012F790 (NtfsQueryStorageReserve.c)
 *     NtfsGetCompression @ 0x1C012FD28 (NtfsGetCompression.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C01314B0 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsTelemetryLogFileObjectInfo @ 0x1C01320D0 (NtfsTelemetryLogFileObjectInfo.c)
 *     NtfsDeleteUsnJournal @ 0x1C0132504 (NtfsDeleteUsnJournal.c)
 *     NtfsQueryAllocatedRanges @ 0x1C0133A64 (NtfsQueryAllocatedRanges.c)
 *     NtfsLockVolume @ 0x1C0135698 (NtfsLockVolume.c)
 *     NtfsUnlockVolume @ 0x1C01359F4 (NtfsUnlockVolume.c)
 *     NtfsDismountVolume @ 0x1C0135F2C (NtfsDismountVolume.c)
 *     NtfsPerformDismountOnVcb @ 0x1C013670C (NtfsPerformDismountOnVcb.c)
 *     TxfTransMgrPrepareCommit @ 0x1C0139A08 (TxfTransMgrPrepareCommit.c)
 *     NtfsTryOpenFcb @ 0x1C013D558 (NtfsTryOpenFcb.c)
 *     NtfsGetStatistics @ 0x1C013F098 (NtfsGetStatistics.c)
 *     TxfFsctl @ 0x1C0140154 (TxfFsctl.c)
 *     NtfsCommonSetVolumeInfo @ 0x1C01494A0 (NtfsCommonSetVolumeInfo.c)
 *     NtfsTelemetryVolumeInfoWorkItem @ 0x1C014B000 (NtfsTelemetryVolumeInfoWorkItem.c)
 *     NtfsSetExtendedDasdIo @ 0x1C014B650 (NtfsSetExtendedDasdIo.c)
 *     NtfsSpecialDispatch @ 0x1C0160470 (NtfsSpecialDispatch.c)
 *     NtfsMountVolume @ 0x1C0163AC0 (NtfsMountVolume.c)
 *     NtfsQueryViewIndex @ 0x1C016ABE8 (NtfsQueryViewIndex.c)
 *     NtfsCorruptionHandling @ 0x1C016D414 (NtfsCorruptionHandling.c)
 *     NtfsFsdPnp @ 0x1C016F2D0 (NtfsFsdPnp.c)
 *     NtfsCommonPnp @ 0x1C016F4BC (NtfsCommonPnp.c)
 *     NtfsMarkHandle @ 0x1C016FCB8 (NtfsMarkHandle.c)
 *     NtfsIsVolumeDirty @ 0x1C017798C (NtfsIsVolumeDirty.c)
 *     NtfsSendFileTypeNotification @ 0x1C0177DE8 (NtfsSendFileTypeNotification.c)
 *     NtfsFileLevelTrim @ 0x1C0178500 (NtfsFileLevelTrim.c)
 *     NtfsQueryRetrievalPointers @ 0x1C0179DCC (NtfsQueryRetrievalPointers.c)
 *     NtfsSetBootloaderAccessed @ 0x1C017A0B4 (NtfsSetBootloaderAccessed.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C017A680 (NtfsUpdateDynamicRegistrySettings.c)
 *     NtfsCommonCleanupOnNewStack @ 0x1C0184DD4 (NtfsCommonCleanupOnNewStack.c)
 *     NtfsCompleteMdl @ 0x1C01BE394 (NtfsCompleteMdl.c)
 *     NtfsCommonDeviceControl @ 0x1C01CC7B0 (NtfsCommonDeviceControl.c)
 *     NtfsDefragFile @ 0x1C01CD128 (NtfsDefragFile.c)
 *     NtfsDefragFileInternal @ 0x1C01CD74C (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01CF5F0 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C01D1A30 (NtfsPerformHotFix.c)
 *     NtfsReadFromPlex @ 0x1C01D2BF4 (NtfsReadFromPlex.c)
 *     NtfsCommonSetInformationOnNewStack @ 0x1C01D46F8 (NtfsCommonSetInformationOnNewStack.c)
 *     NtfsChangeVolumeSize @ 0x1C01DA870 (NtfsChangeVolumeSize.c)
 *     NtfsCheckForSection @ 0x1C01DCAEC (NtfsCheckForSection.c)
 *     NtfsCleanVolumeMetadata @ 0x1C01DCDB4 (NtfsCleanVolumeMetadata.c)
 *     NtfsCreateUsnJournal @ 0x1C01DD234 (NtfsCreateUsnJournal.c)
 *     NtfsEncryptionFsctl @ 0x1C01DD868 (NtfsEncryptionFsctl.c)
 *     NtfsEncryptionKeyCtl @ 0x1C01DDFD4 (NtfsEncryptionKeyCtl.c)
 *     NtfsEnumerateUsnData @ 0x1C01DE674 (NtfsEnumerateUsnData.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C01DECD4 (NtfsFindFilesOwnedBySid.c)
 *     NtfsGetBootAreaInfo @ 0x1C01DF36C (NtfsGetBootAreaInfo.c)
 *     NtfsGetMftRecord @ 0x1C01DF614 (NtfsGetMftRecord.c)
 *     NtfsGetRetrievalPointerBase @ 0x1C01DFD24 (NtfsGetRetrievalPointerBase.c)
 *     NtfsGetStatisticsEx @ 0x1C01DFFD4 (NtfsGetStatisticsEx.c)
 *     NtfsGetVolumeBitmap @ 0x1C01E06E0 (NtfsGetVolumeBitmap.c)
 *     NtfsGetVolumeData @ 0x1C01E0E64 (NtfsGetVolumeData.c)
 *     NtfsGlobalCorruptionHandling @ 0x1C01E14C4 (NtfsGlobalCorruptionHandling.c)
 *     NtfsInitiateFileMetadataOptimization @ 0x1C01E1680 (NtfsInitiateFileMetadataOptimization.c)
 *     NtfsLookupStreamFromCluster @ 0x1C01E1D48 (NtfsLookupStreamFromCluster.c)
 *     NtfsMarkVolumeDirty @ 0x1C01E23F0 (NtfsMarkVolumeDirty.c)
 *     NtfsOffloadWrite @ 0x1C01E28A0 (NtfsOffloadWrite.c)
 *     NtfsQueryBadRanges @ 0x1C01E3F04 (NtfsQueryBadRanges.c)
 *     NtfsQueryFileLayout @ 0x1C01E4E64 (NtfsQueryFileLayout.c)
 *     NtfsQueryFileMetadataOptimization @ 0x1C01E62D8 (NtfsQueryFileMetadataOptimization.c)
 *     NtfsQueryPersistentVolumeState @ 0x1C01E7064 (NtfsQueryPersistentVolumeState.c)
 *     NtfsQueryRegionInfo @ 0x1C01E74C4 (NtfsQueryRegionInfo.c)
 *     NtfsQueryStorageClasses @ 0x1C01E7940 (NtfsQueryStorageClasses.c)
 *     NtfsQueryVolumeNumaInfo @ 0x1C01E7BC8 (NtfsQueryVolumeNumaInfo.c)
 *     NtfsReadRawEncrypted @ 0x1C01E7F34 (NtfsReadRawEncrypted.c)
 *     NtfsRearrangeFile @ 0x1C01E93B8 (NtfsRearrangeFile.c)
 *     NtfsRepairCopies @ 0x1C01EA008 (NtfsRepairCopies.c)
 *     NtfsResetVolsnapBehaviorForVolume @ 0x1C01EB77C (NtfsResetVolsnapBehaviorForVolume.c)
 *     NtfsScrubData @ 0x1C01EBB10 (NtfsScrubData.c)
 *     NtfsSetBreakOnCorrupt @ 0x1C01EE1C8 (NtfsSetBreakOnCorrupt.c)
 *     NtfsSetDaxAllocAlignmentHint @ 0x1C01EE2D0 (NtfsSetDaxAllocAlignmentHint.c)
 *     NtfsSetEncryption @ 0x1C01EEA98 (NtfsSetEncryption.c)
 *     NtfsSetPersistentVolumeState @ 0x1C01F1CC4 (NtfsSetPersistentVolumeState.c)
 *     NtfsSetShortNameBehavior @ 0x1C01F22F4 (NtfsSetShortNameBehavior.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C01F2648 (NtfsSetZeroOnDeallocate.c)
 *     NtfsShuffleFile @ 0x1C01F2C78 (NtfsShuffleFile.c)
 *     NtfsSparseOverAllocate @ 0x1C01F45E4 (NtfsSparseOverAllocate.c)
 *     NtfsToggleTraceVolume @ 0x1C01F4A38 (NtfsToggleTraceVolume.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C01F4B98 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsWriteRawEncrypted @ 0x1C01F59F4 (NtfsWriteRawEncrypted.c)
 *     NtfsWriteUsnReason @ 0x1C01F7478 (NtfsWriteUsnReason.c)
 *     NtfsZeroRange @ 0x1C01F79C0 (NtfsZeroRange.c)
 *     NtfsCommonLockControl @ 0x1C01F9698 (NtfsCommonLockControl.c)
 *     NtfsIterateMft @ 0x1C01FA834 (NtfsIterateMft.c)
 *     NtfsSetObjectId @ 0x1C01FB288 (NtfsSetObjectId.c)
 *     NtfsSetObjectIdExtendedInfo @ 0x1C01FB534 (NtfsSetObjectIdExtendedInfo.c)
 *     NtfsCommonQueryQuota @ 0x1C01FBCA0 (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1C01FC180 (NtfsCommonSetQuota.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C01FC924 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteQuotaIndices @ 0x1C01FD144 (NtfsDeleteQuotaIndices.c)
 *     NtfsDeleteUnusedIds @ 0x1C01FD718 (NtfsDeleteUnusedIds.c)
 *     NtfsSaveQuotaFlagsSafe @ 0x1C0200654 (NtfsSaveQuotaFlagsSafe.c)
 *     NtfsVerifyOwnerIndex @ 0x1C02011C4 (NtfsVerifyOwnerIndex.c)
 *     NtfsDeleteReparsePoint @ 0x1C0201804 (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePoint @ 0x1C0202930 (NtfsSetReparsePoint.c)
 *     NtfsSetReparsePointEx @ 0x1C0202CFC (NtfsSetReparsePointEx.c)
 *     NtfsGlobalSdUpdate @ 0x1C020B254 (NtfsGlobalSdUpdate.c)
 *     NtfsRepairItem @ 0x1C0214A34 (NtfsRepairItem.c)
 *     NtfsFsdShutdown @ 0x1C021BE90 (NtfsFsdShutdown.c)
 *     NtfsDefineStorageReserve @ 0x1C021C9A0 (NtfsDefineStorageReserve.c)
 *     NtfsDeleteStorageReserve @ 0x1C021D314 (NtfsDeleteStorageReserve.c)
 *     NtfsRepairStorageReserve @ 0x1C021DF70 (NtfsRepairStorageReserve.c)
 *     TxfRollbackToSavepoint @ 0x1C0240F00 (TxfRollbackToSavepoint.c)
 *     TxfTransMgrAbort @ 0x1C0243534 (TxfTransMgrAbort.c)
 *     NtfsDeleteUsnSpecial @ 0x1C0249900 (NtfsDeleteUsnSpecial.c)
 *     NtfsOplockComplete @ 0x1C024C470 (NtfsOplockComplete.c)
 * Callees:
 *     NtfsTelemetryCollectReadWritePerfData @ 0x1C0001798 (NtfsTelemetryCollectReadWritePerfData.c)
 *     NtfsCleanupIrpContext @ 0x1C000B5C0 (NtfsCleanupIrpContext.c)
 *     TxfProcessCancelList @ 0x1C001B110 (TxfProcessCancelList.c)
 *     TxfProcessTxfFcbCleanupListInternal @ 0x1C002E57C (TxfProcessTxfFcbCleanupListInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_LDqqd @ 0x1C004A5E8 (WPP_SF_LDqqd.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00D3EA0 (NtfsCommitCurrentTransaction.c)
 *     TxfCleanupIsoSnapshots @ 0x1C013A50C (TxfCleanupIsoSnapshots.c)
 *     TxfDereferenceTransaction @ 0x1C015A004 (TxfDereferenceTransaction.c)
 *     NtfsOnDiskFull @ 0x1C01B250C (NtfsOnDiskFull.c)
 *     TxfRestoreIsoSnapshots @ 0x1C0226744 (TxfRestoreIsoSnapshots.c)
 */

void __fastcall NtfsExtendedCompleteRequestInternal(__int64 a1, _IRP *a2, int a3, __int64 a4, int a5)
{
  __int64 v5; // r13
  unsigned __int8 v6; // r12
  _IRP *v8; // rsi
  unsigned __int8 *v10; // r15
  __int64 v11; // rax
  void *v12; // rcx
  bool v13; // sf
  void *v14; // rcx
  _QWORD *v15; // rdi
  _QWORD *v16; // rax
  void *v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r8

  v5 = 0LL;
  v6 = a4;
  v8 = a2;
  v10 = 0LL;
  if ( a2 )
  {
    v10 = (unsigned __int8 *)*((_QWORD *)a2 + 23);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000000) != 0 )
    {
      a2 = (_IRP *)*v10;
      if ( !(_BYTE)a2 || (_BYTE)a2 == 13 && *((_DWORD *)v10 + 6) == 590039 )
        v21 = 3LL;
      else
        v21 = 4LL;
      if ( *((unsigned __int8 *)WPP_GLOBAL_Control + 41) >= (unsigned int)v21
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_LDqqd(*((_QWORD *)WPP_GLOBAL_Control + 3), a2, v21, (unsigned __int8)a2, v10[1], v8, a1, a3);
      }
    }
  }
  if ( a1 )
  {
    if ( v8 && a3 == -1073741697 )
      NtfsOnDiskFull(a1);
    if ( *(_DWORD *)(a1 + 20) )
      NtfsCommitCurrentTransaction(a1);
    v11 = *(_QWORD *)(a1 + 104);
    if ( a1 != v11 && *(int *)(v11 + 16) >= 0 && a3 < 0 && *(_BYTE *)(a1 + 24) != 3 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)a3, 1642772LL);
      *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL) = a3;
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
    if ( !v13 && (unsigned __int8)(*(_BYTE *)(a1 + 24) - 3) <= 1u && (*(_DWORD *)(a1 + 8) & 0x80000010) != 0 )
    {
      if ( v8 )
      {
        v19 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v19 + 8368) )
        {
          v20 = *(_QWORD *)(a1 + 168);
          if ( *(__int64 *)(v20 + 80) > 19 )
            NtfsTelemetryCollectReadWritePerfData(v19, v8, v20);
        }
      }
    }
    if ( *(_QWORD *)(a1 + 376) )
    {
      LOBYTE(a2) = a5 == 0;
      TxfProcessCancelList(a1, a2);
    }
    v14 = *(void **)(a1 + 384);
    if ( v14 && !a5 )
    {
      TxfRestoreIsoSnapshots(v14);
      *(_QWORD *)(a1 + 384) = 0LL;
    }
    v15 = (_QWORD *)(a1 + 400);
    v16 = *(_QWORD **)(a1 + 400);
    if ( v16 && v16 != v15 )
      TxfProcessTxfFcbCleanupListInternal(a1, a5 == 0, v6, 0LL);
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
      v17 = *(void **)(a1 + 384);
      if ( v17 )
      {
        TxfCleanupIsoSnapshots(v17);
        *(_QWORD *)(a1 + 384) = 0LL;
      }
      if ( *(_QWORD *)(a1 + 360) )
      {
        LOBYTE(a2) = 1;
        TxfDereferenceTransaction(a1 + 360, a2);
      }
      goto LABEL_26;
    }
    if ( *v15 && (_QWORD *)*v15 != v15 )
    {
      LOBYTE(a4) = 1;
      TxfProcessTxfFcbCleanupListInternal(a1, 0LL, 1LL, a4);
    }
    goto LABEL_22;
  }
LABEL_27:
  if ( v8 )
  {
    v18 = *((_QWORD *)v10 + 6);
    if ( v18 )
      v5 = *(_QWORD *)(v18 + 24);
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
