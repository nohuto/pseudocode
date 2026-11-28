/*
 * XREFs of ExAllocateFromNPagedLookasideList @ 0x1C0001CE0
 * Callers:
 *     NtfsInsertNewRange @ 0x1C00015AC (NtfsInsertNewRange.c)
 *     NtfsGrowMcbArray @ 0x1C0001978 (NtfsGrowMcbArray.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C00133A0 (NtfsAddNtfsMcbEntry.c)
 *     NtfsSendUnusedClustersHint @ 0x1C001D22C (NtfsSendUnusedClustersHint.c)
 *     NtfsAsyncCachedReadRequest @ 0x1C001D7A4 (NtfsAsyncCachedReadRequest.c)
 *     FsLibLockRangeShared @ 0x1C00246B8 (FsLibLockRangeShared.c)
 *     FsLibPrivateInsertRangeLockShared @ 0x1C00247FC (FsLibPrivateInsertRangeLockShared.c)
 *     FsLibLockRangeExclusive @ 0x1C00249E4 (FsLibLockRangeExclusive.c)
 *     FsLibPrivateInsertRangeLockExclusive @ 0x1C0024B1C (FsLibPrivateInsertRangeLockExclusive.c)
 *     FsLibPrivateInitializeRangeLock @ 0x1C0024C1C (FsLibPrivateInitializeRangeLock.c)
 *     NtfsAllocateSmallMarkUnusedContext @ 0x1C0029448 (NtfsAllocateSmallMarkUnusedContext.c)
 *     TxfCreateTxfFoForDefaultReader @ 0x1C002DAA0 (TxfCreateTxfFoForDefaultReader.c)
 *     NtfsBuildAlignedMdl @ 0x1C0045CB8 (NtfsBuildAlignedMdl.c)
 *     TxfFsctlCreateMiniversion @ 0x1C005817C (TxfFsctlCreateMiniversion.c)
 *     TxfAlreadyWroteClr @ 0x1C005D2F8 (TxfAlreadyWroteClr.c)
 *     NtfsAllocateDeallocatedClusters @ 0x1C00D2920 (NtfsAllocateDeallocatedClusters.c)
 *     NtfsAddScbToFspClose @ 0x1C00D29A4 (NtfsAddScbToFspClose.c)
 *     NtfsGetReparsePointValue @ 0x1C00D3A38 (NtfsGetReparsePointValue.c)
 *     NtfsCreateLcb @ 0x1C00D8DF0 (NtfsCreateLcb.c)
 *     NtfsQueryDirectory @ 0x1C00DE960 (NtfsQueryDirectory.c)
 *     NtfsCommonFlushBuffers @ 0x1C00FF9EC (NtfsCommonFlushBuffers.c)
 *     NtfsTrackOplockOwnerState @ 0x1C0103310 (NtfsTrackOplockOwnerState.c)
 *     NtfsDeleteFile @ 0x1C01136F0 (NtfsDeleteFile.c)
 *     NtfsReferenceMftView @ 0x1C0122880 (NtfsReferenceMftView.c)
 *     TxfCreateTxfFcb @ 0x1C01234A0 (TxfCreateTxfFcb.c)
 *     NtfsCreateScb @ 0x1C0124370 (NtfsCreateScb.c)
 *     NtfsSetFileObject @ 0x1C012A670 (NtfsSetFileObject.c)
 *     TxfOpenFileProcessing @ 0x1C012A870 (TxfOpenFileProcessing.c)
 *     NtfsWriteFcbUsnRecordToJournal @ 0x1C0133DC8 (NtfsWriteFcbUsnRecordToJournal.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C0137CC0 (NtfsCreateNonresidentWithValue.c)
 *     NtfsGetDelayedAllocation @ 0x1C013B80C (NtfsGetDelayedAllocation.c)
 *     NtfsFileLevelTrim @ 0x1C0148FF0 (NtfsFileLevelTrim.c)
 *     NtfsOffloadRead @ 0x1C014A15C (NtfsOffloadRead.c)
 *     NtfsTagFileForStorageNotification @ 0x1C015FEAC (NtfsTagFileForStorageNotification.c)
 *     TxfTransWriteLogArray @ 0x1C0164000 (TxfTransWriteLogArray.c)
 *     TxfMakeTxfFcbLarge @ 0x1C016622C (TxfMakeTxfFcbLarge.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x1C016628C (TxfInsertNamesIntoParentIsoTree.c)
 *     TxfDeleteFile @ 0x1C01766E8 (TxfDeleteFile.c)
 *     TxfCreateTxfFo @ 0x1C017733C (TxfCreateTxfFo.c)
 *     TxfCreateTxfVscb @ 0x1C017752C (TxfCreateTxfVscb.c)
 *     TxfLoadVscbFileSizes @ 0x1C01777F0 (TxfLoadVscbFileSizes.c)
 *     NtfsCreateOffloadIoContext @ 0x1C017CBD0 (NtfsCreateOffloadIoContext.c)
 *     TxfTransAllocate @ 0x1C0185E70 (TxfTransAllocate.c)
 *     NtfsCreatePrerestartScb @ 0x1C01913CC (NtfsCreatePrerestartScb.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C019EC50 (TxfSearchAddTxfFcbCleanupList.c)
 *     NtfsCreateRootFcb @ 0x1C019F8D8 (NtfsCreateRootFcb.c)
 *     NtfsCreateNonpagedFcb @ 0x1C019FB48 (NtfsCreateNonpagedFcb.c)
 *     NtfsCreateCcb @ 0x1C01A268C (NtfsCreateCcb.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C01F71B4 (NtfsBlockMftRecordAllocation.c)
 *     NtfsSetTPMap @ 0x1C01F8BAC (NtfsSetTPMap.c)
 *     NtfsZeroDaxRangeInternal @ 0x1C01FAFC0 (NtfsZeroDaxRangeInternal.c)
 *     AllocateLocalIndexCcb @ 0x1C020E66C (AllocateLocalIndexCcb.c)
 *     NtfsCallQueryTieringRegionIoctl @ 0x1C021286C (NtfsCallQueryTieringRegionIoctl.c)
 *     NtfsOffloadWrite @ 0x1C021B5E0 (NtfsOffloadWrite.c)
 *     NtfsQueryBadRanges @ 0x1C021CDFC (NtfsQueryBadRanges.c)
 *     TxfChargeQuotaToTxfFcb @ 0x1C02591F0 (TxfChargeQuotaToTxfFcb.c)
 *     TxfCreateBackupFile @ 0x1C0259AD8 (TxfCreateBackupFile.c)
 *     TxfInitializeTxfQuotaControlBlock @ 0x1C025B56C (TxfInitializeTxfQuotaControlBlock.c)
 *     TxfPushNewTxfVscbQuotaInfo @ 0x1C025D080 (TxfPushNewTxfVscbQuotaInfo.c)
 *     TxfSetAttrSize @ 0x1C025D69C (TxfSetAttrSize.c)
 *     TxfInsertNewTopsRange @ 0x1C0266D08 (TxfInsertNewTopsRange.c)
 *     TxfDoAddRemoveNameWork @ 0x1C026B6B4 (TxfDoAddRemoveNameWork.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C026FF90 (TxfRebuildTxfStructuresForRecovery.c)
 *     TxfRebuildWriteFileIsolationDuringRecovery @ 0x1C02702F8 (TxfRebuildWriteFileIsolationDuringRecovery.c)
 *     TxfRedoCreateBackupFile @ 0x1C02711E4 (TxfRedoCreateBackupFile.c)
 *     TxfSetSavepoint @ 0x1C02789B0 (TxfSetSavepoint.c)
 *     TxfTransDoNextUndo @ 0x1C02796CC (TxfTransDoNextUndo.c)
 *     TxfUndoCreateBackupFile @ 0x1C027D79C (TxfUndoCreateBackupFile.c)
 *     GetKeyBlobBufferEx @ 0x1C0284568 (GetKeyBlobBufferEx.c)
 *     EfsOpenFile @ 0x1C02862A0 (EfsOpenFile.c)
 *     EfsRefreshCache @ 0x1C028AFBC (EfsRefreshCache.c)
 *     FsLibAppendExtent @ 0x1C028F3E4 (FsLibAppendExtent.c)
 *     FsLibGroupSubExtentsByDanglingMdl @ 0x1C028FA20 (FsLibGroupSubExtentsByDanglingMdl.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0033D80 (_guard_dispatch_icall_nop.c)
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
