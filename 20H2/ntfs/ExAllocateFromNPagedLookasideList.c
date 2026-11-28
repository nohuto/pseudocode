/*
 * XREFs of ExAllocateFromNPagedLookasideList @ 0x1C0008DD4
 * Callers:
 *     NtfsInsertNewRange @ 0x1C00015AC (NtfsInsertNewRange.c)
 *     NtfsGrowMcbArray @ 0x1C0001978 (NtfsGrowMcbArray.c)
 *     NtfsSendUnusedClustersHint @ 0x1C000818C (NtfsSendUnusedClustersHint.c)
 *     NtfsAsyncCachedReadRequest @ 0x1C0008704 (NtfsAsyncCachedReadRequest.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C00145E0 (NtfsAddNtfsMcbEntry.c)
 *     FsLibLockRangeShared @ 0x1C00240E8 (FsLibLockRangeShared.c)
 *     FsLibPrivateInsertRangeLockShared @ 0x1C002422C (FsLibPrivateInsertRangeLockShared.c)
 *     FsLibLockRangeExclusive @ 0x1C0024414 (FsLibLockRangeExclusive.c)
 *     FsLibPrivateInsertRangeLockExclusive @ 0x1C002454C (FsLibPrivateInsertRangeLockExclusive.c)
 *     FsLibPrivateInitializeRangeLock @ 0x1C002464C (FsLibPrivateInitializeRangeLock.c)
 *     NtfsAllocateSmallMarkUnusedContext @ 0x1C0028F58 (NtfsAllocateSmallMarkUnusedContext.c)
 *     TxfCreateTxfFoForDefaultReader @ 0x1C002CF40 (TxfCreateTxfFoForDefaultReader.c)
 *     NtfsBuildAlignedMdl @ 0x1C00456E8 (NtfsBuildAlignedMdl.c)
 *     TxfFsctlCreateMiniversion @ 0x1C0057BAC (TxfFsctlCreateMiniversion.c)
 *     TxfAlreadyWroteClr @ 0x1C005CD28 (TxfAlreadyWroteClr.c)
 *     NtfsCreateLcb @ 0x1C00D8980 (NtfsCreateLcb.c)
 *     NtfsQueryDirectory @ 0x1C00DE3A0 (NtfsQueryDirectory.c)
 *     NtfsWriteFcbUsnRecordToJournal @ 0x1C0104A34 (NtfsWriteFcbUsnRecordToJournal.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C010892C (NtfsCreateNonresidentWithValue.c)
 *     NtfsGetDelayedAllocation @ 0x1C010C478 (NtfsGetDelayedAllocation.c)
 *     NtfsCommonFlushBuffers @ 0x1C011671C (NtfsCommonFlushBuffers.c)
 *     NtfsTrackOplockOwnerState @ 0x1C011A040 (NtfsTrackOplockOwnerState.c)
 *     NtfsDeleteFile @ 0x1C012A1D0 (NtfsDeleteFile.c)
 *     NtfsReferenceMftView @ 0x1C01392B0 (NtfsReferenceMftView.c)
 *     TxfCreateTxfFcb @ 0x1C0139ED0 (TxfCreateTxfFcb.c)
 *     NtfsCreateScb @ 0x1C013AFE0 (NtfsCreateScb.c)
 *     NtfsSetFileObject @ 0x1C01412E0 (NtfsSetFileObject.c)
 *     TxfOpenFileProcessing @ 0x1C01414E0 (TxfOpenFileProcessing.c)
 *     NtfsFileLevelTrim @ 0x1C0146094 (NtfsFileLevelTrim.c)
 *     NtfsOffloadRead @ 0x1C0147200 (NtfsOffloadRead.c)
 *     NtfsGetReparsePointValue @ 0x1C014B7A8 (NtfsGetReparsePointValue.c)
 *     NtfsAllocateDeallocatedClusters @ 0x1C014C3A4 (NtfsAllocateDeallocatedClusters.c)
 *     NtfsAddScbToFspClose @ 0x1C014C428 (NtfsAddScbToFspClose.c)
 *     NtfsTagFileForStorageNotification @ 0x1C0160E2C (NtfsTagFileForStorageNotification.c)
 *     TxfDeleteFile @ 0x1C0172ED8 (TxfDeleteFile.c)
 *     TxfCreateTxfFo @ 0x1C0173B2C (TxfCreateTxfFo.c)
 *     TxfCreateTxfVscb @ 0x1C0173D1C (TxfCreateTxfVscb.c)
 *     TxfLoadVscbFileSizes @ 0x1C0173FE0 (TxfLoadVscbFileSizes.c)
 *     NtfsCreateOffloadIoContext @ 0x1C01793D0 (NtfsCreateOffloadIoContext.c)
 *     TxfTransWriteLogArray @ 0x1C017AE5C (TxfTransWriteLogArray.c)
 *     TxfMakeTxfFcbLarge @ 0x1C017D0CC (TxfMakeTxfFcbLarge.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x1C017D12C (TxfInsertNamesIntoParentIsoTree.c)
 *     NtfsCreatePrerestartScb @ 0x1C01858FC (NtfsCreatePrerestartScb.c)
 *     TxfTransAllocate @ 0x1C0198358 (TxfTransAllocate.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C01A0450 (TxfSearchAddTxfFcbCleanupList.c)
 *     NtfsCreateRootFcb @ 0x1C01A10D8 (NtfsCreateRootFcb.c)
 *     NtfsCreateNonpagedFcb @ 0x1C01A1348 (NtfsCreateNonpagedFcb.c)
 *     NtfsCreateCcb @ 0x1C01A38EC (NtfsCreateCcb.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C01F68A4 (NtfsBlockMftRecordAllocation.c)
 *     NtfsSetTPMap @ 0x1C01F829C (NtfsSetTPMap.c)
 *     NtfsZeroDaxRangeInternal @ 0x1C01FA6C0 (NtfsZeroDaxRangeInternal.c)
 *     AllocateLocalIndexCcb @ 0x1C020DD6C (AllocateLocalIndexCcb.c)
 *     NtfsCallQueryTieringRegionIoctl @ 0x1C0211F6C (NtfsCallQueryTieringRegionIoctl.c)
 *     NtfsOffloadWrite @ 0x1C021ACE0 (NtfsOffloadWrite.c)
 *     NtfsQueryBadRanges @ 0x1C021C4FC (NtfsQueryBadRanges.c)
 *     TxfChargeQuotaToTxfFcb @ 0x1C0258B60 (TxfChargeQuotaToTxfFcb.c)
 *     TxfCreateBackupFile @ 0x1C0259448 (TxfCreateBackupFile.c)
 *     TxfInitializeTxfQuotaControlBlock @ 0x1C025AEDC (TxfInitializeTxfQuotaControlBlock.c)
 *     TxfPushNewTxfVscbQuotaInfo @ 0x1C025C9F0 (TxfPushNewTxfVscbQuotaInfo.c)
 *     TxfSetAttrSize @ 0x1C025D00C (TxfSetAttrSize.c)
 *     TxfInsertNewTopsRange @ 0x1C0266688 (TxfInsertNewTopsRange.c)
 *     TxfDoAddRemoveNameWork @ 0x1C026B034 (TxfDoAddRemoveNameWork.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C026FA38 (TxfRebuildTxfStructuresForRecovery.c)
 *     TxfRebuildWriteFileIsolationDuringRecovery @ 0x1C026FDA0 (TxfRebuildWriteFileIsolationDuringRecovery.c)
 *     TxfRedoCreateBackupFile @ 0x1C0270C8C (TxfRedoCreateBackupFile.c)
 *     TxfSetSavepoint @ 0x1C0278458 (TxfSetSavepoint.c)
 *     TxfTransDoNextUndo @ 0x1C0279174 (TxfTransDoNextUndo.c)
 *     TxfUndoCreateBackupFile @ 0x1C027D244 (TxfUndoCreateBackupFile.c)
 *     GetKeyBlobBufferEx @ 0x1C0284008 (GetKeyBlobBufferEx.c)
 *     EfsOpenFile @ 0x1C0285D40 (EfsOpenFile.c)
 *     EfsRefreshCache @ 0x1C028AA5C (EfsRefreshCache.c)
 *     FsLibAppendExtent @ 0x1C028EE84 (FsLibAppendExtent.c)
 *     FsLibGroupSubExtentsByDanglingMdl @ 0x1C028F4C0 (FsLibGroupSubExtentsByDanglingMdl.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0033790 (_guard_dispatch_icall_nop.c)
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
