/*
 * XREFs of NtfsCheckpointCurrentTransaction @ 0x1C0117070
 * Callers:
 *     NtfsFinishBuffers @ 0x1C0003650 (NtfsFinishBuffers.c)
 *     NtfsCommonWrite @ 0x1C000C760 (NtfsCommonWrite.c)
 *     NtfsTeardownFromLcb @ 0x1C0014320 (NtfsTeardownFromLcb.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C00262D0 (NtfsCheckUsnTimeOutWorker.c)
 *     TxfFlushStreamForOpenProcessing @ 0x1C0027570 (TxfFlushStreamForOpenProcessing.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C0028248 (NtfsFlushVolumeFlushSingleFcb.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C002C05C (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C00488D8 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsRepairObjectId @ 0x1C004ADB0 (NtfsRepairObjectId.c)
 *     NtfsCleanQuotaFileMetadata @ 0x1C004B530 (NtfsCleanQuotaFileMetadata.c)
 *     TxfClearDir @ 0x1C00542F8 (TxfClearDir.c)
 *     TxfResetRm @ 0x1C0054FA8 (TxfResetRm.c)
 *     TxfExtendTopsStream @ 0x1C0055C2C (TxfExtendTopsStream.c)
 *     NtfsZeroRangeInStream @ 0x1C00AEFAC (NtfsZeroRangeInStream.c)
 *     NtfsDeleteAllocationForward @ 0x1C00B07F4 (NtfsDeleteAllocationForward.c)
 *     NtfsSetLinkInfo @ 0x1C00B1244 (NtfsSetLinkInfo.c)
 *     NtfsDeleteAllocation @ 0x1C00B667C (NtfsDeleteAllocation.c)
 *     NtfsAddAllocation @ 0x1C00BB6A8 (NtfsAddAllocation.c)
 *     NtfsWriteUsnForRenameAndCommit @ 0x1C00CAF68 (NtfsWriteUsnForRenameAndCommit.c)
 *     NtfsModifySecurity @ 0x1C00CD1B0 (NtfsModifySecurity.c)
 *     NtfsSetRenameInfo @ 0x1C00CD714 (NtfsSetRenameInfo.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00D11E8 (NtfsRemoveSupersededTarget.c)
 *     TxfDeleteFile @ 0x1C00D38E8 (TxfDeleteFile.c)
 *     TxfAddTxfFileIdInternal @ 0x1C00D4468 (TxfAddTxfFileIdInternal.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C00D4B24 (TxfPrepareFileForTxfLogging.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C00D549C (TxfWriteUsnRecordsAtCommitHelper.c)
 *     NtfsOpenFcbById @ 0x1C00D6858 (NtfsOpenFcbById.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C00DB298 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfFsctlModifyRm @ 0x1C00DB8E4 (TxfFsctlModifyRm.c)
 *     TxfActOnFile @ 0x1C00DE108 (TxfActOnFile.c)
 *     TxfIoCreateFile @ 0x1C00DF2CC (TxfIoCreateFile.c)
 *     NtfsSetBasicInfo @ 0x1C00E18D8 (NtfsSetBasicInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C00E2854 (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00E4CA0 (NtfsSetEndOfFileInfo.c)
 *     NtfsUpdateAllInformation @ 0x1C00E8AF0 (NtfsUpdateAllInformation.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E99F0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsPurgeKernelEaWhenUsnIsDisabled @ 0x1C00EA2F8 (NtfsPurgeKernelEaWhenUsnIsDisabled.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00EC570 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsOpenFile @ 0x1C00F12B0 (NtfsOpenFile.c)
 *     TxfOpenFileProcessing @ 0x1C00F7650 (TxfOpenFileProcessing.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C00F90DC (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsOpenNewAttr @ 0x1C00F9438 (NtfsOpenNewAttr.c)
 *     NtfsReplaceAttribute @ 0x1C00FAF58 (NtfsReplaceAttribute.c)
 *     NtfsRemoveDataAttributes @ 0x1C00FBCCC (NtfsRemoveDataAttributes.c)
 *     NtfsDeleteFile @ 0x1C0107510 (NtfsDeleteFile.c)
 *     NtfsCreateNewFile @ 0x1C010C600 (NtfsCreateNewFile.c)
 *     NtfsOpenSubdirectory @ 0x1C010EBB8 (NtfsOpenSubdirectory.c)
 *     NtfsCommonClose @ 0x1C0110860 (NtfsCommonClose.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C0111540 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsCommonCreate @ 0x1C0114780 (NtfsCommonCreate.c)
 *     NtfsCommonCleanup @ 0x1C011B520 (NtfsCommonCleanup.c)
 *     NtfsSetSparse @ 0x1C0124128 (NtfsSetSparse.c)
 *     NtfsChangeAttributeCompression @ 0x1C01254AC (NtfsChangeAttributeCompression.c)
 *     NtfsFlushAndPurgeScb @ 0x1C012A1B4 (NtfsFlushAndPurgeScb.c)
 *     NtfsCommonFlushBuffers @ 0x1C012A4A0 (NtfsCommonFlushBuffers.c)
 *     NtfsFlushUserStream @ 0x1C012B9D0 (NtfsFlushUserStream.c)
 *     TxfCreateAndAcquireFcb @ 0x1C013D00C (TxfCreateAndAcquireFcb.c)
 *     NtfsCommonVolumeOpen @ 0x1C013F9E4 (NtfsCommonVolumeOpen.c)
 *     NtfsZeroData @ 0x1C0144028 (NtfsZeroData.c)
 *     NtfsTrimUsnJournal @ 0x1C0145000 (NtfsTrimUsnJournal.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C0146168 (NtfsWriteUsnCloseRecord.c)
 *     NtfsRenameToPrivateDir @ 0x1C014786C (NtfsRenameToPrivateDir.c)
 *     NtfsFlushVolume @ 0x1C014DF40 (NtfsFlushVolume.c)
 *     TxfShutdownRm @ 0x1C0152BF0 (TxfShutdownRm.c)
 *     NtfsSetReparsePointInternal @ 0x1C0155D38 (NtfsSetReparsePointInternal.c)
 *     NtfsMountVolume @ 0x1C015F4BC (NtfsMountVolume.c)
 *     TxfInitializeTxfDir @ 0x1C0165190 (TxfInitializeTxfDir.c)
 *     TxfInitializeRootDirScb @ 0x1C0165BEC (TxfInitializeRootDirScb.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C0166CDC (TxfInitializeTxfSystemDirectory.c)
 *     TxfInitializeTopsStream @ 0x1C0167878 (TxfInitializeTopsStream.c)
 *     TxfInitializeVolume @ 0x1C016AAAC (TxfInitializeVolume.c)
 *     TxfStartRm @ 0x1C016EF1C (TxfStartRm.c)
 *     TxfConvertRmPoliciesToClfsPolicies @ 0x1C0171244 (TxfConvertRmPoliciesToClfsPolicies.c)
 *     TxfMakeRmLive @ 0x1C0171C1C (TxfMakeRmLive.c)
 *     TxfTransMgrCheckpoint @ 0x1C0172A7C (TxfTransMgrCheckpoint.c)
 *     TxfMarkObjectAsClfsLog @ 0x1C0176A98 (TxfMarkObjectAsClfsLog.c)
 *     NtfsFileLevelTrim @ 0x1C0176BC4 (NtfsFileLevelTrim.c)
 *     TxfScavengeTxfIds @ 0x1C017CD14 (TxfScavengeTxfIds.c)
 *     NtfsSetupUsnJournal @ 0x1C017F284 (NtfsSetupUsnJournal.c)
 *     TxfRollforwardRedo @ 0x1C0185B3C (TxfRollforwardRedo.c)
 *     TxfCleanTxfDir @ 0x1C0189064 (TxfCleanTxfDir.c)
 *     NtfsDeleteUsnJournal @ 0x1C0189E44 (NtfsDeleteUsnJournal.c)
 *     TxfEnumerateTxfDir @ 0x1C018A610 (TxfEnumerateTxfDir.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01C8140 (NtfsConsolidateAllFileRecords.c)
 *     NtfsZeroDaxRange @ 0x1C01D1760 (NtfsZeroDaxRange.c)
 *     NtfsCompleteLargeAllocation @ 0x1C01DD090 (NtfsCompleteLargeAllocation.c)
 *     NtfsRemoveReparsePoint @ 0x1C01DD994 (NtfsRemoveReparsePoint.c)
 *     NtfsDefragFileInternal @ 0x1C01DF958 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01E18B4 (NtfsEncryptDecryptOnline.c)
 *     NtfsSetCaseSensitiveInfo @ 0x1C01E8F44 (NtfsSetCaseSensitiveInfo.c)
 *     NtfsSetShortNameInfo @ 0x1C01E95E4 (NtfsSetShortNameInfo.c)
 *     NtfsStreamRename @ 0x1C01EA8F8 (NtfsStreamRename.c)
 *     NtfsChangeVolumeSize @ 0x1C01ED734 (NtfsChangeVolumeSize.c)
 *     NtfsCreateUsnJournal @ 0x1C01F0444 (NtfsCreateUsnJournal.c)
 *     NtfsSetEncryption @ 0x1C0201A34 (NtfsSetEncryption.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C0207B9C (NtfsUsnTrackModifiedRanges.c)
 *     NtfsWriteRawEncrypted @ 0x1C0208A38 (NtfsWriteRawEncrypted.c)
 *     NtfsWriteUsnReason @ 0x1C020A504 (NtfsWriteUsnReason.c)
 *     NtfsRepairPerFileQuota @ 0x1C0212340 (NtfsRepairPerFileQuota.c)
 *     NtfsDeleteReparsePoint @ 0x1C021425C (NtfsDeleteReparsePoint.c)
 *     NtfsWalkAndUpdateSecurityStream @ 0x1C0218F14 (NtfsWalkAndUpdateSecurityStream.c)
 *     NtfsRepairCheckpointCurrentTransaction @ 0x1C021FF18 (NtfsRepairCheckpointCurrentTransaction.c)
 *     TxfChangeReparsePoint @ 0x1C022D3FC (TxfChangeReparsePoint.c)
 *     TxfCreateBackupAttr @ 0x1C022DBD0 (TxfCreateBackupAttr.c)
 *     TxfCreateBackupFile @ 0x1C022E0D8 (TxfCreateBackupFile.c)
 *     TxfDeleteReparsePoint @ 0x1C022EA3C (TxfDeleteReparsePoint.c)
 *     TxfFreezeRmForSnapshot @ 0x1C022EDAC (TxfFreezeRmForSnapshot.c)
 *     TxfThawRmForSnapshot @ 0x1C0232F30 (TxfThawRmForSnapshot.c)
 *     TxfCreateNewRMGuid @ 0x1C0233DC8 (TxfCreateNewRMGuid.c)
 *     TxfFsctlWriteBackupInformation @ 0x1C0236460 (TxfFsctlWriteBackupInformation.c)
 *     TxfUndoAddTxfFileId @ 0x1C0237F1C (TxfUndoAddTxfFileId.c)
 *     TxfSatisfyFlushForTopsRange @ 0x1C023D05C (TxfSatisfyFlushForTopsRange.c)
 *     TxfDoAddRemoveNameWork @ 0x1C023FDEC (TxfDoAddRemoveNameWork.c)
 *     TxfDoSetShortNameWork @ 0x1C02418A8 (TxfDoSetShortNameWork.c)
 *     TxfRedoCreateAttr @ 0x1C0245134 (TxfRedoCreateAttr.c)
 *     TxfRedoCreateBackupFile @ 0x1C024587C (TxfRedoCreateBackupFile.c)
 *     TxfRedoModifySecurityFile @ 0x1C02469A4 (TxfRedoModifySecurityFile.c)
 *     TxfRedoMoveAttr @ 0x1C0246AD4 (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C0247AE8 (TxfRedoRemoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C0248444 (TxfRedoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C0249288 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C024A8B0 (TxfRedoUndoMoveReparsePoint.c)
 *     TxfRedoWriteFile @ 0x1C024AEC4 (TxfRedoWriteFile.c)
 *     TxfRedoZeroFlushTops @ 0x1C024BED0 (TxfRedoZeroFlushTops.c)
 *     TxfRedoZeroUserRange @ 0x1C024C0C0 (TxfRedoZeroUserRange.c)
 *     TxfTransSetAttrSizes @ 0x1C024F7C4 (TxfTransSetAttrSizes.c)
 *     TxfUndoCreateAttr @ 0x1C0250E88 (TxfUndoCreateAttr.c)
 *     TxfUndoModifySecurityFile @ 0x1C0252144 (TxfUndoModifySecurityFile.c)
 *     TxfUndoMoveAttr @ 0x1C02525EC (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C0253D48 (TxfUndoRenameStream.c)
 *     TxfUndoTempBitChangeFile @ 0x1C0254F44 (TxfUndoTempBitChangeFile.c)
 *     NtfsDeleteUsnSpecial @ 0x1C0255340 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0005598 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsFindRollbackStructByType @ 0x1C00192D0 (NtfsFindRollbackStructByType.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     _guard_dispatch_icall_nop @ 0x1C002FC90 (_guard_dispatch_icall_nop.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00C3F38 (NtfsWriteUsnJournalChanges.c)
 *     NtfsUpdateStandardInformation @ 0x1C00EE860 (NtfsUpdateStandardInformation.c)
 *     NtfsCommitCurrentTransaction @ 0x1C0117380 (NtfsCommitCurrentTransaction.c)
 *     NtfsIsFileStillValid @ 0x1C011B4C0 (NtfsIsFileStillValid.c)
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
  v3 = *(_QWORD *)(a1 + 96);
  if ( (v1 & 0x80000) == 0 )
  {
    if ( *(_QWORD *)(a1 + 248) )
    {
      NtfsWriteUsnJournalChanges(a1);
      v1 = *(_DWORD *)(a1 + 12);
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
        v1 = *(_DWORD *)(a1 + 12);
      }
      *(_DWORD *)(a1 + 12) = v1 & 0xFFFFFFFB;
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
