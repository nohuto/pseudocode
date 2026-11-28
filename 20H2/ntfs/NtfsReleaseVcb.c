/*
 * XREFs of NtfsReleaseVcb @ 0x1C00059A0
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C0004240 (NtfsPreRequestProcessingExtend.c)
 *     NtfsProcessException @ 0x1C0020554 (NtfsProcessException.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C0028230 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsUnlockVolumeInternal @ 0x1C002A410 (NtfsUnlockVolumeInternal.c)
 *     NtfsAcquireSharedVcbMounted @ 0x1C002BEC0 (NtfsAcquireSharedVcbMounted.c)
 *     NtfsFlushLsnStreamsWorker @ 0x1C002C110 (NtfsFlushLsnStreamsWorker.c)
 *     NtfsVolumeDasdIo @ 0x1C002C318 (NtfsVolumeDasdIo.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C002E69C (NtfsReleaseVcbCheckDelete.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C004B174 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsRepairObjectId @ 0x1C004E350 (NtfsRepairObjectId.c)
 *     NtfsCleanQuotaFileMetadata @ 0x1C004EAC4 (NtfsCleanQuotaFileMetadata.c)
 *     NtfsGetRepairState @ 0x1C0050220 (NtfsGetRepairState.c)
 *     NtfsInitiateRepair @ 0x1C00504DC (NtfsInitiateRepair.c)
 *     NtfsSetRepairState @ 0x1C005202C (NtfsSetRepairState.c)
 *     NtfsUpdateRepairConfigurationFlags @ 0x1C0052ECC (NtfsUpdateRepairConfigurationFlags.c)
 *     NtfsWaitForRepair @ 0x1C0053220 (NtfsWaitForRepair.c)
 *     NtfsAcquireExclusiveVcbMounted @ 0x1C0058AF8 (NtfsAcquireExclusiveVcbMounted.c)
 *     TxfResetRm @ 0x1C0059954 (TxfResetRm.c)
 *     NtfsVerifyVolumeRequest @ 0x1C005E8F4 (NtfsVerifyVolumeRequest.c)
 *     NtfsCleanupOplockPrePostIrp @ 0x1C005F570 (NtfsCleanupOplockPrePostIrp.c)
 *     NtfsQueryFileLayout @ 0x1C00CC2F4 (NtfsQueryFileLayout.c)
 *     NtfsIterateMft @ 0x1C00CCD38 (NtfsIterateMft.c)
 *     NtfsDefragFileInternal @ 0x1C00CD5B4 (NtfsDefragFileInternal.c)
 *     NtfsWaitForDeallocatedClustersToDrainAfterPrepare @ 0x1C00CF28C (NtfsWaitForDeallocatedClustersToDrainAfterPrepare.c)
 *     NtfsGetVolumeBitmap @ 0x1C00CF55C (NtfsGetVolumeBitmap.c)
 *     NtfsGetRetrievalPointers @ 0x1C00CFCE8 (NtfsGetRetrievalPointers.c)
 *     NtfsQueryDirectory @ 0x1C00DE3A0 (NtfsQueryDirectory.c)
 *     NtfsCommonClose @ 0x1C00E5B00 (NtfsCommonClose.c)
 *     NtfsCommonQueryInformation @ 0x1C00E76B0 (NtfsCommonQueryInformation.c)
 *     NtfsCommonCreate @ 0x1C00EA0E0 (NtfsCommonCreate.c)
 *     NtfsCommonCleanup @ 0x1C00EE980 (NtfsCommonCleanup.c)
 *     NtfsTrimUsnJournal @ 0x1C00F8EE8 (NtfsTrimUsnJournal.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C01025C0 (NtfsCommonSetSecurityInfo.c)
 *     NtfsForEachVcb @ 0x1C0115B0C (NtfsForEachVcb.c)
 *     NtfsCommonFlushBuffers @ 0x1C011671C (NtfsCommonFlushBuffers.c)
 *     NtfsReadUsnJournal @ 0x1C0117700 (NtfsReadUsnJournal.c)
 *     NtfsGetReparsePoint @ 0x1C011A9FC (NtfsGetReparsePoint.c)
 *     NtfsPrefetchFile @ 0x1C011B0D0 (NtfsPrefetchFile.c)
 *     NtfsCheckpointVolume @ 0x1C0120C10 (NtfsCheckpointVolume.c)
 *     NtfsCommonSetInformation @ 0x1C01245F0 (NtfsCommonSetInformation.c)
 *     NtfsReleaseAllFiles @ 0x1C015247C (NtfsReleaseAllFiles.c)
 *     NtfsIsVolumeMounted @ 0x1C01532B0 (NtfsIsVolumeMounted.c)
 *     NtfsCommonVolumeOpen @ 0x1C01533C4 (NtfsCommonVolumeOpen.c)
 *     NtfsQueryUsnJournal @ 0x1C0158474 (NtfsQueryUsnJournal.c)
 *     NtfsNotifyChangeDirectory @ 0x1C0158D58 (NtfsNotifyChangeDirectory.c)
 *     NtfsTelemetryVolumeInfo @ 0x1C0159E48 (NtfsTelemetryVolumeInfo.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C015AFEC (NtfsGetAllocatedClustersCount.c)
 *     NtfsGetVolumeData @ 0x1C015EEFC (NtfsGetVolumeData.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C015F7C0 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsFlushVolume @ 0x1C0161958 (NtfsFlushVolume.c)
 *     NtfsCorruptionHandling @ 0x1C0162870 (NtfsCorruptionHandling.c)
 *     NtfsQueryVolumeCorruptionState @ 0x1C0162A24 (NtfsQueryVolumeCorruptionState.c)
 *     NtfsCommonPnp @ 0x1C0162D7C (NtfsCommonPnp.c)
 *     NtfsLockVolume @ 0x1C0164738 (NtfsLockVolume.c)
 *     NtfsLockVolumeInternal @ 0x1C0164B50 (NtfsLockVolumeInternal.c)
 *     NtfsDismountVolume @ 0x1C0164FA4 (NtfsDismountVolume.c)
 *     NtfsUpdateCorruptionHandlingVolumeSetting @ 0x1C0167510 (NtfsUpdateCorruptionHandlingVolumeSetting.c)
 *     TxfShutdownVolume @ 0x1C01679BC (TxfShutdownVolume.c)
 *     TxfShutdownRm @ 0x1C0167CC0 (TxfShutdownRm.c)
 *     TxfTransCleanupTxfWriterInformation @ 0x1C016BB1C (TxfTransCleanupTxfWriterInformation.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C016C5A0 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C016CB3C (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfFsctlQueryRmInformation @ 0x1C0170E6C (TxfFsctlQueryRmInformation.c)
 *     TxfIoCreateFile @ 0x1C0171A6C (TxfIoCreateFile.c)
 *     NtfsCommonSetVolumeInfo @ 0x1C0175AC0 (NtfsCommonSetVolumeInfo.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C0188554 (NtfsFillVcbVolumeGuid.c)
 *     TxfInitializeVolume @ 0x1C018FDD4 (TxfInitializeVolume.c)
 *     TxfMakeRmLive @ 0x1C01967E4 (TxfMakeRmLive.c)
 *     TxfStartRm @ 0x1C0198494 (TxfStartRm.c)
 *     TxfScavengeTxfIds @ 0x1C019ED58 (TxfScavengeTxfIds.c)
 *     NtfsMarkHandle @ 0x1C019F838 (NtfsMarkHandle.c)
 *     NtfsDeleteUsnJournal @ 0x1C01AF824 (NtfsDeleteUsnJournal.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01EE880 (NtfsConsolidateAllFileRecords.c)
 *     NtfsSendTPMapBitNotSetEvent @ 0x1C01F800C (NtfsSendTPMapBitNotSetEvent.c)
 *     NtfsBuildNormalizedName2 @ 0x1C02014AC (NtfsBuildNormalizedName2.c)
 *     NtfsCorruptionWorker @ 0x1C0201D90 (NtfsCorruptionWorker.c)
 *     NtfsEventLogCorruption @ 0x1C02023C8 (NtfsEventLogCorruption.c)
 *     NtfsOplockPrePostIrp @ 0x1C0206300 (NtfsOplockPrePostIrp.c)
 *     NtfsCommonDeviceControl @ 0x1C0207560 (NtfsCommonDeviceControl.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0207F78 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C020A830 (NtfsPerformHotFix.c)
 *     NtfsChangeVolumeSize @ 0x1C02124C8 (NtfsChangeVolumeSize.c)
 *     NtfsCreateUsnJournal @ 0x1C0215F14 (NtfsCreateUsnJournal.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C0217F3C (NtfsFindFilesOwnedBySid.c)
 *     NtfsGetBootAreaInfo @ 0x1C0218608 (NtfsGetBootAreaInfo.c)
 *     NtfsGetMftRecord @ 0x1C0218898 (NtfsGetMftRecord.c)
 *     NtfsGetRetrievalPointerBase @ 0x1C0218FC4 (NtfsGetRetrievalPointerBase.c)
 *     NtfsLookupStreamFromCluster @ 0x1C021A280 (NtfsLookupStreamFromCluster.c)
 *     NtfsMarkVolumeDirty @ 0x1C021A898 (NtfsMarkVolumeDirty.c)
 *     NtfsQueryPersistentVolumeState @ 0x1C021E898 (NtfsQueryPersistentVolumeState.c)
 *     NtfsQueryVolumeNumaInfo @ 0x1C021F1E8 (NtfsQueryVolumeNumaInfo.c)
 *     NtfsRearrangeFile @ 0x1C0220A78 (NtfsRearrangeFile.c)
 *     NtfsScrubData @ 0x1C02234F4 (NtfsScrubData.c)
 *     NtfsSetEncryption @ 0x1C0226580 (NtfsSetEncryption.c)
 *     NtfsSetPersistentVolumeState @ 0x1C022967C (NtfsSetPersistentVolumeState.c)
 *     NtfsSetShortNameBehavior @ 0x1C0229C8C (NtfsSetShortNameBehavior.c)
 *     NtfsShuffleFile @ 0x1C022A644 (NtfsShuffleFile.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C022C640 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsCleanLogFileMetadata @ 0x1C0231D08 (NtfsCleanLogFileMetadata.c)
 *     NtfsCommonQueryQuota @ 0x1C02368B0 (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1C0236DE0 (NtfsCommonSetQuota.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C02375C8 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteQuotaIndices @ 0x1C0237DB4 (NtfsDeleteQuotaIndices.c)
 *     NtfsDeleteUnusedIds @ 0x1C023838C (NtfsDeleteUnusedIds.c)
 *     NtfsMarkUserLimit @ 0x1C0239450 (NtfsMarkUserLimit.c)
 *     NtfsRepairQuotaIndex @ 0x1C023A460 (NtfsRepairQuotaIndex.c)
 *     NtfsSaveQuotaFlagsSafe @ 0x1C023B058 (NtfsSaveQuotaFlagsSafe.c)
 *     NtfsVerifyOwnerIndex @ 0x1C023BB1C (NtfsVerifyOwnerIndex.c)
 *     NtfsDeleteReparsePoint @ 0x1C023C084 (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePoint @ 0x1C023D280 (NtfsSetReparsePoint.c)
 *     NtfsSetReparsePointEx @ 0x1C023D670 (NtfsSetReparsePointEx.c)
 *     NtfsSendSdsCompactionEvent @ 0x1C0241A64 (NtfsSendSdsCompactionEvent.c)
 *     NtfsRepairItem @ 0x1C024AD64 (NtfsRepairItem.c)
 *     NtfsShutdownVolume @ 0x1C0252524 (NtfsShutdownVolume.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C0252748 (TxfShutdownVolumeNoRaise.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C025F4B0 (TxfFsctlCreateSecondaryRm.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C025FCB0 (TxfFsctlListTransLockedFiles.c)
 *     TxfFsctlTransactionActive @ 0x1C02614DC (TxfFsctlTransactionActive.c)
 *     TxfOpenNamedAttribute @ 0x1C0262B70 (TxfOpenNamedAttribute.c)
 *     TxfRedoAddTxfFileId @ 0x1C0262E2C (TxfRedoAddTxfFileId.c)
 *     TxfUndoAddTxfFileId @ 0x1C026319C (TxfUndoAddTxfFileId.c)
 *     TxfAddRemoveLinkOnAbortRecovery @ 0x1C0268FC8 (TxfAddRemoveLinkOnAbortRecovery.c)
 *     TxfDoAddRemoveNameOnAbortRecoveryCheck @ 0x1C026ABC4 (TxfDoAddRemoveNameOnAbortRecoveryCheck.c)
 *     TxfDoModifySecurityWork @ 0x1C026C758 (TxfDoModifySecurityWork.c)
 *     TxfDoSetShortNameWork @ 0x1C026CB68 (TxfDoSetShortNameWork.c)
 *     TxfDoStdInfoLoggingForExpiredHandles @ 0x1C026DD10 (TxfDoStdInfoLoggingForExpiredHandles.c)
 *     TxfRebuildNamespaceIsolationDuringRecovery @ 0x1C026F260 (TxfRebuildNamespaceIsolationDuringRecovery.c)
 *     TxfRedoCreateBackupFile @ 0x1C0270C8C (TxfRedoCreateBackupFile.c)
 *     TxfRedoCreateNewFile @ 0x1C0271500 (TxfRedoCreateNewFile.c)
 *     TxfRedoMoveAttr @ 0x1C0271E40 (TxfRedoMoveAttr.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C0274628 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoFileRename @ 0x1C027508C (TxfRedoUndoFileRename.c)
 *     TxfUndoMoveAttr @ 0x1C027DBFC (TxfUndoMoveAttr.c)
 *     NtfsCleanUsnJournalMetadata @ 0x1C02806A4 (NtfsCleanUsnJournalMetadata.c)
 *     NtfsDeleteUsnSpecial @ 0x1C0280780 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     McTemplateK0jqzr1txqsuuqqxxxjqzr15qzr17qzr19qzr21qqzr24_EtwWriteTransfer @ 0x1C004F5DC (McTemplateK0jqzr1txqsuuqqxxxjqzr15qzr17qzr19qzr21qqzr24_EtwWriteTransfer.c)
 *     NtfsRepairGetVolumeId @ 0x1C01578F4 (NtfsRepairGetVolumeId.c)
 */

