/*
 * XREFs of ExAllocateFromNPagedLookasideList @ 0x1C00154F8
 * Callers:
 *     FsLibLockRangeExclusive @ 0x1C0001330 (FsLibLockRangeExclusive.c)
 *     FsLibPrivateInsertRangeLockExclusive @ 0x1C000145C (FsLibPrivateInsertRangeLockExclusive.c)
 *     NtfsSendUnusedClustersHint @ 0x1C0006340 (NtfsSendUnusedClustersHint.c)
 *     NtfsAsyncCachedReadRequest @ 0x1C0020E94 (NtfsAsyncCachedReadRequest.c)
 *     FsLibLockRangeShared @ 0x1C0026894 (FsLibLockRangeShared.c)
 *     FsLibPrivateInsertRangeLockShared @ 0x1C00269D4 (FsLibPrivateInsertRangeLockShared.c)
 *     FsLibPrivateInitializeRangeLock @ 0x1C0026A50 (FsLibPrivateInitializeRangeLock.c)
 *     TxfCreateTxfFoForDefaultReader @ 0x1C00276A8 (TxfCreateTxfFoForDefaultReader.c)
 *     NtfsAllocateSmallMarkUnusedContext @ 0x1C0027FF8 (NtfsAllocateSmallMarkUnusedContext.c)
 *     NtfsBuildAlignedMdl @ 0x1C00434AC (NtfsBuildAlignedMdl.c)
 *     TxfFsctlCreateMiniversion @ 0x1C00533F4 (TxfFsctlCreateMiniversion.c)
 *     TxfAlreadyWroteClr @ 0x1C0058370 (TxfAlreadyWroteClr.c)
 *     NtfsGetDelayedAllocation @ 0x1C00AE8C4 (NtfsGetDelayedAllocation.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C00B7C4C (NtfsCreateNonresidentWithValue.c)
 *     NtfsWriteFcbUsnRecordToJournal @ 0x1C00C38E4 (NtfsWriteFcbUsnRecordToJournal.c)
 *     TxfMakeTxfFcbLarge @ 0x1C00D2C58 (TxfMakeTxfFcbLarge.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x1C00D2F58 (TxfInsertNamesIntoParentIsoTree.c)
 *     TxfDeleteFile @ 0x1C00D38E8 (TxfDeleteFile.c)
 *     TxfTransWriteLogArray @ 0x1C00D7BA8 (TxfTransWriteLogArray.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C00D8EA8 (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfTransAllocate @ 0x1C00D9F94 (TxfTransAllocate.c)
 *     TxfCreateTxfFcb @ 0x1C00F0BC0 (TxfCreateTxfFcb.c)
 *     NtfsReferenceMftView @ 0x1C00F0EF0 (NtfsReferenceMftView.c)
 *     NtfsSetFileObject @ 0x1C00F72C0 (NtfsSetFileObject.c)
 *     TxfOpenFileProcessing @ 0x1C00F7650 (TxfOpenFileProcessing.c)
 *     NtfsQueryDirectory @ 0x1C0100530 (NtfsQueryDirectory.c)
 *     NtfsDeleteFile @ 0x1C0107510 (NtfsDeleteFile.c)
 *     NtfsCreateLcb @ 0x1C010FDE0 (NtfsCreateLcb.c)
 *     NtfsCreateScb @ 0x1C01120F0 (NtfsCreateScb.c)
 *     NtfsCommonCreate @ 0x1C0114780 (NtfsCommonCreate.c)
 *     NtfsCommonFlushBuffers @ 0x1C012A4A0 (NtfsCommonFlushBuffers.c)
 *     NtfsGetReparsePointValue @ 0x1C013AAEC (NtfsGetReparsePointValue.c)
 *     NtfsOffloadRead @ 0x1C0141B2C (NtfsOffloadRead.c)
 *     NtfsAllocateDeallocatedClusters @ 0x1C0149798 (NtfsAllocateDeallocatedClusters.c)
 *     TxfCreateTxfVscb @ 0x1C014A14C (TxfCreateTxfVscb.c)
 *     TxfLoadVscbFileSizes @ 0x1C014A410 (TxfLoadVscbFileSizes.c)
 *     TxfCreateTxfFo @ 0x1C014A494 (TxfCreateTxfFo.c)
 *     NtfsCreatePrerestartScb @ 0x1C015C858 (NtfsCreatePrerestartScb.c)
 *     NtfsFileLevelTrim @ 0x1C0176BC4 (NtfsFileLevelTrim.c)
 *     NtfsCreateRootFcb @ 0x1C0179E00 (NtfsCreateRootFcb.c)
 *     NtfsCreateNonpagedFcb @ 0x1C017A074 (NtfsCreateNonpagedFcb.c)
 *     NtfsCreateCcb @ 0x1C017C290 (NtfsCreateCcb.c)
 *     NtfsTagFileForStorageNotification @ 0x1C017E668 (NtfsTagFileForStorageNotification.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C01CE184 (NtfsBlockMftRecordAllocation.c)
 *     NtfsSetTPMap @ 0x1C01CFA94 (NtfsSetTPMap.c)
 *     NtfsZeroDaxRangeInternal @ 0x1C01D1DD8 (NtfsZeroDaxRangeInternal.c)
 *     AllocateLocalIndexCcb @ 0x1C01E7338 (AllocateLocalIndexCcb.c)
 *     NtfsCallQueryTieringRegionIoctl @ 0x1C01ED254 (NtfsCallQueryTieringRegionIoctl.c)
 *     NtfsCreateOffloadIoContext @ 0x1C01F032C (NtfsCreateOffloadIoContext.c)
 *     NtfsOffloadWrite @ 0x1C01F547C (NtfsOffloadWrite.c)
 *     NtfsQueryBadRanges @ 0x1C01F6AD0 (NtfsQueryBadRanges.c)
 *     TxfChargeQuotaToTxfFcb @ 0x1C022D8EC (TxfChargeQuotaToTxfFcb.c)
 *     TxfCreateBackupFile @ 0x1C022E0D8 (TxfCreateBackupFile.c)
 *     TxfInitializeTxfQuotaControlBlock @ 0x1C022FB40 (TxfInitializeTxfQuotaControlBlock.c)
 *     TxfPushNewTxfVscbQuotaInfo @ 0x1C02317B8 (TxfPushNewTxfVscbQuotaInfo.c)
 *     TxfSetAttrSize @ 0x1C0231DEC (TxfSetAttrSize.c)
 *     TxfInsertNewTopsRange @ 0x1C023B438 (TxfInsertNewTopsRange.c)
 *     TxfDoAddRemoveNameWork @ 0x1C023FDEC (TxfDoAddRemoveNameWork.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C0244760 (TxfRebuildTxfStructuresForRecovery.c)
 *     TxfRebuildWriteFileIsolationDuringRecovery @ 0x1C0244AD8 (TxfRebuildWriteFileIsolationDuringRecovery.c)
 *     TxfRedoCreateBackupFile @ 0x1C024587C (TxfRedoCreateBackupFile.c)
 *     TxfSetSavepoint @ 0x1C024D114 (TxfSetSavepoint.c)
 *     TxfTransDoNextUndo @ 0x1C024DE2C (TxfTransDoNextUndo.c)
 *     TxfUndoCreateBackupFile @ 0x1C0251C74 (TxfUndoCreateBackupFile.c)
 *     GetKeyBlobBufferEx @ 0x1C0258888 (GetKeyBlobBufferEx.c)
 *     EfsOpenFile @ 0x1C025A600 (EfsOpenFile.c)
 *     EfsRefreshCache @ 0x1C025F354 (EfsRefreshCache.c)
 *     FsLibAppendExtent @ 0x1C02630B4 (FsLibAppendExtent.c)
 *     FsLibGroupSubExtentsByDanglingMdl @ 0x1C0263708 (FsLibGroupSubExtentsByDanglingMdl.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002FC90 (_guard_dispatch_icall_nop.c)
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
