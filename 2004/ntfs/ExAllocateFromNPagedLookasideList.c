/*
 * XREFs of ExAllocateFromNPagedLookasideList @ 0x1C0001CE0
 * Callers:
 *     NtfsInsertNewRange @ 0x1C00015AC (NtfsInsertNewRange.c)
 *     NtfsGrowMcbArray @ 0x1C0001978 (NtfsGrowMcbArray.c)
 *     FsLibLockRangeShared @ 0x1C000E198 (FsLibLockRangeShared.c)
 *     FsLibPrivateInsertRangeLockShared @ 0x1C000E2DC (FsLibPrivateInsertRangeLockShared.c)
 *     FsLibLockRangeExclusive @ 0x1C000E4C4 (FsLibLockRangeExclusive.c)
 *     FsLibPrivateInsertRangeLockExclusive @ 0x1C000E5FC (FsLibPrivateInsertRangeLockExclusive.c)
 *     FsLibPrivateInitializeRangeLock @ 0x1C000E6FC (FsLibPrivateInitializeRangeLock.c)
 *     NtfsSendUnusedClustersHint @ 0x1C0014614 (NtfsSendUnusedClustersHint.c)
 *     NtfsAsyncCachedReadRequest @ 0x1C0014B8C (NtfsAsyncCachedReadRequest.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C0020A20 (NtfsAddNtfsMcbEntry.c)
 *     NtfsAllocateSmallMarkUnusedContext @ 0x1C0028E24 (NtfsAllocateSmallMarkUnusedContext.c)
 *     TxfCreateTxfFoForDefaultReader @ 0x1C002D4D0 (TxfCreateTxfFoForDefaultReader.c)
 *     NtfsBuildAlignedMdl @ 0x1C0045558 (NtfsBuildAlignedMdl.c)
 *     TxfFsctlCreateMiniversion @ 0x1C0057A1C (TxfFsctlCreateMiniversion.c)
 *     TxfAlreadyWroteClr @ 0x1C005CB98 (TxfAlreadyWroteClr.c)
 *     NtfsAllocateDeallocatedClusters @ 0x1C00D1F00 (NtfsAllocateDeallocatedClusters.c)
 *     NtfsAddScbToFspClose @ 0x1C00D1F84 (NtfsAddScbToFspClose.c)
 *     NtfsGetReparsePointValue @ 0x1C00D3018 (NtfsGetReparsePointValue.c)
 *     NtfsCreateLcb @ 0x1C00D83D0 (NtfsCreateLcb.c)
 *     NtfsQueryDirectory @ 0x1C00DDE20 (NtfsQueryDirectory.c)
 *     NtfsFileLevelTrim @ 0x1C00F5034 (NtfsFileLevelTrim.c)
 *     NtfsOffloadRead @ 0x1C00F61A0 (NtfsOffloadRead.c)
 *     NtfsWriteFcbUsnRecordToJournal @ 0x1C011DC44 (NtfsWriteFcbUsnRecordToJournal.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C0121B3C (NtfsCreateNonresidentWithValue.c)
 *     NtfsGetDelayedAllocation @ 0x1C0125688 (NtfsGetDelayedAllocation.c)
 *     NtfsCommonFlushBuffers @ 0x1C012F92C (NtfsCommonFlushBuffers.c)
 *     NtfsTrackOplockOwnerState @ 0x1C0133320 (NtfsTrackOplockOwnerState.c)
 *     NtfsDeleteFile @ 0x1C0143420 (NtfsDeleteFile.c)
 *     NtfsReferenceMftView @ 0x1C01524E0 (NtfsReferenceMftView.c)
 *     TxfCreateTxfFcb @ 0x1C0153100 (TxfCreateTxfFcb.c)
 *     NtfsCreateScb @ 0x1C0154220 (NtfsCreateScb.c)
 *     NtfsSetFileObject @ 0x1C015A520 (NtfsSetFileObject.c)
 *     TxfOpenFileProcessing @ 0x1C015A720 (TxfOpenFileProcessing.c)
 *     NtfsTagFileForStorageNotification @ 0x1C015FE0C (NtfsTagFileForStorageNotification.c)
 *     TxfTransWriteLogArray @ 0x1C0164810 (TxfTransWriteLogArray.c)
 *     TxfMakeTxfFcbLarge @ 0x1C0166A3C (TxfMakeTxfFcbLarge.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x1C0166A9C (TxfInsertNamesIntoParentIsoTree.c)
 *     TxfDeleteFile @ 0x1C0176E88 (TxfDeleteFile.c)
 *     TxfCreateTxfFo @ 0x1C0177ADC (TxfCreateTxfFo.c)
 *     TxfCreateTxfVscb @ 0x1C0177CCC (TxfCreateTxfVscb.c)
 *     TxfLoadVscbFileSizes @ 0x1C0177F90 (TxfLoadVscbFileSizes.c)
 *     NtfsCreateOffloadIoContext @ 0x1C017CB80 (NtfsCreateOffloadIoContext.c)
 *     TxfTransAllocate @ 0x1C0180E14 (TxfTransAllocate.c)
 *     NtfsCreatePrerestartScb @ 0x1C0191FAC (NtfsCreatePrerestartScb.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C019EE50 (TxfSearchAddTxfFcbCleanupList.c)
 *     NtfsCreateRootFcb @ 0x1C019FAD8 (NtfsCreateRootFcb.c)
 *     NtfsCreateNonpagedFcb @ 0x1C019FD48 (NtfsCreateNonpagedFcb.c)
 *     NtfsCreateCcb @ 0x1C01A263C (NtfsCreateCcb.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C01F57E4 (NtfsBlockMftRecordAllocation.c)
 *     NtfsSetTPMap @ 0x1C01F71DC (NtfsSetTPMap.c)
 *     NtfsZeroDaxRangeInternal @ 0x1C01F9600 (NtfsZeroDaxRangeInternal.c)
 *     AllocateLocalIndexCcb @ 0x1C020CCAC (AllocateLocalIndexCcb.c)
 *     NtfsCallQueryTieringRegionIoctl @ 0x1C0210EAC (NtfsCallQueryTieringRegionIoctl.c)
 *     NtfsOffloadWrite @ 0x1C0219C20 (NtfsOffloadWrite.c)
 *     NtfsQueryBadRanges @ 0x1C021B43C (NtfsQueryBadRanges.c)
 *     TxfChargeQuotaToTxfFcb @ 0x1C02578E0 (TxfChargeQuotaToTxfFcb.c)
 *     TxfCreateBackupFile @ 0x1C02581C8 (TxfCreateBackupFile.c)
 *     TxfInitializeTxfQuotaControlBlock @ 0x1C0259C5C (TxfInitializeTxfQuotaControlBlock.c)
 *     TxfPushNewTxfVscbQuotaInfo @ 0x1C025B770 (TxfPushNewTxfVscbQuotaInfo.c)
 *     TxfSetAttrSize @ 0x1C025BD8C (TxfSetAttrSize.c)
 *     TxfInsertNewTopsRange @ 0x1C0265408 (TxfInsertNewTopsRange.c)
 *     TxfDoAddRemoveNameWork @ 0x1C0269DB4 (TxfDoAddRemoveNameWork.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C026E7B8 (TxfRebuildTxfStructuresForRecovery.c)
 *     TxfRebuildWriteFileIsolationDuringRecovery @ 0x1C026EB20 (TxfRebuildWriteFileIsolationDuringRecovery.c)
 *     TxfRedoCreateBackupFile @ 0x1C026FA0C (TxfRedoCreateBackupFile.c)
 *     TxfSetSavepoint @ 0x1C02771D8 (TxfSetSavepoint.c)
 *     TxfTransDoNextUndo @ 0x1C0277EF4 (TxfTransDoNextUndo.c)
 *     TxfUndoCreateBackupFile @ 0x1C027BFC4 (TxfUndoCreateBackupFile.c)
 *     GetKeyBlobBufferEx @ 0x1C0282D88 (GetKeyBlobBufferEx.c)
 *     EfsOpenFile @ 0x1C0284AC0 (EfsOpenFile.c)
 *     EfsRefreshCache @ 0x1C02897DC (EfsRefreshCache.c)
 *     FsLibAppendExtent @ 0x1C028DC04 (FsLibAppendExtent.c)
 *     FsLibGroupSubExtentsByDanglingMdl @ 0x1C028E240 (FsLibGroupSubExtentsByDanglingMdl.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0033620 (_guard_dispatch_icall_nop.c)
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