void __fastcall NtfsReleaseVcb(__int64 a1, __int64 a2)
{
  struct _ERESOURCE *v2; // rbx
  ULONGLONG UnbiasedInterruptTime; // rax
  __int64 v6; // rcx
  ULONGLONG v7; // r8
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rax
  int v14; // eax
  __int64 v15; // rax
  __int64 v16; // rcx
  bool v17; // zf
  __int64 v18; // r8
  __int64 v19; // rdx
  int v20; // eax
  struct _KTHREAD *CurrentThread; // rcx
  struct _KPROCESS *ThreadProcess; // rdi
  PVOID v23; // rdi
  _BYTE v24[4]; // [rsp+F0h] [rbp-88h] BYREF
  int v25; // [rsp+F4h] [rbp-84h]
  int v26; // [rsp+F8h] [rbp-80h]
  const CHAR *ProcessImageFileName; // [rsp+100h] [rbp-78h]
  HANDLE ProcessId; // [rsp+108h] [rbp-70h]
  PVOID P[2]; // [rsp+110h] [rbp-68h] BYREF
  __int64 v30; // [rsp+120h] [rbp-58h]
  __int64 v31; // [rsp+128h] [rbp-50h]
  __int64 v32; // [rsp+130h] [rbp-48h]
  int v33; // [rsp+188h] [rbp+10h]

  v33 = a2;
  v2 = (struct _ERESOURCE *)(a2 + 2168);
  if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(a2 + 2168)) && ExIsResourceAcquiredSharedLite(v2) == 1 )
  {
    UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
    v6 = *(_QWORD *)(a2 + 2280);
    ++*(_DWORD *)(a2 + 2288);
    v7 = UnbiasedInterruptTime;
    v8 = *(_QWORD *)(a2 + 2296);
    v9 = v7 - v6;
    v31 = v9;
    v32 = v6 - *(_QWORD *)(a2 + 2272);
    v10 = v32;
    *(_QWORD *)(a2 + 2272) = 0LL;
    if ( v8 <= v10 )
      v8 = v10;
    *(_QWORD *)(a2 + 2280) = 0LL;
    *(_QWORD *)(a2 + 2304) += v10;
    v11 = v9 + v10;
    *(_QWORD *)(a2 + 2296) = v8;
    v12 = *(_QWORD *)(a2 + 2312);
    v30 = v9 + v10;
    if ( v12 <= v9 )
      v12 = v9;
    *(_QWORD *)(a2 + 2320) += v9;
    *(_QWORD *)(a2 + 2312) = v12;
    v13 = *(_QWORD *)(a2 + 2328);
    if ( v13 <= v11 )
      v13 = v9 + v10;
    *(_QWORD *)(a2 + 2328) = v13;
    if ( v11 > 300000000 )
    {
      v14 = *(_DWORD *)(a2 + 4) & 0xC00;
      v24[0] = 0;
      v25 = 0;
      ProcessId = 0LL;
      ProcessImageFileName = byte_1C0068E28;
      *(_OWORD *)P = 0LL;
      if ( v14 == 2048
        || (v15 = *(_QWORD *)(a2 + 248)) == 0
        || (v16 = *(_QWORD *)(v15 + 16)) == 0
        || (v17 = (*(_DWORD *)(v16 + 48) & 0x100) == 0, v26 = 1, v17) )
      {
        v26 = 0;
      }
      LOBYTE(v9) = 1;
      NtfsRepairGetVolumeId(0, a2, v9, (unsigned int)P, (__int64)v24);
      v18 = *(_QWORD *)(a1 + 104);
      if ( v18 )
      {
        v19 = *(_QWORD *)(v18 + 184);
        switch ( *(_BYTE *)v19 )
        {
          case 5:
          case 6:
          case 0xA:
          case 0xB:
            v20 = *(_DWORD *)(v19 + 16);
            goto LABEL_21;
          case 0xD:
          case 0xE:
            v20 = *(_DWORD *)(v19 + 24);
LABEL_21:
            v25 = v20;
            break;
          default:
            break;
        }
        CurrentThread = *(struct _KTHREAD **)(v18 + 152);
      }
      else
      {
        CurrentThread = KeGetCurrentThread();
      }
      if ( CurrentThread )
      {
        ThreadProcess = PsGetThreadProcess(CurrentThread);
        ProcessId = PsGetProcessId(ThreadProcess);
        ProcessImageFileName = (const CHAR *)PsGetProcessImageFileName(ThreadProcess);
      }
      v23 = P[1];
      if ( (Microsoft_Windows_NtfsEnableBits & 0x10) != 0 )
        McTemplateK0jqzr1txqsuuqqxxxjqzr15qzr17qzr19qzr21qqzr24_EtwWriteTransfer(
          v33,
          v32 / 10000,
          LOWORD(P[0]) >> 1,
          v33 + 7864,
          LOWORD(P[0]) >> 1,
          (__int64)P[1],
          v26);
      if ( v24[0] )
        ExFreePoolWithTag(v23, 0);
    }
  }
  ExReleaseResourceLite(v2);
}
