/*
 * XREFs of NtfsCheckpointCurrentTransaction @ 0x1C0129C10
 * Callers:
 *     NtfsCommonWrite @ 0x1C00045D0 (NtfsCommonWrite.c)
 *     NtfsTeardownFromLcb @ 0x1C000C190 (NtfsTeardownFromLcb.c)
 *     NtfsFinishBuffers @ 0x1C0014DD4 (NtfsFinishBuffers.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C00269D0 (NtfsCheckUsnTimeOutWorker.c)
 *     TxfFlushStreamForOpenProcessing @ 0x1C00271DC (TxfFlushStreamForOpenProcessing.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C0027DB8 (NtfsFlushVolumeFlushSingleFcb.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C002BFE4 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C0048318 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsRepairObjectId @ 0x1C004A7F0 (NtfsRepairObjectId.c)
 *     NtfsCleanQuotaFileMetadata @ 0x1C004AF70 (NtfsCleanQuotaFileMetadata.c)
 *     TxfClearDir @ 0x1C0053D38 (TxfClearDir.c)
 *     TxfResetRm @ 0x1C00549E8 (TxfResetRm.c)
 *     TxfExtendTopsStream @ 0x1C005566C (TxfExtendTopsStream.c)
 *     NtfsZeroRangeInStream @ 0x1C00AF4AC (NtfsZeroRangeInStream.c)
 *     NtfsDeleteAllocationForward @ 0x1C00B0BFC (NtfsDeleteAllocationForward.c)
 *     NtfsSetLinkInfo @ 0x1C00B1750 (NtfsSetLinkInfo.c)
 *     NtfsTrimUsnJournal @ 0x1C00B7C5C (NtfsTrimUsnJournal.c)
 *     NtfsDeleteAllocation @ 0x1C00BFD74 (NtfsDeleteAllocation.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00C4720 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsPurgeKernelEaWhenUsnIsDisabled @ 0x1C00C5028 (NtfsPurgeKernelEaWhenUsnIsDisabled.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00C72A0 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsOpenFile @ 0x1C00CBFE0 (NtfsOpenFile.c)
 *     TxfOpenFileProcessing @ 0x1C00D2680 (TxfOpenFileProcessing.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C00D3F9C (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsOpenNewAttr @ 0x1C00D42F8 (NtfsOpenNewAttr.c)
 *     NtfsReplaceAttribute @ 0x1C00D5F20 (NtfsReplaceAttribute.c)
 *     NtfsRemoveDataAttributes @ 0x1C00D6C94 (NtfsRemoveDataAttributes.c)
 *     NtfsDeleteFile @ 0x1C00E23C0 (NtfsDeleteFile.c)
 *     NtfsCreateNewFile @ 0x1C00E74B0 (NtfsCreateNewFile.c)
 *     NtfsAddAllocation @ 0x1C00EFD2C (NtfsAddAllocation.c)
 *     NtfsUpdateAllInformation @ 0x1C00F3734 (NtfsUpdateAllInformation.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00F5510 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C00F8F24 (NtfsSetAllocationInfo.c)
 *     NtfsCommonFlushBuffers @ 0x1C00FA9C0 (NtfsCommonFlushBuffers.c)
 *     NtfsFlushUserStream @ 0x1C00FBEF0 (NtfsFlushUserStream.c)
 *     NtfsModifySecurity @ 0x1C0103930 (NtfsModifySecurity.c)
 *     NtfsSetRenameInfo @ 0x1C0103E94 (NtfsSetRenameInfo.c)
 *     NtfsWriteUsnForRenameAndCommit @ 0x1C0108904 (NtfsWriteUsnForRenameAndCommit.c)
 *     NtfsRemoveSupersededTarget @ 0x1C0108F60 (NtfsRemoveSupersededTarget.c)
 *     TxfDeleteFile @ 0x1C010A954 (TxfDeleteFile.c)
 *     TxfAddTxfFileIdInternal @ 0x1C010B474 (TxfAddTxfFileIdInternal.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C010BB30 (TxfPrepareFileForTxfLogging.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C010C4A8 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfCreateAndAcquireFcb @ 0x1C0112504 (TxfCreateAndAcquireFcb.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C0113654 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfFsctlModifyRm @ 0x1C0113CA0 (TxfFsctlModifyRm.c)
 *     TxfActOnFile @ 0x1C0115968 (TxfActOnFile.c)
 *     TxfIoCreateFile @ 0x1C0116B2C (TxfIoCreateFile.c)
 *     NtfsOpenFcbById @ 0x1C0120A6C (NtfsOpenFcbById.c)
 *     NtfsOpenSubdirectory @ 0x1C0121710 (NtfsOpenSubdirectory.c)
 *     NtfsCommonClose @ 0x1C01233B0 (NtfsCommonClose.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C0124090 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsCommonCreate @ 0x1C0127320 (NtfsCommonCreate.c)
 *     NtfsCommonCleanup @ 0x1C012DD40 (NtfsCommonCleanup.c)
 *     NtfsSetSparse @ 0x1C0138BB8 (NtfsSetSparse.c)
 *     NtfsChangeAttributeCompression @ 0x1C013B35C (NtfsChangeAttributeCompression.c)
 *     NtfsFlushAndPurgeScb @ 0x1C0143180 (NtfsFlushAndPurgeScb.c)
 *     NtfsSetBasicInfo @ 0x1C0143668 (NtfsSetBasicInfo.c)
 *     NtfsCommonVolumeOpen @ 0x1C0143ED4 (NtfsCommonVolumeOpen.c)
 *     NtfsZeroData @ 0x1C0146158 (NtfsZeroData.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C0147748 (NtfsWriteUsnCloseRecord.c)
 *     NtfsRenameToPrivateDir @ 0x1C014C92C (NtfsRenameToPrivateDir.c)
 *     NtfsFlushVolume @ 0x1C014F3F0 (NtfsFlushVolume.c)
 *     TxfShutdownRm @ 0x1C01540A0 (TxfShutdownRm.c)
 *     NtfsSetReparsePointInternal @ 0x1C01571E8 (NtfsSetReparsePointInternal.c)
 *     NtfsMountVolume @ 0x1C016096C (NtfsMountVolume.c)
 *     TxfInitializeRootDirScb @ 0x1C0166988 (TxfInitializeRootDirScb.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C0167EB4 (TxfInitializeTxfSystemDirectory.c)
 *     TxfInitializeVolume @ 0x1C0168234 (TxfInitializeVolume.c)
 *     TxfInitializeTopsStream @ 0x1C016A42C (TxfInitializeTopsStream.c)
 *     TxfInitializeTxfDir @ 0x1C016C670 (TxfInitializeTxfDir.c)
 *     TxfStartRm @ 0x1C016EA24 (TxfStartRm.c)
 *     TxfConvertRmPoliciesToClfsPolicies @ 0x1C0170D4C (TxfConvertRmPoliciesToClfsPolicies.c)
 *     TxfMakeRmLive @ 0x1C0171724 (TxfMakeRmLive.c)
 *     TxfTransMgrCheckpoint @ 0x1C0172584 (TxfTransMgrCheckpoint.c)
 *     TxfMarkObjectAsClfsLog @ 0x1C0178118 (TxfMarkObjectAsClfsLog.c)
 *     NtfsFileLevelTrim @ 0x1C0178244 (NtfsFileLevelTrim.c)
 *     TxfScavengeTxfIds @ 0x1C017E1C4 (TxfScavengeTxfIds.c)
 *     NtfsSetupUsnJournal @ 0x1C0180734 (NtfsSetupUsnJournal.c)
 *     TxfRollforwardRedo @ 0x1C0186FEC (TxfRollforwardRedo.c)
 *     TxfCleanTxfDir @ 0x1C018A514 (TxfCleanTxfDir.c)
 *     NtfsDeleteUsnJournal @ 0x1C018B2F4 (NtfsDeleteUsnJournal.c)
 *     TxfEnumerateTxfDir @ 0x1C018BAC0 (TxfEnumerateTxfDir.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01C7280 (NtfsConsolidateAllFileRecords.c)
 *     NtfsZeroDaxRange @ 0x1C01D08A0 (NtfsZeroDaxRange.c)
 *     NtfsCompleteLargeAllocation @ 0x1C01DC1D0 (NtfsCompleteLargeAllocation.c)
 *     NtfsRemoveReparsePoint @ 0x1C01DCAD4 (NtfsRemoveReparsePoint.c)
 *     NtfsDefragFileInternal @ 0x1C01DEA98 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01E09F4 (NtfsEncryptDecryptOnline.c)
 *     NtfsSetCaseSensitiveInfo @ 0x1C01E80C4 (NtfsSetCaseSensitiveInfo.c)
 *     NtfsSetShortNameInfo @ 0x1C01E8764 (NtfsSetShortNameInfo.c)
 *     NtfsStreamRename @ 0x1C01E9B64 (NtfsStreamRename.c)
 *     NtfsChangeVolumeSize @ 0x1C01ECF78 (NtfsChangeVolumeSize.c)
 *     NtfsCreateUsnJournal @ 0x1C01EFC88 (NtfsCreateUsnJournal.c)
 *     NtfsSetEncryption @ 0x1C02012C0 (NtfsSetEncryption.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C0207430 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsWriteRawEncrypted @ 0x1C02082CC (NtfsWriteRawEncrypted.c)
 *     NtfsWriteUsnReason @ 0x1C0209D98 (NtfsWriteUsnReason.c)
 *     NtfsRepairPerFileQuota @ 0x1C0211BD0 (NtfsRepairPerFileQuota.c)
 *     NtfsDeleteReparsePoint @ 0x1C0213AEC (NtfsDeleteReparsePoint.c)
 *     NtfsWalkAndUpdateSecurityStream @ 0x1C02187A4 (NtfsWalkAndUpdateSecurityStream.c)
 *     NtfsRepairCheckpointCurrentTransaction @ 0x1C021F7A8 (NtfsRepairCheckpointCurrentTransaction.c)
 *     TxfChangeReparsePoint @ 0x1C022CC8C (TxfChangeReparsePoint.c)
 *     TxfCreateBackupAttr @ 0x1C022D460 (TxfCreateBackupAttr.c)
 *     TxfCreateBackupFile @ 0x1C022D968 (TxfCreateBackupFile.c)
 *     TxfDeleteReparsePoint @ 0x1C022E2CC (TxfDeleteReparsePoint.c)
 *     TxfFreezeRmForSnapshot @ 0x1C022E63C (TxfFreezeRmForSnapshot.c)
 *     TxfThawRmForSnapshot @ 0x1C02327C0 (TxfThawRmForSnapshot.c)
 *     TxfCreateNewRMGuid @ 0x1C0233658 (TxfCreateNewRMGuid.c)
 *     TxfFsctlWriteBackupInformation @ 0x1C0235CF0 (TxfFsctlWriteBackupInformation.c)
 *     TxfUndoAddTxfFileId @ 0x1C02377AC (TxfUndoAddTxfFileId.c)
 *     TxfSatisfyFlushForTopsRange @ 0x1C023C8FC (TxfSatisfyFlushForTopsRange.c)
 *     TxfDoAddRemoveNameWork @ 0x1C023F68C (TxfDoAddRemoveNameWork.c)
 *     TxfDoSetShortNameWork @ 0x1C0241148 (TxfDoSetShortNameWork.c)
 *     TxfRedoCreateAttr @ 0x1C0244AFC (TxfRedoCreateAttr.c)
 *     TxfRedoCreateBackupFile @ 0x1C0245244 (TxfRedoCreateBackupFile.c)
 *     TxfRedoModifySecurityFile @ 0x1C024636C (TxfRedoModifySecurityFile.c)
 *     TxfRedoMoveAttr @ 0x1C024649C (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C02474B0 (TxfRedoRemoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C0247E0C (TxfRedoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C0248C50 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C024A278 (TxfRedoUndoMoveReparsePoint.c)
 *     TxfRedoWriteFile @ 0x1C024A88C (TxfRedoWriteFile.c)
 *     TxfRedoZeroFlushTops @ 0x1C024B898 (TxfRedoZeroFlushTops.c)
 *     TxfRedoZeroUserRange @ 0x1C024BA88 (TxfRedoZeroUserRange.c)
 *     TxfTransSetAttrSizes @ 0x1C024F18C (TxfTransSetAttrSizes.c)
 *     TxfUndoCreateAttr @ 0x1C0250850 (TxfUndoCreateAttr.c)
 *     TxfUndoModifySecurityFile @ 0x1C0251B0C (TxfUndoModifySecurityFile.c)
 *     TxfUndoMoveAttr @ 0x1C0251FB4 (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C0253710 (TxfUndoRenameStream.c)
 *     TxfUndoTempBitChangeFile @ 0x1C025490C (TxfUndoTempBitChangeFile.c)
 *     NtfsDeleteUsnSpecial @ 0x1C0254D00 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsFindRollbackStructByType @ 0x1C001F050 (NtfsFindRollbackStructByType.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     _guard_dispatch_icall_nop @ 0x1C002F820 (_guard_dispatch_icall_nop.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00C1BE4 (NtfsWriteUsnJournalChanges.c)
 *     NtfsUpdateStandardInformation @ 0x1C00C9590 (NtfsUpdateStandardInformation.c)
 *     NtfsCommitCurrentTransaction @ 0x1C0129F20 (NtfsCommitCurrentTransaction.c)
 *     NtfsIsFileStillValid @ 0x1C012DCE0 (NtfsIsFileStillValid.c)
 */

