/*
 * XREFs of NtfsCheckpointCurrentTransaction @ 0x1C011726C
 * Callers:
 *     NtfsTeardownFromLcb @ 0x1C0014E30 (NtfsTeardownFromLcb.c)
 *     NtfsCommonWrite @ 0x1C0016E00 (NtfsCommonWrite.c)
 *     NtfsFinishBuffers @ 0x1C002677C (NtfsFinishBuffers.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C00288A0 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C0029740 (NtfsFlushVolumeFlushSingleFcb.c)
 *     TxfFlushStreamForOpenProcessing @ 0x1C002D968 (TxfFlushStreamForOpenProcessing.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C002FF20 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C004B744 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsRepairObjectId @ 0x1C004E920 (NtfsRepairObjectId.c)
 *     NtfsCleanQuotaFileMetadata @ 0x1C004F094 (NtfsCleanQuotaFileMetadata.c)
 *     TxfClearDir @ 0x1C0059140 (TxfClearDir.c)
 *     TxfResetRm @ 0x1C0059F24 (TxfResetRm.c)
 *     TxfExtendTopsStream @ 0x1C005ABD4 (TxfExtendTopsStream.c)
 *     NtfsDefragFileInternal @ 0x1C00CD064 (NtfsDefragFileInternal.c)
 *     NtfsSetShortNameInfo @ 0x1C00CFF18 (NtfsSetShortNameInfo.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00D2D78 (NtfsRemoveSupersededTarget.c)
 *     NtfsOpenFcbById @ 0x1C00D4E68 (NtfsOpenFcbById.c)
 *     NtfsOpenSubdirectory @ 0x1C00D62E0 (NtfsOpenSubdirectory.c)
 *     NtfsOpenFile @ 0x1C00D75F0 (NtfsOpenFile.c)
 *     NtfsCommonClose @ 0x1C00E60C0 (NtfsCommonClose.c)
 *     NtfsCommonCreate @ 0x1C00EA6A0 (NtfsCommonCreate.c)
 *     NtfsCommonCleanup @ 0x1C00EF2F0 (NtfsCommonCleanup.c)
 *     NtfsSetLinkInfo @ 0x1C00F561C (NtfsSetLinkInfo.c)
 *     NtfsSetSparse @ 0x1C00F7A3C (NtfsSetSparse.c)
 *     NtfsChangeAttributeCompression @ 0x1C00F9640 (NtfsChangeAttributeCompression.c)
 *     NtfsFlushAndPurgeScb @ 0x1C00FD2F4 (NtfsFlushAndPurgeScb.c)
 *     NtfsFlushUserStream @ 0x1C00FF288 (NtfsFlushUserStream.c)
 *     NtfsCommonFlushBuffers @ 0x1C00FF9EC (NtfsCommonFlushBuffers.c)
 *     NtfsSetAllocationInfo @ 0x1C010C88C (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C010EDD0 (NtfsSetEndOfFileInfo.c)
 *     NtfsChangeAttributeValue @ 0x1C0110C30 (NtfsChangeAttributeValue.c)
 *     NtfsUpdateAllInformation @ 0x1C0113330 (NtfsUpdateAllInformation.c)
 *     NtfsDeleteFile @ 0x1C01136F0 (NtfsDeleteFile.c)
 *     NtfsCreateNewFile @ 0x1C0119DC0 (NtfsCreateNewFile.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C011DE28 (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C0124FF0 (NtfsOpenExistingPrefixFcb.c)
 *     TxfOpenFileProcessing @ 0x1C012A870 (TxfOpenFileProcessing.c)
 *     NtfsOpenNewAttr @ 0x1C012C0AC (NtfsOpenNewAttr.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C012E0C0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsPurgeKernelEaWhenUsnIsDisabled @ 0x1C012E9B4 (NtfsPurgeKernelEaWhenUsnIsDisabled.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C01304D8 (NtfsWriteUsnCloseRecord.c)
 *     NtfsWriteUsnForRenameAndCommit @ 0x1C0132904 (NtfsWriteUsnForRenameAndCommit.c)
 *     NtfsDeleteAllocation @ 0x1C0137178 (NtfsDeleteAllocation.c)
 *     NtfsReplaceAttribute @ 0x1C0138D68 (NtfsReplaceAttribute.c)
 *     NtfsPersistDelayedAllocation @ 0x1C013BC20 (NtfsPersistDelayedAllocation.c)
 *     NtfsAddAllocation @ 0x1C013D440 (NtfsAddAllocation.c)
 *     NtfsModifySecurity @ 0x1C0143154 (NtfsModifySecurity.c)
 *     NtfsSetRenameInfo @ 0x1C014364C (NtfsSetRenameInfo.c)
 *     NtfsRenameToPrivateDir @ 0x1C0147894 (NtfsRenameToPrivateDir.c)
 *     NtfsFileLevelTrim @ 0x1C0148FF0 (NtfsFileLevelTrim.c)
 *     NtfsSetBasicInfo @ 0x1C01514A0 (NtfsSetBasicInfo.c)
 *     NtfsRemoveDataAttributes @ 0x1C0152024 (NtfsRemoveDataAttributes.c)
 *     NtfsCommonVolumeOpen @ 0x1C0154034 (NtfsCommonVolumeOpen.c)
 *     NtfsTrimUsnJournal @ 0x1C0159CF8 (NtfsTrimUsnJournal.c)
 *     NtfsZeroData @ 0x1C0159E68 (NtfsZeroData.c)
 *     NtfsFlushVolume @ 0x1C01609D8 (NtfsFlushVolume.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C0162CCC (TxfPrepareFileForTxfLogging.c)
 *     TxfAddTxfFileIdInternal @ 0x1C01636A8 (TxfAddTxfFileIdInternal.c)
 *     TxfShutdownRm @ 0x1C016B530 (TxfShutdownRm.c)
 *     TxfActOnFile @ 0x1C016DB20 (TxfActOnFile.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C016FDD0 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C017036C (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfCreateAndAcquireFcb @ 0x1C0170B68 (TxfCreateAndAcquireFcb.c)
 *     TxfFsctlModifyRm @ 0x1C01735F8 (TxfFsctlModifyRm.c)
 *     TxfIoCreateFile @ 0x1C017527C (TxfIoCreateFile.c)
 *     TxfDeleteFile @ 0x1C01766E8 (TxfDeleteFile.c)
 *     TxfInitializeVolume @ 0x1C017CDF4 (TxfInitializeVolume.c)
 *     TxfInitializeTopsStream @ 0x1C017F058 (TxfInitializeTopsStream.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C018118C (TxfInitializeTxfSystemDirectory.c)
 *     TxfInitializeRootDirScb @ 0x1C0182894 (TxfInitializeRootDirScb.c)
 *     TxfTransMgrCheckpoint @ 0x1C0183154 (TxfTransMgrCheckpoint.c)
 *     TxfMakeRmLive @ 0x1C01842FC (TxfMakeRmLive.c)
 *     TxfStartRm @ 0x1C0185FAC (TxfStartRm.c)
 *     TxfConvertRmPoliciesToClfsPolicies @ 0x1C0188248 (TxfConvertRmPoliciesToClfsPolicies.c)
 *     TxfInitializeTxfDir @ 0x1C0188C10 (TxfInitializeTxfDir.c)
 *     NtfsMountVolume @ 0x1C0194190 (NtfsMountVolume.c)
 *     TxfScavengeTxfIds @ 0x1C019D558 (TxfScavengeTxfIds.c)
 *     TxfMarkObjectAsClfsLog @ 0x1C019EAC8 (TxfMarkObjectAsClfsLog.c)
 *     NtfsSetupUsnJournal @ 0x1C01A3BE0 (NtfsSetupUsnJournal.c)
 *     TxfRollforwardRedo @ 0x1C01AA8D4 (TxfRollforwardRedo.c)
 *     TxfCleanTxfDir @ 0x1C01ADD3C (TxfCleanTxfDir.c)
 *     NtfsDeleteUsnJournal @ 0x1C01AE76C (NtfsDeleteUsnJournal.c)
 *     TxfEnumerateTxfDir @ 0x1C01AF08C (TxfEnumerateTxfDir.c)
 *     NtfsDeleteAllocationForward @ 0x1C01EBD30 (NtfsDeleteAllocationForward.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01EF210 (NtfsConsolidateAllFileRecords.c)
 *     NtfsZeroRangeInStream @ 0x1C01F542C (NtfsZeroRangeInStream.c)
 *     NtfsZeroDaxRange @ 0x1C01FAA00 (NtfsZeroDaxRange.c)
 *     NtfsCompleteLargeAllocation @ 0x1C020682C (NtfsCompleteLargeAllocation.c)
 *     NtfsRemoveReparsePoint @ 0x1C0207310 (NtfsRemoveReparsePoint.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0208878 (NtfsEncryptDecryptOnline.c)
 *     NtfsSetCaseSensitiveInfo @ 0x1C0210324 (NtfsSetCaseSensitiveInfo.c)
 *     NtfsStreamRename @ 0x1C0210990 (NtfsStreamRename.c)
 *     NtfsChangeVolumeSize @ 0x1C0212DC8 (NtfsChangeVolumeSize.c)
 *     NtfsCreateUsnJournal @ 0x1C0216814 (NtfsCreateUsnJournal.c)
 *     NtfsSetEncryption @ 0x1C0226E30 (NtfsSetEncryption.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C022CE98 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsWriteRawEncrypted @ 0x1C022DD48 (NtfsWriteRawEncrypted.c)
 *     NtfsWriteUsnReason @ 0x1C022F784 (NtfsWriteUsnReason.c)
 *     NtfsRepairPerFileQuota @ 0x1C023A9C0 (NtfsRepairPerFileQuota.c)
 *     NtfsDeleteReparsePoint @ 0x1C023C8D4 (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePointInternal @ 0x1C023E2F8 (NtfsSetReparsePointInternal.c)
 *     NtfsWalkAndUpdateSecurityStream @ 0x1C0242B3C (NtfsWalkAndUpdateSecurityStream.c)
 *     NtfsRepairCheckpointCurrentTransaction @ 0x1C0249E88 (NtfsRepairCheckpointCurrentTransaction.c)
 *     TxfChangeReparsePoint @ 0x1C0258D14 (TxfChangeReparsePoint.c)
 *     TxfCreateBackupAttr @ 0x1C02595D0 (TxfCreateBackupAttr.c)
 *     TxfCreateBackupFile @ 0x1C0259AD8 (TxfCreateBackupFile.c)
 *     TxfDeleteReparsePoint @ 0x1C025A378 (TxfDeleteReparsePoint.c)
 *     TxfFreezeRmForSnapshot @ 0x1C025A6D8 (TxfFreezeRmForSnapshot.c)
 *     TxfThawRmForSnapshot @ 0x1C025E930 (TxfThawRmForSnapshot.c)
 *     TxfCreateNewRMGuid @ 0x1C025F7A0 (TxfCreateNewRMGuid.c)
 *     TxfFsctlWriteBackupInformation @ 0x1C0261D88 (TxfFsctlWriteBackupInformation.c)
 *     TxfUndoAddTxfFileId @ 0x1C026382C (TxfUndoAddTxfFileId.c)
 *     TxfSatisfyFlushForTopsRange @ 0x1C0268A0C (TxfSatisfyFlushForTopsRange.c)
 *     TxfDoAddRemoveNameWork @ 0x1C026B6B4 (TxfDoAddRemoveNameWork.c)
 *     TxfDoSetShortNameWork @ 0x1C026D1E8 (TxfDoSetShortNameWork.c)
 *     TxfRedoCreateAttr @ 0x1C027098C (TxfRedoCreateAttr.c)
 *     TxfRedoCreateBackupFile @ 0x1C02711E4 (TxfRedoCreateBackupFile.c)
 *     TxfRedoModifySecurityFile @ 0x1C027225C (TxfRedoModifySecurityFile.c)
 *     TxfRedoMoveAttr @ 0x1C0272398 (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C02734FC (TxfRedoRemoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C0273E14 (TxfRedoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C0274B80 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C02761BC (TxfRedoUndoMoveReparsePoint.c)
 *     TxfRedoWriteFile @ 0x1C0276760 (TxfRedoWriteFile.c)
 *     TxfRedoZeroFlushTops @ 0x1C0277770 (TxfRedoZeroFlushTops.c)
 *     TxfRedoZeroUserRange @ 0x1C027794C (TxfRedoZeroUserRange.c)
 *     TxfTransSetAttrSizes @ 0x1C027B13C (TxfTransSetAttrSizes.c)
 *     TxfUndoCreateAttr @ 0x1C027C9B0 (TxfUndoCreateAttr.c)
 *     TxfUndoModifySecurityFile @ 0x1C027DCAC (TxfUndoModifySecurityFile.c)
 *     TxfUndoMoveAttr @ 0x1C027E154 (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C027F838 (TxfUndoRenameStream.c)
 *     TxfUndoTempBitChangeFile @ 0x1C0280914 (TxfUndoTempBitChangeFile.c)
 *     NtfsDeleteUsnSpecial @ 0x1C0280CE0 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsFindRollbackStructByType @ 0x1C0005970 (NtfsFindRollbackStructByType.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00148CC (NtfsAcquireExclusiveScbEx.c)
 *     _guard_dispatch_icall_nop @ 0x1C0033D80 (_guard_dispatch_icall_nop.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00EE240 (NtfsCommitCurrentTransaction.c)
 *     NtfsIsFileStillValid @ 0x1C00EF290 (NtfsIsFileStillValid.c)
 *     NtfsUpdateStandardInformation @ 0x1C0110820 (NtfsUpdateStandardInformation.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C0133980 (NtfsWriteUsnJournalChanges.c)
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
  v4 = *(_DWORD *)(a1 + 12);
  if ( (v4 & 0x80000) == 0 )
  {
    if ( *(_QWORD *)(a1 + 248) )
    {
      NtfsWriteUsnJournalChanges(a1);
      v4 = *(_DWORD *)(a1 + 12);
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
        v4 = *(_DWORD *)(a1 + 12);
      }
      *(_DWORD *)(a1 + 12) = v4 & 0xFFFFFFFB;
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
        ++unk_1C00AF05C;
        if ( ExQueryDepthSList(&NtfsDeallocatedRecordsLookasideList) >= unk_1C00AF050 )
        {
          ++unk_1C00AF060;
          unk_1C00AF078(&v6[-1]);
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
