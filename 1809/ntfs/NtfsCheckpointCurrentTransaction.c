/*
 * XREFs of NtfsCheckpointCurrentTransaction @ 0x1C00D3B80
 * Callers:
 *     NtfsFinishBuffers @ 0x1C0003EA0 (NtfsFinishBuffers.c)
 *     NtfsTeardownFromLcb @ 0x1C00145B0 (NtfsTeardownFromLcb.c)
 *     NtfsCommonWrite @ 0x1C001DD10 (NtfsCommonWrite.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C0024C50 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C00265A8 (NtfsFlushVolumeFlushSingleFcb.c)
 *     TxfFlushStreamForOpenProcessing @ 0x1C002A13C (TxfFlushStreamForOpenProcessing.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C002AF70 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsZeroDaxRange @ 0x1C00401FC (NtfsZeroDaxRange.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C004824C (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsRepairObjectId @ 0x1C004A930 (NtfsRepairObjectId.c)
 *     NtfsCleanQuotaFileMetadata @ 0x1C004B0DC (NtfsCleanQuotaFileMetadata.c)
 *     TxfClearDir @ 0x1C00541F8 (TxfClearDir.c)
 *     TxfResetRm @ 0x1C0054E60 (TxfResetRm.c)
 *     TxfExtendTopsStream @ 0x1C0055B0C (TxfExtendTopsStream.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00B1BF4 (NtfsRemoveSupersededTarget.c)
 *     NtfsAddAllocation @ 0x1C00B9058 (NtfsAddAllocation.c)
 *     NtfsOpenFile @ 0x1C00C3B30 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00C52B0 (NtfsOpenExistingPrefixFcb.c)
 *     TxfOpenFileProcessing @ 0x1C00CA800 (TxfOpenFileProcessing.c)
 *     NtfsCommonCreate @ 0x1C00D0EA0 (NtfsCommonCreate.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00DC890 (NtfsSetEndOfFileInfo.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00DE4A0 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsSetAllocationInfo @ 0x1C00E06D4 (NtfsSetAllocationInfo.c)
 *     NtfsUpdateAllInformation @ 0x1C00E1758 (NtfsUpdateAllInformation.c)
 *     NtfsCommonFlushBuffers @ 0x1C00E1A00 (NtfsCommonFlushBuffers.c)
 *     NtfsFlushUserStream @ 0x1C00E438C (NtfsFlushUserStream.c)
 *     NtfsWriteUsnForRenameAndCommit @ 0x1C00EAEEC (NtfsWriteUsnForRenameAndCommit.c)
 *     NtfsSetRenameInfo @ 0x1C00EAF98 (NtfsSetRenameInfo.c)
 *     NtfsModifySecurity @ 0x1C00EDE0C (NtfsModifySecurity.c)
 *     NtfsRemoveDataAttributes @ 0x1C00F4678 (NtfsRemoveDataAttributes.c)
 *     NtfsReplaceAttribute @ 0x1C00F4DD8 (NtfsReplaceAttribute.c)
 *     NtfsOpenSubdirectory @ 0x1C00F7700 (NtfsOpenSubdirectory.c)
 *     NtfsCommonClose @ 0x1C00FBD70 (NtfsCommonClose.c)
 *     NtfsCommonCleanup @ 0x1C00FE220 (NtfsCommonCleanup.c)
 *     NtfsSetSparse @ 0x1C01054C4 (NtfsSetSparse.c)
 *     NtfsChangeAttributeCompression @ 0x1C01056F8 (NtfsChangeAttributeCompression.c)
 *     NtfsTrimUsnJournal @ 0x1C0107254 (NtfsTrimUsnJournal.c)
 *     NtfsFlushAndPurgeScb @ 0x1C01086F0 (NtfsFlushAndPurgeScb.c)
 *     NtfsDeleteAllocation @ 0x1C010908C (NtfsDeleteAllocation.c)
 *     NtfsDeleteFile @ 0x1C0114170 (NtfsDeleteFile.c)
 *     NtfsOpenNewAttr @ 0x1C01165DC (NtfsOpenNewAttr.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C01171FC (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsCreateNewFile @ 0x1C011A610 (NtfsCreateNewFile.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C011D600 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsPurgeKernelEaWhenUsnIsDisabled @ 0x1C011DED8 (NtfsPurgeKernelEaWhenUsnIsDisabled.c)
 *     NtfsCommonVolumeOpen @ 0x1C01245AC (NtfsCommonVolumeOpen.c)
 *     NtfsSetBasicInfo @ 0x1C0125444 (NtfsSetBasicInfo.c)
 *     NtfsZeroData @ 0x1C0128450 (NtfsZeroData.c)
 *     NtfsSetLinkInfo @ 0x1C0129594 (NtfsSetLinkInfo.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C012DA30 (NtfsWriteUsnCloseRecord.c)
 *     NtfsOpenFcbById @ 0x1C0130804 (NtfsOpenFcbById.c)
 *     NtfsDeleteUsnJournal @ 0x1C0132504 (NtfsDeleteUsnJournal.c)
 *     NtfsFlushVolume @ 0x1C0132C64 (NtfsFlushVolume.c)
 *     TxfShutdownRm @ 0x1C0138418 (TxfShutdownRm.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C0139804 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     NtfsCompleteLargeAllocation @ 0x1C013A26C (NtfsCompleteLargeAllocation.c)
 *     TxfActOnFile @ 0x1C013AD10 (TxfActOnFile.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C013CFCC (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfFsctlModifyRm @ 0x1C014059C (TxfFsctlModifyRm.c)
 *     TxfIoCreateFile @ 0x1C01421E8 (TxfIoCreateFile.c)
 *     TxfDeleteFile @ 0x1C0145CBC (TxfDeleteFile.c)
 *     TxfCreateAndAcquireFcb @ 0x1C014C2A8 (TxfCreateAndAcquireFcb.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C014DCA0 (TxfPrepareFileForTxfLogging.c)
 *     TxfAddTxfFileIdInternal @ 0x1C014E678 (TxfAddTxfFileIdInternal.c)
 *     TxfInitializeTopsStream @ 0x1C0151E24 (TxfInitializeTopsStream.c)
 *     TxfInitializeVolume @ 0x1C0153AC4 (TxfInitializeVolume.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C0155878 (TxfInitializeTxfSystemDirectory.c)
 *     TxfInitializeTxfDir @ 0x1C0155BE4 (TxfInitializeTxfDir.c)
 *     TxfInitializeRootDirScb @ 0x1C015773C (TxfInitializeRootDirScb.c)
 *     TxfTransMgrCheckpoint @ 0x1C0157FC0 (TxfTransMgrCheckpoint.c)
 *     TxfMakeRmLive @ 0x1C01590F8 (TxfMakeRmLive.c)
 *     TxfStartRm @ 0x1C015ADBC (TxfStartRm.c)
 *     TxfConvertRmPoliciesToClfsPolicies @ 0x1C015D004 (TxfConvertRmPoliciesToClfsPolicies.c)
 *     NtfsMountVolume @ 0x1C0163AC0 (NtfsMountVolume.c)
 *     TxfScavengeTxfIds @ 0x1C016E850 (TxfScavengeTxfIds.c)
 *     TxfMarkObjectAsClfsLog @ 0x1C017118C (TxfMarkObjectAsClfsLog.c)
 *     NtfsFileLevelTrim @ 0x1C0178500 (NtfsFileLevelTrim.c)
 *     NtfsSetupUsnJournal @ 0x1C017CF8C (NtfsSetupUsnJournal.c)
 *     TxfRollforwardRedo @ 0x1C01821E4 (TxfRollforwardRedo.c)
 *     TxfCleanTxfDir @ 0x1C0184768 (TxfCleanTxfDir.c)
 *     TxfEnumerateTxfDir @ 0x1C01850D4 (TxfEnumerateTxfDir.c)
 *     NtfsDeleteAllocationForward @ 0x1C01B1954 (NtfsDeleteAllocationForward.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01B41E0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsZeroRangeInStream @ 0x1C01B9FA4 (NtfsZeroRangeInStream.c)
 *     NtfsRenameToPrivateDir @ 0x1C01BF33C (NtfsRenameToPrivateDir.c)
 *     NtfsRemoveReparsePoint @ 0x1C01CB910 (NtfsRemoveReparsePoint.c)
 *     NtfsDefragFileInternal @ 0x1C01CD74C (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01CF5F0 (NtfsEncryptDecryptOnline.c)
 *     NtfsSetCaseSensitiveInfo @ 0x1C01D598C (NtfsSetCaseSensitiveInfo.c)
 *     NtfsSetShortNameInfo @ 0x1C01D6058 (NtfsSetShortNameInfo.c)
 *     NtfsStreamRename @ 0x1C01D7430 (NtfsStreamRename.c)
 *     NtfsChangeVolumeSize @ 0x1C01DA870 (NtfsChangeVolumeSize.c)
 *     NtfsCreateUsnJournal @ 0x1C01DD234 (NtfsCreateUsnJournal.c)
 *     NtfsSetEncryption @ 0x1C01EEA98 (NtfsSetEncryption.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C01F4B98 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsWriteRawEncrypted @ 0x1C01F59F4 (NtfsWriteRawEncrypted.c)
 *     NtfsWriteUsnReason @ 0x1C01F7478 (NtfsWriteUsnReason.c)
 *     NtfsIterateMft @ 0x1C01FA834 (NtfsIterateMft.c)
 *     NtfsRepairPerFileQuota @ 0x1C01FF7E0 (NtfsRepairPerFileQuota.c)
 *     NtfsDeleteReparsePoint @ 0x1C0201804 (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePointInternal @ 0x1C0203110 (NtfsSetReparsePointInternal.c)
 *     NtfsWalkAndUpdateSecurityStream @ 0x1C020C2C8 (NtfsWalkAndUpdateSecurityStream.c)
 *     NtfsRepairCheckpointCurrentTransaction @ 0x1C0213524 (NtfsRepairCheckpointCurrentTransaction.c)
 *     TxfChangeReparsePoint @ 0x1C022222C (TxfChangeReparsePoint.c)
 *     TxfCreateBackupAttr @ 0x1C0222B00 (TxfCreateBackupAttr.c)
 *     TxfCreateBackupFile @ 0x1C022300C (TxfCreateBackupFile.c)
 *     TxfDeleteReparsePoint @ 0x1C022393C (TxfDeleteReparsePoint.c)
 *     TxfFreezeRmForSnapshot @ 0x1C0223CAC (TxfFreezeRmForSnapshot.c)
 *     TxfThawRmForSnapshot @ 0x1C0227AB0 (TxfThawRmForSnapshot.c)
 *     TxfCreateNewRMGuid @ 0x1C0228600 (TxfCreateNewRMGuid.c)
 *     TxfFsctlWriteBackupInformation @ 0x1C022AC68 (TxfFsctlWriteBackupInformation.c)
 *     TxfUndoAddTxfFileId @ 0x1C022C740 (TxfUndoAddTxfFileId.c)
 *     TxfSatisfyFlushForTopsRange @ 0x1C0231798 (TxfSatisfyFlushForTopsRange.c)
 *     TxfDoAddRemoveNameWork @ 0x1C0234478 (TxfDoAddRemoveNameWork.c)
 *     TxfDoSetShortNameWork @ 0x1C0235FAC (TxfDoSetShortNameWork.c)
 *     TxfRedoCreateAttr @ 0x1C0239904 (TxfRedoCreateAttr.c)
 *     TxfRedoCreateBackupFile @ 0x1C023A020 (TxfRedoCreateBackupFile.c)
 *     TxfRedoModifySecurityFile @ 0x1C023B114 (TxfRedoModifySecurityFile.c)
 *     TxfRedoMoveAttr @ 0x1C023B244 (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C023C230 (TxfRedoRemoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C023CB60 (TxfRedoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C023D98C (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C023EF9C (TxfRedoUndoMoveReparsePoint.c)
 *     TxfRedoWriteFile @ 0x1C023F5A4 (TxfRedoWriteFile.c)
 *     TxfRedoZeroFlushTops @ 0x1C02405A4 (TxfRedoZeroFlushTops.c)
 *     TxfRedoZeroUserRange @ 0x1C0240788 (TxfRedoZeroUserRange.c)
 *     TxfTransSetAttrSizes @ 0x1C0243DFC (TxfTransSetAttrSizes.c)
 *     TxfUndoCreateAttr @ 0x1C02454A4 (TxfUndoCreateAttr.c)
 *     TxfUndoModifySecurityFile @ 0x1C0246738 (TxfUndoModifySecurityFile.c)
 *     TxfUndoMoveAttr @ 0x1C0246BD8 (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C0248320 (TxfUndoRenameStream.c)
 *     TxfUndoTempBitChangeFile @ 0x1C02494FC (TxfUndoTempBitChangeFile.c)
 *     NtfsDeleteUsnSpecial @ 0x1C0249900 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsFindRollbackStructByType @ 0x1C000C2E0 (NtfsFindRollbackStructByType.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     _guard_dispatch_icall_nop @ 0x1C0031A70 (_guard_dispatch_icall_nop.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00D3EA0 (NtfsCommitCurrentTransaction.c)
 *     NtfsUpdateStandardInformation @ 0x1C00DE060 (NtfsUpdateStandardInformation.c)
 *     NtfsIsFileStillValid @ 0x1C00FE1C0 (NtfsIsFileStillValid.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C010CC30 (NtfsWriteUsnJournalChanges.c)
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

  v1 = *(_DWORD *)(a1 + 12);
  v3 = *(_QWORD *)(a1 + 64);
  if ( (v1 & 0x80000) == 0 )
  {
    if ( *(_QWORD *)(a1 + 216) )
    {
      NtfsWriteUsnJournalChanges(a1);
      v1 = *(_DWORD *)(a1 + 12);
    }
    if ( (v1 & 4) != 0 )
    {
      v18 = *(_QWORD **)(a1 + 112);
      if ( v18 != (_QWORD *)(a1 + 112) )
      {
        do
        {
          if ( (*((_DWORD *)v18 - 19) & 0x10) != 0 && (unsigned __int8)NtfsIsFileStillValid(v18 - 10) )
            NtfsUpdateStandardInformation(a1, v18 - 10, 0LL);
          v18 = (_QWORD *)*v18;
        }
        while ( v18 != (_QWORD *)(a1 + 112) );
        v1 = *(_DWORD *)(a1 + 12);
      }
      *(_DWORD *)(a1 + 12) = v1 & 0xFFFFFFFB;
    }
    NtfsCommitCurrentTransaction(a1);
    v4 = (_SLIST_ENTRY **)(a1 + 128);
    while ( 1 )
    {
      v5 = *v4;
      if ( *v4 == (_SLIST_ENTRY *)v4 )
        break;
      v11 = v5 - 1;
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)v5[1].Next, 1);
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
        ++dword_1C009511C;
        if ( ExQueryDepthSList(&NtfsDeallocatedRecordsLookasideList) >= (unsigned __int16)word_1C0095110 )
        {
          ++dword_1C0095120;
          ((void (__fastcall *)(_SLIST_ENTRY *))qword_1C0095138)(&v5[-1]);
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
    *(_QWORD *)(a1 + 144) = 0LL;
    if ( !*(_DWORD *)(v3 + 4768) )
    {
      v6 = *(_DWORD *)(a1 + 4);
      if ( (v6 & 0x2000) != 0 )
      {
        *(_DWORD *)(a1 + 4) = v6 & 0xFFFFDFFF;
        NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v3 + 40) + 168LL), 0);
      }
    }
    *(_DWORD *)(a1 + 4) &= ~0x2000u;
    v7 = (_QWORD **)(a1 + 240);
    for ( i = NtfsFindRollbackStructByType((_QWORD **)(a1 + 240), 1831, 0LL);
          i;
          i = NtfsFindRollbackStructByType(v7, 1831, (__int64)i) )
    {
      v9 = i[10];
      if ( v9 )
      {
        i[3] = *(_QWORD *)(v9 + 24);
        v10 = *(_QWORD *)(v9 + 176);
        if ( v9 == *(_QWORD *)(v10 + 48) || v9 == *(_QWORD *)(v10 + 200) )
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
