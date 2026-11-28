/*
 * XREFs of NtfsAcquirePagingResourceExclusive @ 0x1C0011440
 * Callers:
 *     NtfsFlushStreamThroughCache @ 0x1C00023D8 (NtfsFlushStreamThroughCache.c)
 *     NtfsCommonRead @ 0x1C0007690 (NtfsCommonRead.c)
 *     NtfsAcquireFileForCcFlush @ 0x1C00126F0 (NtfsAcquireFileForCcFlush.c)
 *     NtfsAcquireFileForModWrite @ 0x1C0017FE0 (NtfsAcquireFileForModWrite.c)
 *     NtfsCommonWrite @ 0x1C001DD10 (NtfsCommonWrite.c)
 *     NtfsAcquireScbForReadAhead @ 0x1C00243A0 (NtfsAcquireScbForReadAhead.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C0024C50 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C00265A8 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsFlushLsnStreamsReal @ 0x1C0028940 (NtfsFlushLsnStreamsReal.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C002AF70 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsCheckCompressAndAcquirePagingResource @ 0x1C0047FDC (NtfsCheckCompressAndAcquirePagingResource.c)
 *     NtfsMcbCleanupLruQueue @ 0x1C0048BF0 (NtfsMcbCleanupLruQueue.c)
 *     TxfDetachBackupAttributeFromTxfVscb @ 0x1C0050F58 (TxfDetachBackupAttributeFromTxfVscb.c)
 *     TxfFsctlCreateMiniversion @ 0x1C0053310 (TxfFsctlCreateMiniversion.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00B1BF4 (NtfsRemoveSupersededTarget.c)
 *     NtfsCopyWriteA @ 0x1C00CE930 (NtfsCopyWriteA.c)
 *     NtfsCommonQueryInformation @ 0x1C00D00D0 (NtfsCommonQueryInformation.c)
 *     NtfsCommonFlushBuffers @ 0x1C00E1A00 (NtfsCommonFlushBuffers.c)
 *     NtfsPerformOptimisticFlush @ 0x1C00E35B4 (NtfsPerformOptimisticFlush.c)
 *     NtfsSetRenameInfo @ 0x1C00EAF98 (NtfsSetRenameInfo.c)
 *     NtfsSetObjectIdInternal @ 0x1C00F0104 (NtfsSetObjectIdInternal.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00F1EAC (NtfsDeleteInternalAttributeStream.c)
 *     NtfsRemoveScb @ 0x1C00F8A00 (NtfsRemoveScb.c)
 *     NtfsCommonCleanup @ 0x1C00FE220 (NtfsCommonCleanup.c)
 *     NtfsOffloadRead @ 0x1C0103F1C (NtfsOffloadRead.c)
 *     NtfsSetSparse @ 0x1C01054C4 (NtfsSetSparse.c)
 *     NtfsTrimUsnJournal @ 0x1C0107254 (NtfsTrimUsnJournal.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1C0107780 (NtfsAcquireScbForLazyWrite.c)
 *     NtfsSetCompression @ 0x1C0107A08 (NtfsSetCompression.c)
 *     NtfsSetPurgeFailureMode @ 0x1C0127978 (NtfsSetPurgeFailureMode.c)
 *     NtfsFlushVolume @ 0x1C0132C64 (NtfsFlushVolume.c)
 *     NtfsQueryAllocatedRanges @ 0x1C0133A64 (NtfsQueryAllocatedRanges.c)
 *     TxfActOnFile @ 0x1C013AD10 (TxfActOnFile.c)
 *     NtfsAcquireAllFiles @ 0x1C01424A4 (NtfsAcquireAllFiles.c)
 *     NtfsAcquireSystemFile @ 0x1C0142744 (NtfsAcquireSystemFile.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0154B04 (NtfsInitializeFileInDirectory.c)
 *     NtfsMarkHandle @ 0x1C016FCB8 (NtfsMarkHandle.c)
 *     NtfsFileLevelTrim @ 0x1C0178500 (NtfsFileLevelTrim.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01B41E0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsZeroRangeInStream @ 0x1C01B9FA4 (NtfsZeroRangeInStream.c)
 *     NtfsCompleteMdl @ 0x1C01BE394 (NtfsCompleteMdl.c)
 *     NtfsDefragFileInternal @ 0x1C01CD74C (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01CF5F0 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C01D1A30 (NtfsPerformHotFix.c)
 *     NtfsChangeVolumeSize @ 0x1C01DA870 (NtfsChangeVolumeSize.c)
 *     NtfsEncryptionFsctl @ 0x1C01DD868 (NtfsEncryptionFsctl.c)
 *     NtfsOffloadWrite @ 0x1C01E28A0 (NtfsOffloadWrite.c)
 *     NtfsRearrangeFile @ 0x1C01E93B8 (NtfsRearrangeFile.c)
 *     NtfsSetEncryption @ 0x1C01EEA98 (NtfsSetEncryption.c)
 *     NtfsShuffleFile @ 0x1C01F2C78 (NtfsShuffleFile.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C01F4B98 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsWriteRawEncrypted @ 0x1C01F59F4 (NtfsWriteRawEncrypted.c)
 *     TxfGetBackupFcb @ 0x1C02243FC (TxfGetBackupFcb.c)
 *     TxfSynchronize @ 0x1C0227804 (TxfSynchronize.c)
 *     TxfReadVersion @ 0x1C0230A28 (TxfReadVersion.c)
 *     TxfRebuildMoveAttrIsolationDuringRecovery @ 0x1C02384E0 (TxfRebuildMoveAttrIsolationDuringRecovery.c)
 *     TxfRedoCreateAttr @ 0x1C0239904 (TxfRedoCreateAttr.c)
 *     TxfRedoMoveAttr @ 0x1C023B244 (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C023C230 (TxfRedoRemoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C023CB60 (TxfRedoRenameStream.c)
 *     TxfTransSetAttrSizes @ 0x1C0243DFC (TxfTransSetAttrSizes.c)
 *     TxfUndoCreateAttr @ 0x1C02454A4 (TxfUndoCreateAttr.c)
 *     TxfUndoMoveAttr @ 0x1C0246BD8 (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C0248320 (TxfUndoRenameStream.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsAcquirePagingResourceExclusive(__int64 a1, __int64 a2, BOOLEAN a3)
{
  __int64 v3; // rdi
  BOOLEAN v4; // bl

  v3 = 0LL;
  v4 = 0;
  if ( *(_WORD *)a2 == 1794 )
  {
    v3 = a2;
  }
  else if ( *(_QWORD *)(a2 + 16) )
  {
    v3 = *(_QWORD *)(a2 + 168);
  }
  do
  {
    if ( (*(_DWORD *)(v3 + 16) & 0x200) == 0
      || a1
      && ((*(_DWORD *)(a1 + 12) & 0x40000000) != 0 || (*(_DWORD *)(*(_QWORD *)(a1 + 104) + 12LL) & 0x40000000) != 0)
      || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v3 + 96) + 2152LL)) )
    {
      if ( v4 )
        return v4;
      goto LABEL_5;
    }
    if ( v4 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v3 + 112));
      v4 = 0;
    }
    if ( !a3 )
      break;
    KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v3 + 96) + 9480LL), Executive, 0, 0, 0LL);
LABEL_5:
    v4 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v3 + 112), a3);
  }
  while ( v4 );
  return v4;
}