void __fastcall NtfsCheckpointCurrentTransaction(__int64 a1)
{
  int v1; // edx
  __int64 v3; // rbp
  _SLIST_ENTRY **v4; // rdi
  _SLIST_ENTRY *v5; // rsi
  int v6; // eax
  _QWORD **v7; // rsi
  _QWORD *i; // rbx
  __int64 v9; // rdi
  __int64 v10; // rax
  _SLIST_ENTRY *v11; // r14
  _SLIST_ENTRY *Next; // rcx
  _SLIST_ENTRY **v13; // rax
  _SLIST_ENTRY *v14; // rax
  unsigned int v15; // ecx
  _SLIST_ENTRY *v16; // rcx
  _SLIST_ENTRY **v17; // rax
  _QWORD *v18; // rdi

  v1 = *(_DWORD *)(a1 + 16);
  v3 = *(_QWORD *)(a1 + 96);
  if ( (v1 & 0x80000) == 0 )
  {
    if ( *(_QWORD *)(a1 + 248) )
    {
      NtfsWriteUsnJournalChanges(a1);
      v1 = *(_DWORD *)(a1 + 16);
    }
    if ( (v1 & 4) != 0 )
    {
      v18 = *(_QWORD **)(a1 + 144);
      if ( v18 != (_QWORD *)(a1 + 144) )
      {
        do
        {
          if ( (*((_DWORD *)v18 - 19) & 0x10) != 0 && (unsigned __int8)NtfsIsFileStillValid(v18 - 10) )
            NtfsUpdateStandardInformation(a1, (__int64)(v18 - 10), 0LL);
          v18 = (_QWORD *)*v18;
        }
        while ( v18 != (_QWORD *)(a1 + 144) );
        v1 = *(_DWORD *)(a1 + 16);
      }
      *(_DWORD *)(a1 + 16) = v1 & 0xFFFFFFFB;
    }
    NtfsCommitCurrentTransaction(a1);
    v4 = (_SLIST_ENTRY **)(a1 + 160);
    while ( 1 )
    {
      v5 = *v4;
      if ( *v4 == (_SLIST_ENTRY *)v4 )
        break;
      v11 = v5 - 1;
      NtfsAcquireExclusiveScbEx(a1, (__int64)v5[1].Next, 1);
      Next = v5[-1].Next;
      if ( *(&v11->Next->Next + 1) != v11 )
        goto LABEL_38;
      v13 = (_SLIST_ENTRY **)*((_QWORD *)&v11->Next + 1);
      if ( *v13 != v11 )
        goto LABEL_38;
      *v13 = Next;
      *((_QWORD *)&Next->Next + 1) = v13;
      v14 = v11[2].Next;
      v15 = *((_DWORD *)&v14[37].Next + 3);
      if ( *((_DWORD *)&v14[37].Next + 2) > v15 )
      {
        *((_DWORD *)&v14[37].Next + 2) = v15;
        v14 = v11[2].Next;
      }
      *((_DWORD *)&v14[37].Next + 3) = -1;
      NtfsReleaseFcbEx(a1, *((_QWORD *)&v11[2].Next[10].Next + 1), 0);
      v16 = v5->Next;
      if ( *(&v5->Next->Next + 1) != v5 || (v17 = (_SLIST_ENTRY **)*((_QWORD *)&v5->Next + 1), *v17 != v5) )
LABEL_38:
        __fastfail(3u);
      *v17 = v16;
      *((_QWORD *)&v16->Next + 1) = v17;
      if ( *((_DWORD *)&v11[2].Next + 2) == 32 )
      {
        ++unk_1C0093FDC;
        if ( ExQueryDepthSList(&NtfsDeallocatedRecordsLookasideList) >= unk_1C0093FD0 )
        {
          ++unk_1C0093FE0;
          unk_1C0093FF8(&v5[-1]);
        }
        else
        {
          ExpInterlockedPushEntrySList(&NtfsDeallocatedRecordsLookasideList, v5 - 1);
        }
      }
      else
      {
        ExFreePoolWithTag(&v5[-1], 0);
      }
    }
    *(_QWORD *)(a1 + 176) = 0LL;
    if ( !*(_DWORD *)(v3 + 4784) )
    {
      v6 = *(_DWORD *)(a1 + 4);
      if ( (v6 & 0x2000) != 0 )
      {
        *(_DWORD *)(a1 + 4) = v6 & 0xFFFFDFFF;
        NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v3 + 40) + 168LL), 0);
      }
    }
    *(_DWORD *)(a1 + 4) &= ~0x2000u;
    v7 = (_QWORD **)(a1 + 272);
    for ( i = NtfsFindRollbackStructByType((_QWORD **)(a1 + 272), 1831, 0LL);
          i;
          i = NtfsFindRollbackStructByType(v7, 1831, (__int64)i) )
    {
      v9 = i[10];
      if ( v9 )
      {
        i[3] = *(_QWORD *)(v9 + 24);
        v10 = *(_QWORD *)(v9 + 176);
        if ( v9 == *(_QWORD *)(v10 + 48) || v9 == *(_QWORD *)(v10 + 208) )
        {
          FsRtlTruncateLargeMcb((PLARGE_MCB)(v9 + 608), 0LL);
          FsRtlTruncateLargeMcb((PLARGE_MCB)(v9 + 640), 0LL);
        }
        i[4] = *(_QWORD *)(v9 + 32);
        i[5] = *(_QWORD *)(v9 + 40);
        i[6] = *(_QWORD *)(v9 + 448);
        i[7] = *(_QWORD *)(v9 + 456);
        if ( (*(_DWORD *)(*(_QWORD *)(v9 + 168) + 4LL) & 4) != 0 )
        {
          i[8] = 0x7FFFFFFFFFFFFFFFLL;
          i[9] = 0LL;
        }
        *((_DWORD *)i + 22) = *(_DWORD *)(v9 + 184) & 0x208;
      }
    }
  }
}
