/*
 * XREFs of ExAllocateFromNPagedLookasideList @ 0x1C000F5BC
 * Callers:
 *     FsLibPrivateInitializeRangeLock @ 0x1C000198C (FsLibPrivateInitializeRangeLock.c)
 *     FsLibLockRangeShared @ 0x1C0001F78 (FsLibLockRangeShared.c)
 *     FsLibPrivateInsertRangeLockShared @ 0x1C00020B8 (FsLibPrivateInsertRangeLockShared.c)
 *     FsLibLockRangeExclusive @ 0x1C0002134 (FsLibLockRangeExclusive.c)
 *     FsLibPrivateInsertRangeLockExclusive @ 0x1C0002260 (FsLibPrivateInsertRangeLockExclusive.c)
 *     NtfsAsyncCachedReadRequest @ 0x1C0012EE4 (NtfsAsyncCachedReadRequest.c)
 *     NtfsSendUnusedClustersHint @ 0x1C001B5DC (NtfsSendUnusedClustersHint.c)
 *     NtfsAllocateSmallMarkUnusedContext @ 0x1C002635C (NtfsAllocateSmallMarkUnusedContext.c)
 *     TxfCreateTxfFoForDefaultReader @ 0x1C002A0A0 (TxfCreateTxfFoForDefaultReader.c)
 *     NtfsBuildAlignedMdl @ 0x1C0041684 (NtfsBuildAlignedMdl.c)
 *     TxfFsctlCreateMiniversion @ 0x1C0053310 (TxfFsctlCreateMiniversion.c)
 *     TxfAlreadyWroteClr @ 0x1C00581EC (TxfAlreadyWroteClr.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C00B51A4 (NtfsCreateNonresidentWithValue.c)
 *     NtfsQueryDirectory @ 0x1C00BB800 (NtfsQueryDirectory.c)
 *     NtfsSetFileObject @ 0x1C00CA480 (NtfsSetFileObject.c)
 *     TxfOpenFileProcessing @ 0x1C00CA800 (TxfOpenFileProcessing.c)
 *     NtfsCommonCreate @ 0x1C00D0EA0 (NtfsCommonCreate.c)
 *     NtfsCommonFlushBuffers @ 0x1C00E1A00 (NtfsCommonFlushBuffers.c)
 *     NtfsReferenceMftView @ 0x1C00F9310 (NtfsReferenceMftView.c)
 *     TxfCreateTxfFcb @ 0x1C00F9E50 (TxfCreateTxfFcb.c)
 *     NtfsCreateLcb @ 0x1C00FA170 (NtfsCreateLcb.c)
 *     NtfsCreateScb @ 0x1C00FAC30 (NtfsCreateScb.c)
 *     NtfsOffloadRead @ 0x1C0103F1C (NtfsOffloadRead.c)
 *     NtfsWriteFcbUsnRecordToJournal @ 0x1C010D070 (NtfsWriteFcbUsnRecordToJournal.c)
 *     NtfsDeleteFile @ 0x1C0114170 (NtfsDeleteFile.c)
 *     NtfsGetDelayedAllocation @ 0x1C012D184 (NtfsGetDelayedAllocation.c)
 *     NtfsAllocateDeallocatedClusters @ 0x1C012E698 (NtfsAllocateDeallocatedClusters.c)
 *     TxfCreateTxfFo @ 0x1C01448B8 (TxfCreateTxfFo.c)
 *     TxfCreateTxfVscb @ 0x1C0144E38 (TxfCreateTxfVscb.c)
 *     TxfLoadVscbFileSizes @ 0x1C01451E4 (TxfLoadVscbFileSizes.c)
 *     TxfDeleteFile @ 0x1C0145CBC (TxfDeleteFile.c)
 *     NtfsCreateOffloadIoContext @ 0x1C014C180 (NtfsCreateOffloadIoContext.c)
 *     TxfMakeTxfFcbLarge @ 0x1C014CB20 (TxfMakeTxfFcbLarge.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x1C014CCF8 (TxfInsertNamesIntoParentIsoTree.c)
 *     TxfTransWriteLogArray @ 0x1C014F004 (TxfTransWriteLogArray.c)
 *     TxfTransAllocate @ 0x1C015AC80 (TxfTransAllocate.c)
 *     NtfsCreatePrerestartScb @ 0x1C0160FC0 (NtfsCreatePrerestartScb.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C0171320 (TxfSearchAddTxfFcbCleanupList.c)
 *     NtfsCreateRootFcb @ 0x1C0173C0C (NtfsCreateRootFcb.c)
 *     NtfsCreateNonpagedFcb @ 0x1C0173E74 (NtfsCreateNonpagedFcb.c)
 *     NtfsCreateCcb @ 0x1C01757AC (NtfsCreateCcb.c)
 *     NtfsTagFileForStorageNotification @ 0x1C0178168 (NtfsTagFileForStorageNotification.c)
 *     NtfsFileLevelTrim @ 0x1C0178500 (NtfsFileLevelTrim.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C01BBC34 (NtfsBlockMftRecordAllocation.c)
 *     NtfsSetTPMap @ 0x1C01BD40C (NtfsSetTPMap.c)
 *     AllocateLocalIndexCcb @ 0x1C01D3A30 (AllocateLocalIndexCcb.c)
 *     NtfsCallQueryTieringRegionIoctl @ 0x1C01DA344 (NtfsCallQueryTieringRegionIoctl.c)
 *     NtfsOffloadWrite @ 0x1C01E28A0 (NtfsOffloadWrite.c)
 *     NtfsQueryBadRanges @ 0x1C01E3F04 (NtfsQueryBadRanges.c)
 *     TxfChargeQuotaToTxfFcb @ 0x1C022271C (TxfChargeQuotaToTxfFcb.c)
 *     TxfCreateBackupFile @ 0x1C022300C (TxfCreateBackupFile.c)
 *     TxfInitializeTxfQuotaControlBlock @ 0x1C02249A4 (TxfInitializeTxfQuotaControlBlock.c)
 *     TxfPushNewTxfVscbQuotaInfo @ 0x1C022655C (TxfPushNewTxfVscbQuotaInfo.c)
 *     TxfSetAttrSize @ 0x1C022696C (TxfSetAttrSize.c)
 *     TxfInsertNewTopsRange @ 0x1C022FBB4 (TxfInsertNewTopsRange.c)
 *     TxfDoAddRemoveNameWork @ 0x1C0234478 (TxfDoAddRemoveNameWork.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C0238F54 (TxfRebuildTxfStructuresForRecovery.c)
 *     TxfRebuildWriteFileIsolationDuringRecovery @ 0x1C02392D0 (TxfRebuildWriteFileIsolationDuringRecovery.c)
 *     TxfRedoCreateBackupFile @ 0x1C023A020 (TxfRedoCreateBackupFile.c)
 *     TxfSetSavepoint @ 0x1C0241770 (TxfSetSavepoint.c)
 *     TxfTransDoNextUndo @ 0x1C0242480 (TxfTransDoNextUndo.c)
 *     TxfUndoCreateBackupFile @ 0x1C0246270 (TxfUndoCreateBackupFile.c)
 *     GetKeyBlobBufferEx @ 0x1C024DA3C (GetKeyBlobBufferEx.c)
 *     EfsOpenFile @ 0x1C024F6D0 (EfsOpenFile.c)
 *     EfsRefreshCache @ 0x1C025441C (EfsRefreshCache.c)
 *     FsLibAppendExtent @ 0x1C02585E8 (FsLibAppendExtent.c)
 *     FsLibGroupSubExtentsByDanglingMdl @ 0x1C0258C28 (FsLibGroupSubExtentsByDanglingMdl.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0031A70 (_guard_dispatch_icall_nop.c)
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
