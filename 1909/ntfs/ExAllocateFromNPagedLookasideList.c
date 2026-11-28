/*
 * XREFs of ExAllocateFromNPagedLookasideList @ 0x1C000D368
 * Callers:
 *     FsLibLockRangeExclusive @ 0x1C0001330 (FsLibLockRangeExclusive.c)
 *     FsLibPrivateInsertRangeLockExclusive @ 0x1C000145C (FsLibPrivateInsertRangeLockExclusive.c)
 *     NtfsSendUnusedClustersHint @ 0x1C0002438 (NtfsSendUnusedClustersHint.c)
 *     NtfsAsyncCachedReadRequest @ 0x1C001199C (NtfsAsyncCachedReadRequest.c)
 *     FsLibLockRangeShared @ 0x1C002630C (FsLibLockRangeShared.c)
 *     FsLibPrivateInsertRangeLockShared @ 0x1C002644C (FsLibPrivateInsertRangeLockShared.c)
 *     FsLibPrivateInitializeRangeLock @ 0x1C00264C8 (FsLibPrivateInitializeRangeLock.c)
 *     TxfCreateTxfFoForDefaultReader @ 0x1C0027314 (TxfCreateTxfFoForDefaultReader.c)
 *     NtfsAllocateSmallMarkUnusedContext @ 0x1C0027B68 (NtfsAllocateSmallMarkUnusedContext.c)
 *     NtfsBuildAlignedMdl @ 0x1C0042EEC (NtfsBuildAlignedMdl.c)
 *     TxfFsctlCreateMiniversion @ 0x1C0052E34 (TxfFsctlCreateMiniversion.c)
 *     TxfAlreadyWroteClr @ 0x1C0057DB0 (TxfAlreadyWroteClr.c)
 *     NtfsGetDelayedAllocation @ 0x1C00AEDC4 (NtfsGetDelayedAllocation.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C00C0930 (NtfsCreateNonresidentWithValue.c)
 *     NtfsWriteFcbUsnRecordToJournal @ 0x1C00C203C (NtfsWriteFcbUsnRecordToJournal.c)
 *     TxfCreateTxfFcb @ 0x1C00CB8F0 (TxfCreateTxfFcb.c)
 *     NtfsReferenceMftView @ 0x1C00CBC20 (NtfsReferenceMftView.c)
 *     NtfsSetFileObject @ 0x1C00D22F0 (NtfsSetFileObject.c)
 *     TxfOpenFileProcessing @ 0x1C00D2680 (TxfOpenFileProcessing.c)
 *     NtfsQueryDirectory @ 0x1C00DB500 (NtfsQueryDirectory.c)
 *     NtfsDeleteFile @ 0x1C00E23C0 (NtfsDeleteFile.c)
 *     NtfsCommonFlushBuffers @ 0x1C00FA9C0 (NtfsCommonFlushBuffers.c)
 *     TxfDeleteFile @ 0x1C010A954 (TxfDeleteFile.c)
 *     TxfTransWriteLogArray @ 0x1C010D9E0 (TxfTransWriteLogArray.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C010EEF8 (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x1C010F348 (TxfInsertNamesIntoParentIsoTree.c)
 *     TxfMakeTxfFcbLarge @ 0x1C0110868 (TxfMakeTxfFcbLarge.c)
 *     TxfTransAllocate @ 0x1C0111888 (TxfTransAllocate.c)
 *     NtfsGetReparsePointValue @ 0x1C011E34C (NtfsGetReparsePointValue.c)
 *     NtfsCreateLcb @ 0x1C0122930 (NtfsCreateLcb.c)
 *     NtfsCreateScb @ 0x1C0124C90 (NtfsCreateScb.c)
 *     NtfsCommonCreate @ 0x1C0127320 (NtfsCommonCreate.c)
 *     NtfsOffloadRead @ 0x1C01413C0 (NtfsOffloadRead.c)
 *     NtfsAllocateDeallocatedClusters @ 0x1C014A618 (NtfsAllocateDeallocatedClusters.c)
 *     TxfCreateTxfVscb @ 0x1C014B0BC (TxfCreateTxfVscb.c)
 *     TxfLoadVscbFileSizes @ 0x1C014B380 (TxfLoadVscbFileSizes.c)
 *     TxfCreateTxfFo @ 0x1C014B404 (TxfCreateTxfFo.c)
 *     NtfsCreatePrerestartScb @ 0x1C015DD08 (NtfsCreatePrerestartScb.c)
 *     NtfsFileLevelTrim @ 0x1C0178244 (NtfsFileLevelTrim.c)
 *     NtfsCreateRootFcb @ 0x1C017B130 (NtfsCreateRootFcb.c)
 *     NtfsCreateNonpagedFcb @ 0x1C017B3A4 (NtfsCreateNonpagedFcb.c)
 *     NtfsCreateCcb @ 0x1C017D8B0 (NtfsCreateCcb.c)
 *     NtfsTagFileForStorageNotification @ 0x1C017FB18 (NtfsTagFileForStorageNotification.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C01CD2C4 (NtfsBlockMftRecordAllocation.c)
 *     NtfsSetTPMap @ 0x1C01CEBD4 (NtfsSetTPMap.c)
 *     NtfsZeroDaxRangeInternal @ 0x1C01D0F18 (NtfsZeroDaxRangeInternal.c)
 *     AllocateLocalIndexCcb @ 0x1C01E6478 (AllocateLocalIndexCcb.c)
 *     NtfsCallQueryTieringRegionIoctl @ 0x1C01ECA98 (NtfsCallQueryTieringRegionIoctl.c)
 *     NtfsCreateOffloadIoContext @ 0x1C01EFB70 (NtfsCreateOffloadIoContext.c)
 *     NtfsOffloadWrite @ 0x1C01F4CBC (NtfsOffloadWrite.c)
 *     NtfsQueryBadRanges @ 0x1C01F6310 (NtfsQueryBadRanges.c)
 *     TxfChargeQuotaToTxfFcb @ 0x1C022D17C (TxfChargeQuotaToTxfFcb.c)
 *     TxfCreateBackupFile @ 0x1C022D968 (TxfCreateBackupFile.c)
 *     TxfInitializeTxfQuotaControlBlock @ 0x1C022F3D0 (TxfInitializeTxfQuotaControlBlock.c)
 *     TxfPushNewTxfVscbQuotaInfo @ 0x1C0231048 (TxfPushNewTxfVscbQuotaInfo.c)
 *     TxfSetAttrSize @ 0x1C023167C (TxfSetAttrSize.c)
 *     TxfInsertNewTopsRange @ 0x1C023ACD8 (TxfInsertNewTopsRange.c)
 *     TxfDoAddRemoveNameWork @ 0x1C023F68C (TxfDoAddRemoveNameWork.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C0244128 (TxfRebuildTxfStructuresForRecovery.c)
 *     TxfRebuildWriteFileIsolationDuringRecovery @ 0x1C02444A0 (TxfRebuildWriteFileIsolationDuringRecovery.c)
 *     TxfRedoCreateBackupFile @ 0x1C0245244 (TxfRedoCreateBackupFile.c)
 *     TxfSetSavepoint @ 0x1C024CADC (TxfSetSavepoint.c)
 *     TxfTransDoNextUndo @ 0x1C024D7F4 (TxfTransDoNextUndo.c)
 *     TxfUndoCreateBackupFile @ 0x1C025163C (TxfUndoCreateBackupFile.c)
 *     GetKeyBlobBufferEx @ 0x1C0258248 (GetKeyBlobBufferEx.c)
 *     EfsOpenFile @ 0x1C0259FC0 (EfsOpenFile.c)
 *     EfsRefreshCache @ 0x1C025ED14 (EfsRefreshCache.c)
 *     FsLibAppendExtent @ 0x1C0262A74 (FsLibAppendExtent.c)
 *     FsLibGroupSubExtentsByDanglingMdl @ 0x1C02630C8 (FsLibGroupSubExtentsByDanglingMdl.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002F820 (_guard_dispatch_icall_nop.c)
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
