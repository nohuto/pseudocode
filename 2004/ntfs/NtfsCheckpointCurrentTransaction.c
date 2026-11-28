/*
 * XREFs of NtfsCheckpointCurrentTransaction @ 0x1C0146F9C
 * Callers:
 *     NtfsFinishBuffers @ 0x1C001023C (NtfsFinishBuffers.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C00122E0 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsTeardownFromLcb @ 0x1C00221A0 (NtfsTeardownFromLcb.c)
 *     NtfsCommonWrite @ 0x1C0024200 (NtfsCommonWrite.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C0029120 (NtfsFlushVolumeFlushSingleFcb.c)
 *     TxfFlushStreamForOpenProcessing @ 0x1C002D398 (TxfFlushStreamForOpenProcessing.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C002E93C (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C004AFE4 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsRepairObjectId @ 0x1C004E1C0 (NtfsRepairObjectId.c)
 *     NtfsCleanQuotaFileMetadata @ 0x1C004E934 (NtfsCleanQuotaFileMetadata.c)
 *     TxfClearDir @ 0x1C00589E0 (TxfClearDir.c)
 *     TxfResetRm @ 0x1C00597C4 (TxfResetRm.c)
 *     TxfExtendTopsStream @ 0x1C005A474 (TxfExtendTopsStream.c)
 *     NtfsDefragFileInternal @ 0x1C00CC544 (NtfsDefragFileInternal.c)
 *     NtfsSetShortNameInfo @ 0x1C00CF3F8 (NtfsSetShortNameInfo.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00D2358 (NtfsRemoveSupersededTarget.c)
 *     NtfsOpenFcbById @ 0x1C00D4448 (NtfsOpenFcbById.c)
 *     NtfsOpenSubdirectory @ 0x1C00D58C0 (NtfsOpenSubdirectory.c)
 *     NtfsOpenFile @ 0x1C00D6BD0 (NtfsOpenFile.c)
 *     NtfsCommonClose @ 0x1C00E5580 (NtfsCommonClose.c)
 *     NtfsCommonCreate @ 0x1C00E9B60 (NtfsCommonCreate.c)
 *     NtfsCommonCleanup @ 0x1C00EE3F0 (NtfsCommonCleanup.c)
 *     NtfsFileLevelTrim @ 0x1C00F5034 (NtfsFileLevelTrim.c)
 *     NtfsSetSparse @ 0x1C00F7E2C (NtfsSetSparse.c)
 *     NtfsTrimUsnJournal @ 0x1C00F9E18 (NtfsTrimUsnJournal.c)
 *     NtfsChangeAttributeCompression @ 0x1C00FB588 (NtfsChangeAttributeCompression.c)
 *     NtfsSetLinkInfo @ 0x1C00FC5F8 (NtfsSetLinkInfo.c)
 *     NtfsSetBasicInfo @ 0x1C01053E4 (NtfsSetBasicInfo.c)
 *     NtfsRemoveDataAttributes @ 0x1C0105F64 (NtfsRemoveDataAttributes.c)
 *     NtfsCommonVolumeOpen @ 0x1C0107F74 (NtfsCommonVolumeOpen.c)
 *     NtfsZeroData @ 0x1C010DC60 (NtfsZeroData.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C0111554 (NtfsWriteUsnCloseRecord.c)
 *     NtfsRenameToPrivateDir @ 0x1C0114988 (NtfsRenameToPrivateDir.c)
 *     NtfsSetRenameInfo @ 0x1C0117D8C (NtfsSetRenameInfo.c)
 *     NtfsModifySecurity @ 0x1C011BC74 (NtfsModifySecurity.c)
 *     NtfsWriteUsnForRenameAndCommit @ 0x1C011C764 (NtfsWriteUsnForRenameAndCommit.c)
 *     NtfsDeleteAllocation @ 0x1C0120FF4 (NtfsDeleteAllocation.c)
 *     NtfsReplaceAttribute @ 0x1C0122BE4 (NtfsReplaceAttribute.c)
 *     NtfsPersistDelayedAllocation @ 0x1C0125A9C (NtfsPersistDelayedAllocation.c)
 *     NtfsAddAllocation @ 0x1C01272BC (NtfsAddAllocation.c)
 *     NtfsFlushAndPurgeScb @ 0x1C012D244 (NtfsFlushAndPurgeScb.c)
 *     NtfsFlushUserStream @ 0x1C012F1C8 (NtfsFlushUserStream.c)
 *     NtfsCommonFlushBuffers @ 0x1C012F92C (NtfsCommonFlushBuffers.c)
 *     NtfsSetAllocationInfo @ 0x1C013C4EC (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C013EA30 (NtfsSetEndOfFileInfo.c)
 *     NtfsChangeAttributeValue @ 0x1C0140890 (NtfsChangeAttributeValue.c)
 *     NtfsUpdateAllInformation @ 0x1C0142F90 (NtfsUpdateAllInformation.c)
 *     NtfsDeleteFile @ 0x1C0143420 (NtfsDeleteFile.c)
 *     NtfsCreateNewFile @ 0x1C0149AF0 (NtfsCreateNewFile.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C014DA80 (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C0154EA0 (NtfsOpenExistingPrefixFcb.c)
 *     TxfOpenFileProcessing @ 0x1C015A720 (TxfOpenFileProcessing.c)
 *     NtfsOpenNewAttr @ 0x1C015BE00 (NtfsOpenNewAttr.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C015E000 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsPurgeKernelEaWhenUsnIsDisabled @ 0x1C015E8F4 (NtfsPurgeKernelEaWhenUsnIsDisabled.c)
 *     NtfsFlushVolume @ 0x1C0160938 (NtfsFlushVolume.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01634DC (TxfPrepareFileForTxfLogging.c)
 *     TxfAddTxfFileIdInternal @ 0x1C0163EB8 (TxfAddTxfFileIdInternal.c)
 *     TxfShutdownRm @ 0x1C016BCB0 (TxfShutdownRm.c)
 *     TxfActOnFile @ 0x1C016E2A0 (TxfActOnFile.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C0170550 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C0170AEC (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfCreateAndAcquireFcb @ 0x1C01712E8 (TxfCreateAndAcquireFcb.c)
 *     TxfFsctlModifyRm @ 0x1C0173D98 (TxfFsctlModifyRm.c)
 *     TxfIoCreateFile @ 0x1C0175A1C (TxfIoCreateFile.c)
 *     TxfDeleteFile @ 0x1C0176E88 (TxfDeleteFile.c)
 *     TxfInitializeTxfDir @ 0x1C017CDA4 (TxfInitializeTxfDir.c)
 *     TxfInitializeRootDirScb @ 0x1C017D838 (TxfInitializeRootDirScb.c)
 *     TxfTransMgrCheckpoint @ 0x1C017E0F8 (TxfTransMgrCheckpoint.c)
 *     TxfMakeRmLive @ 0x1C017F2A0 (TxfMakeRmLive.c)
 *     TxfStartRm @ 0x1C0180F50 (TxfStartRm.c)
 *     TxfConvertRmPoliciesToClfsPolicies @ 0x1C01831EC (TxfConvertRmPoliciesToClfsPolicies.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C0185A28 (TxfInitializeTxfSystemDirectory.c)
 *     TxfInitializeTopsStream @ 0x1C01865A4 (TxfInitializeTopsStream.c)
 *     TxfInitializeVolume @ 0x1C01898D8 (TxfInitializeVolume.c)
 *     NtfsMountVolume @ 0x1C0194D70 (NtfsMountVolume.c)
 *     TxfScavengeTxfIds @ 0x1C019D758 (TxfScavengeTxfIds.c)
 *     TxfMarkObjectAsClfsLog @ 0x1C019ECC8 (TxfMarkObjectAsClfsLog.c)
 *     NtfsSetupUsnJournal @ 0x1C01A3B90 (NtfsSetupUsnJournal.c)
 *     TxfRollforwardRedo @ 0x1C01AA884 (TxfRollforwardRedo.c)
 *     TxfCleanTxfDir @ 0x1C01ADCEC (TxfCleanTxfDir.c)
 *     NtfsDeleteUsnJournal @ 0x1C01AE71C (NtfsDeleteUsnJournal.c)
 *     TxfEnumerateTxfDir @ 0x1C01AF03C (TxfEnumerateTxfDir.c)
 *     NtfsDeleteAllocationForward @ 0x1C01EA364 (NtfsDeleteAllocationForward.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01ED840 (NtfsConsolidateAllFileRecords.c)
 *     NtfsZeroRangeInStream @ 0x1C01F3A5C (NtfsZeroRangeInStream.c)
 *     NtfsZeroDaxRange @ 0x1C01F9040 (NtfsZeroDaxRange.c)
 *     NtfsCompleteLargeAllocation @ 0x1C0204E6C (NtfsCompleteLargeAllocation.c)
 *     NtfsRemoveReparsePoint @ 0x1C0205950 (NtfsRemoveReparsePoint.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0206EB8 (NtfsEncryptDecryptOnline.c)
 *     NtfsSetCaseSensitiveInfo @ 0x1C020E964 (NtfsSetCaseSensitiveInfo.c)
 *     NtfsStreamRename @ 0x1C020EFD0 (NtfsStreamRename.c)
 *     NtfsChangeVolumeSize @ 0x1C0211408 (NtfsChangeVolumeSize.c)
 *     NtfsCreateUsnJournal @ 0x1C0214E54 (NtfsCreateUsnJournal.c)
 *     NtfsSetEncryption @ 0x1C02254C0 (NtfsSetEncryption.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C022B584 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsWriteRawEncrypted @ 0x1C022C434 (NtfsWriteRawEncrypted.c)
 *     NtfsWriteUsnReason @ 0x1C022DE70 (NtfsWriteUsnReason.c)
 *     NtfsRepairPerFileQuota @ 0x1C02390B0 (NtfsRepairPerFileQuota.c)
 *     NtfsDeleteReparsePoint @ 0x1C023AFC4 (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePointInternal @ 0x1C023C9E8 (NtfsSetReparsePointInternal.c)
 *     NtfsWalkAndUpdateSecurityStream @ 0x1C024122C (NtfsWalkAndUpdateSecurityStream.c)
 *     NtfsRepairCheckpointCurrentTransaction @ 0x1C0248578 (NtfsRepairCheckpointCurrentTransaction.c)
 *     TxfChangeReparsePoint @ 0x1C0257404 (TxfChangeReparsePoint.c)
 *     TxfCreateBackupAttr @ 0x1C0257CC0 (TxfCreateBackupAttr.c)
 *     TxfCreateBackupFile @ 0x1C02581C8 (TxfCreateBackupFile.c)
 *     TxfDeleteReparsePoint @ 0x1C0258A68 (TxfDeleteReparsePoint.c)
 *     TxfFreezeRmForSnapshot @ 0x1C0258DC8 (TxfFreezeRmForSnapshot.c)
 *     TxfThawRmForSnapshot @ 0x1C025D020 (TxfThawRmForSnapshot.c)
 *     TxfCreateNewRMGuid @ 0x1C025DE90 (TxfCreateNewRMGuid.c)
 *     TxfFsctlWriteBackupInformation @ 0x1C0260478 (TxfFsctlWriteBackupInformation.c)
 *     TxfUndoAddTxfFileId @ 0x1C0261F1C (TxfUndoAddTxfFileId.c)
 *     TxfSatisfyFlushForTopsRange @ 0x1C026710C (TxfSatisfyFlushForTopsRange.c)
 *     TxfDoAddRemoveNameWork @ 0x1C0269DB4 (TxfDoAddRemoveNameWork.c)
 *     TxfDoSetShortNameWork @ 0x1C026B8E8 (TxfDoSetShortNameWork.c)
 *     TxfRedoCreateAttr @ 0x1C026F1B4 (TxfRedoCreateAttr.c)
 *     TxfRedoCreateBackupFile @ 0x1C026FA0C (TxfRedoCreateBackupFile.c)
 *     TxfRedoModifySecurityFile @ 0x1C0270A84 (TxfRedoModifySecurityFile.c)
 *     TxfRedoMoveAttr @ 0x1C0270BC0 (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C0271D24 (TxfRedoRemoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C027263C (TxfRedoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C02733A8 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C02749E4 (TxfRedoUndoMoveReparsePoint.c)
 *     TxfRedoWriteFile @ 0x1C0274F88 (TxfRedoWriteFile.c)
 *     TxfRedoZeroFlushTops @ 0x1C0275F98 (TxfRedoZeroFlushTops.c)
 *     TxfRedoZeroUserRange @ 0x1C0276174 (TxfRedoZeroUserRange.c)
 *     TxfTransSetAttrSizes @ 0x1C0279964 (TxfTransSetAttrSizes.c)
 *     TxfUndoCreateAttr @ 0x1C027B1D8 (TxfUndoCreateAttr.c)
 *     TxfUndoModifySecurityFile @ 0x1C027C4D4 (TxfUndoModifySecurityFile.c)
 *     TxfUndoMoveAttr @ 0x1C027C97C (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C027E060 (TxfUndoRenameStream.c)
 *     TxfUndoTempBitChangeFile @ 0x1C027F13C (TxfUndoTempBitChangeFile.c)
 *     NtfsDeleteUsnSpecial @ 0x1C027F500 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsFindRollbackStructByType @ 0x1C0005810 (NtfsFindRollbackStructByType.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0021C3C (NtfsAcquireExclusiveScbEx.c)
 *     _guard_dispatch_icall_nop @ 0x1C0033620 (_guard_dispatch_icall_nop.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00ED700 (NtfsCommitCurrentTransaction.c)
 *     NtfsIsFileStillValid @ 0x1C00EE390 (NtfsIsFileStillValid.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C011D7E0 (NtfsWriteUsnJournalChanges.c)
 *     NtfsUpdateStandardInformation @ 0x1C0140480 (NtfsUpdateStandardInformation.c)
 */

