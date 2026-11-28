/*
 * XREFs of ExAllocateFromNPagedLookasideList @ 0x1C000D3CC
 * Callers:
 *     NtfsAllocateNPagedPerProcessorLookaside @ 0x1C0014564 (NtfsAllocateNPagedPerProcessorLookaside.c)
 *     NtfsAsyncCachedReadRequest @ 0x1C0020944 (NtfsAsyncCachedReadRequest.c)
 *     NtfsSendUnusedClustersHint @ 0x1C0021458 (NtfsSendUnusedClustersHint.c)
 *     FsLibLockRangeShared @ 0x1C0022314 (FsLibLockRangeShared.c)
 *     FsLibPrivateInsertRangeLockShared @ 0x1C002243C (FsLibPrivateInsertRangeLockShared.c)
 *     FsLibPrivateInitializeRangeLock @ 0x1C00224B8 (FsLibPrivateInitializeRangeLock.c)
 *     NtfsAllocateSmallMarkUnusedContext @ 0x1C0023918 (NtfsAllocateSmallMarkUnusedContext.c)
 *     FsLibLockRangeExclusive @ 0x1C0026CB4 (FsLibLockRangeExclusive.c)
 *     FsLibPrivateInsertRangeLockExclusive @ 0x1C0026DC8 (FsLibPrivateInsertRangeLockExclusive.c)
 *     TxfCreateTxfFoForDefaultReader @ 0x1C00270E0 (TxfCreateTxfFoForDefaultReader.c)
 *     NtfsBuildAlignedMdl @ 0x1C003D92C (NtfsBuildAlignedMdl.c)
 *     TxfFsctlCreateMiniversion @ 0x1C004F080 (TxfFsctlCreateMiniversion.c)
 *     TxfAlreadyWroteClr @ 0x1C0053BF8 (TxfAlreadyWroteClr.c)
 *     NtfsCommonFlushBuffers @ 0x1C00CBD3C (NtfsCommonFlushBuffers.c)
 *     NtfsQueryDirectory @ 0x1C00D1BC0 (NtfsQueryDirectory.c)
 *     NtfsDeleteFile @ 0x1C00D9620 (NtfsDeleteFile.c)
 *     NtfsOffloadRead @ 0x1C00E31C8 (NtfsOffloadRead.c)
 *     NtfsWriteFcbUsnRecordToJournal @ 0x1C00EA5FC (NtfsWriteFcbUsnRecordToJournal.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C00EC9F0 (NtfsCreateNonresidentWithValue.c)
 *     NtfsCreateLcb @ 0x1C00F14C0 (NtfsCreateLcb.c)
 *     NtfsSetFileObject @ 0x1C00F8B10 (NtfsSetFileObject.c)
 *     TxfOpenFileProcessing @ 0x1C00F8E70 (TxfOpenFileProcessing.c)
 *     NtfsReferenceMftView @ 0x1C00FBA40 (NtfsReferenceMftView.c)
 *     TxfCreateTxfFcb @ 0x1C00FC5B0 (TxfCreateTxfFcb.c)
 *     NtfsCreateScb @ 0x1C00FE670 (NtfsCreateScb.c)
 *     NtfsAllocateDeallocatedClusters @ 0x1C01195F0 (NtfsAllocateDeallocatedClusters.c)
 *     NtfsTagFileForStorageNotification @ 0x1C011E4EC (NtfsTagFileForStorageNotification.c)
 *     NtfsFileLevelTrim @ 0x1C011E854 (NtfsFileLevelTrim.c)
 *     TxfMakeTxfFcbLarge @ 0x1C01214AC (TxfMakeTxfFcbLarge.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x1C0121680 (TxfInsertNamesIntoParentIsoTree.c)
 *     TxfTransWriteLogArray @ 0x1C01238E0 (TxfTransWriteLogArray.c)
 *     TxfCreateTxfFo @ 0x1C0132C5C (TxfCreateTxfFo.c)
 *     TxfCreateTxfVscb @ 0x1C0134AA4 (TxfCreateTxfVscb.c)
 *     TxfLoadVscbFileSizes @ 0x1C0134D44 (TxfLoadVscbFileSizes.c)
 *     TxfDeleteFile @ 0x1C0134F74 (TxfDeleteFile.c)
 *     NtfsGetDelayedAllocation @ 0x1C0135C30 (NtfsGetDelayedAllocation.c)
 *     NtfsCreatePrerestartScb @ 0x1C013EE3C (NtfsCreatePrerestartScb.c)
 *     TxfTransAllocate @ 0x1C014FD88 (TxfTransAllocate.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C0158BB0 (TxfSearchAddTxfFcbCleanupList.c)
 *     NtfsCreateRootFcb @ 0x1C015ADC8 (NtfsCreateRootFcb.c)
 *     NtfsCreateNonpagedFcb @ 0x1C015B024 (NtfsCreateNonpagedFcb.c)
 *     NtfsCreateCcb @ 0x1C015C3C8 (NtfsCreateCcb.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C01A07A4 (NtfsBlockMftRecordAllocation.c)
 *     NtfsSetTPMap @ 0x1C01A1EE8 (NtfsSetTPMap.c)
 *     NtfsCallQueryTieringRegionIoctl @ 0x1C01BC528 (NtfsCallQueryTieringRegionIoctl.c)
 *     NtfsOffloadWrite @ 0x1C01C472C (NtfsOffloadWrite.c)
 *     NtfsQueryBadRanges @ 0x1C01C5D64 (NtfsQueryBadRanges.c)
 *     TxfChargeQuotaToTxfFcb @ 0x1C01FA50C (TxfChargeQuotaToTxfFcb.c)
 *     TxfCreateBackupFile @ 0x1C01FADB4 (TxfCreateBackupFile.c)
 *     TxfInitializeTxfQuotaControlBlock @ 0x1C01FC68C (TxfInitializeTxfQuotaControlBlock.c)
 *     TxfPushNewTxfVscbQuotaInfo @ 0x1C01FE110 (TxfPushNewTxfVscbQuotaInfo.c)
 *     TxfSetAttrSize @ 0x1C01FE4E4 (TxfSetAttrSize.c)
 *     TxfInsertNewTopsRange @ 0x1C0206E94 (TxfInsertNewTopsRange.c)
 *     TxfDoAddRemoveNameWork @ 0x1C020B3DC (TxfDoAddRemoveNameWork.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C020F800 (TxfRebuildTxfStructuresForRecovery.c)
 *     TxfRebuildWriteFileIsolationDuringRecovery @ 0x1C020FB50 (TxfRebuildWriteFileIsolationDuringRecovery.c)
 *     TxfRedoCreateBackupFile @ 0x1C021083C (TxfRedoCreateBackupFile.c)
 *     TxfSetSavepoint @ 0x1C0217C54 (TxfSetSavepoint.c)
 *     TxfTransDoNextUndo @ 0x1C02188D0 (TxfTransDoNextUndo.c)
 *     TxfUndoCreateBackupFile @ 0x1C021C544 (TxfUndoCreateBackupFile.c)
 *     GetKeyBlobBufferEx @ 0x1C02241DC (GetKeyBlobBufferEx.c)
 *     EfsOpenFile @ 0x1C02256B0 (EfsOpenFile.c)
 *     EfsRefreshCache @ 0x1C0229BFC (EfsRefreshCache.c)
 *     FsLibAppendExtent @ 0x1C022D258 (FsLibAppendExtent.c)
 *     FsLibGroupSubExtentsByDanglingMdl @ 0x1C022D894 (FsLibGroupSubExtentsByDanglingMdl.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002CFF0 (_guard_dispatch_icall_nop.c)
 */

PVOID __stdcall ExAllocateFromNPagedLookasideList(PNPAGED_LOOKASIDE_LIST Lookaside)
{
  PVOID result; // rax

  ++Lookaside->L.TotalAllocates;
  result = ExpInterlockedPopEntrySList(&Lookaside->L.ListHead);
  if ( !result )
  {
    ++Lookaside->L.AllocateMisses;
    return (PVOID)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))Lookaside->L.AllocateEx)(
                    (unsigned int)Lookaside->L.Type,
                    Lookaside->L.Size,
                    Lookaside->L.Tag);
  }
  return result;
}