_QWORD *__fastcall NtfsCheckpointCurrentTransaction(__int64 a1)
{
  _QWORD *result; // rax
  __int64 v2; // rbp
  int v4; // ecx
  _SLIST_ENTRY **v5; // r14
  _SLIST_ENTRY *v6; // rsi
  int v7; // eax
  _QWORD **v8; // rsi
  __int64 i; // r8
  _QWORD *v10; // rdi
  __int64 v11; // rbx
  __int64 v12; // rax
  _SLIST_ENTRY *v13; // rdi
  _SLIST_ENTRY *Next; // rcx
  _SLIST_ENTRY **v15; // rax
  _SLIST_ENTRY *v16; // rax
  unsigned int v17; // ecx
  _SLIST_ENTRY *v18; // rcx
  _SLIST_ENTRY **v19; // rax
  _QWORD *v20; // rdi
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  result = &retaddr;
  v2 = *(_QWORD *)(a1 + 96);
  v4 = *(_DWORD *)(a1 + 16);
  if ( (v4 & 0x80000) == 0 )
  {
    if ( *(_QWORD *)(a1 + 248) )
    {
      NtfsWriteUsnJournalChanges(a1);
      v4 = *(_DWORD *)(a1 + 16);
    }
    if ( (v4 & 4) != 0 )
    {
      v20 = *(_QWORD **)(a1 + 144);
      if ( v20 != (_QWORD *)(a1 + 144) )
      {
        do
        {
          if ( (*((_DWORD *)v20 - 19) & 0x10) != 0 && NtfsIsFileStillValid((__int64)(v20 - 10)) )
            NtfsUpdateStandardInformation(a1, (__int64)(v20 - 10), 0LL);
          v20 = (_QWORD *)*v20;
        }
        while ( v20 != (_QWORD *)(a1 + 144) );
        v4 = *(_DWORD *)(a1 + 16);
      }
      *(_DWORD *)(a1 + 16) = v4 & 0xFFFFFFFB;
    }
    NtfsCommitCurrentTransaction(a1);
    v5 = (_SLIST_ENTRY **)(a1 + 160);
    while ( 1 )
    {
      v6 = *v5;
      if ( *v5 == (_SLIST_ENTRY *)v5 )
        break;
      v13 = v6 - 1;
      NtfsAcquireExclusiveScbEx(a1, (__int64)v6[1].Next, 4);
      Next = v6[-1].Next;
      if ( *(&v13->Next->Next + 1) != v13 )
        goto LABEL_39;
      v15 = (_SLIST_ENTRY **)*((_QWORD *)&v13->Next + 1);
      if ( *v15 != v13 )
        goto LABEL_39;
      *v15 = Next;
      *((_QWORD *)&Next->Next + 1) = v15;
      v16 = v13[2].Next;
      v17 = *((_DWORD *)&v16[37].Next + 3);
      if ( *((_DWORD *)&v16[37].Next + 2) > v17 )
      {
        *((_DWORD *)&v16[37].Next + 2) = v17;
        v16 = v13[2].Next;
      }
      *((_DWORD *)&v16[37].Next + 3) = -1;
      NtfsReleaseFcbEx(a1, *((_QWORD *)&v13[2].Next[10].Next + 1), 0);
      v18 = v6->Next;
      if ( *(&v6->Next->Next + 1) != v6 || (v19 = (_SLIST_ENTRY **)*((_QWORD *)&v6->Next + 1), *v19 != v6) )
LABEL_39:
        __fastfail(3u);
      *v19 = v18;
      *((_QWORD *)&v18->Next + 1) = v19;
      if ( *((_DWORD *)&v13[2].Next + 2) == 32 )
      {
        ++unk_1C00AE05C;
        if ( ExQueryDepthSList(&NtfsDeallocatedRecordsLookasideList) >= unk_1C00AE050 )
        {
          ++unk_1C00AE060;
          unk_1C00AE078(&v6[-1]);
        }
        else
        {
          ExpInterlockedPushEntrySList(&NtfsDeallocatedRecordsLookasideList, v6 - 1);
        }
      }
      else
      {
        ExFreePoolWithTag(&v6[-1], 0);
      }
    }
    *(_QWORD *)(a1 + 176) = 0LL;
    if ( !*(_DWORD *)(v2 + 4856) )
    {
      v7 = *(_DWORD *)(a1 + 4);
      if ( (v7 & 0x2000) != 0 )
      {
        *(_DWORD *)(a1 + 4) = v7 & 0xFFFFDFFF;
        NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v2 + 40) + 168LL), 0);
      }
    }
    *(_DWORD *)(a1 + 4) &= ~0x2000u;
    v8 = (_QWORD **)(a1 + 272);
    for ( i = 0LL; ; i = (__int64)v10 )
    {
      result = NtfsFindRollbackStructByType(v8, 1831, i);
      v10 = result;
      if ( !result )
        break;
      v11 = result[10];
      if ( v11 )
      {
        result[3] = *(_QWORD *)(v11 + 24);
        v12 = *(_QWORD *)(v11 + 176);
        if ( v11 == *(_QWORD *)(v12 + 48) || v11 == *(_QWORD *)(v12 + 208) )
        {
          FsRtlTruncateLargeMcb((PLARGE_MCB)(v11 + 608), 0LL);
          FsRtlTruncateLargeMcb((PLARGE_MCB)(v11 + 640), 0LL);
        }
        v10[4] = *(_QWORD *)(v11 + 32);
        v10[5] = *(_QWORD *)(v11 + 40);
        v10[6] = *(_QWORD *)(v11 + 448);
        v10[7] = *(_QWORD *)(v11 + 456);
        if ( (*(_DWORD *)(*(_QWORD *)(v11 + 168) + 4LL) & 4) != 0 )
        {
          v10[9] = 0LL;
          v10[8] = 0x7FFFFFFFFFFFFFFFLL;
        }
        *((_DWORD *)v10 + 22) = *(_DWORD *)(v11 + 184) & 0x208;
      }
    }
  }
  return result;
}
