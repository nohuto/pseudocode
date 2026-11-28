/*
 * XREFs of NtfsAcquireExclusiveFcb @ 0x1C0019060
 * Callers:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0005598 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsPostWriteProcessing @ 0x1C000BCA8 (NtfsPostWriteProcessing.c)
 *     NtfsCommonWrite @ 0x1C000C760 (NtfsCommonWrite.c)
 *     NtfsTeardownFromLcb @ 0x1C0014320 (NtfsTeardownFromLcb.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C0018DE0 (NtfsAcquireFcbWithPaging.c)
 *     NtfsAcquireExclusiveFcbHoldingFcbTable @ 0x1C0026248 (NtfsAcquireExclusiveFcbHoldingFcbTable.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C00262D0 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C0028248 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsFlushLsnStreamsReal @ 0x1C002925C (NtfsFlushLsnStreamsReal.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C002C05C (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsUpdateRepairConfigurationFlags @ 0x1C004F368 (NtfsUpdateRepairConfigurationFlags.c)
 *     TxfResetRm @ 0x1C0054FA8 (TxfResetRm.c)
 *     NtfsGetRetrievalPointers @ 0x1C00ADEF0 (NtfsGetRetrievalPointers.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C00B0DF0 (NtfsAcquireParentForSystemFile.c)
 *     NtfsSetObjectIdInternal @ 0x1C00CBC00 (NtfsSetObjectIdInternal.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C00CCD40 (NtfsCommonSetSecurityInfo.c)
 *     NtfsSetRenameInfo @ 0x1C00CD714 (NtfsSetRenameInfo.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00D11E8 (NtfsRemoveSupersededTarget.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C00D25C8 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfBuildNameWalkUpFunction @ 0x1C00D2CC0 (TxfBuildNameWalkUpFunction.c)
 *     TxfDeleteFile @ 0x1C00D38E8 (TxfDeleteFile.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C00D4B24 (TxfPrepareFileForTxfLogging.c)
 *     TxfFsctlModifyRm @ 0x1C00DB8E4 (TxfFsctlModifyRm.c)
 *     TxfTransCleanupTxfWriterInformation @ 0x1C00DD4F8 (TxfTransCleanupTxfWriterInformation.c)
 *     TxfActOnFile @ 0x1C00DE108 (TxfActOnFile.c)
 *     TxfIoCreateFile @ 0x1C00DF2CC (TxfIoCreateFile.c)
 *     NtfsChangeStorageReserveId @ 0x1C00E12EC (NtfsChangeStorageReserveId.c)
 *     NtfsCommonSetInformation @ 0x1C00E3C60 (NtfsCommonSetInformation.c)
 *     NtfsPurgeKernelEA @ 0x1C00E9684 (NtfsPurgeKernelEA.c)
 *     NtfsCreateFcb @ 0x1C00F00F0 (NtfsCreateFcb.c)
 *     NtfsWalkUpTree @ 0x1C01063D0 (NtfsWalkUpTree.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C0109B10 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsCreateNewFile @ 0x1C010C600 (NtfsCreateNewFile.c)
 *     NtfsCommonClose @ 0x1C0110860 (NtfsCommonClose.c)
 *     NtfsCommonQueryInformation @ 0x1C0118F90 (NtfsCommonQueryInformation.c)
 *     NtfsCommonCleanup @ 0x1C011B520 (NtfsCommonCleanup.c)
 *     NtfsSetCompression @ 0x1C0126734 (NtfsSetCompression.c)
 *     NtfsCommonFlushBuffers @ 0x1C012A4A0 (NtfsCommonFlushBuffers.c)
 *     NtfsFlushUserStream @ 0x1C012B9D0 (NtfsFlushUserStream.c)
 *     NtfsOplockRequest @ 0x1C012CF9C (NtfsOplockRequest.c)
 *     NtfsGetReparsePoint @ 0x1C012DC88 (NtfsGetReparsePoint.c)
 *     NtfsCommonQueryEa @ 0x1C012FA40 (NtfsCommonQueryEa.c)
 *     NtfsUpdateStorageReserveAreaTable @ 0x1C01303C4 (NtfsUpdateStorageReserveAreaTable.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C0132A70 (NtfsGetAllocatedClustersCount.c)
 *     NtfsDefineStorageReserve @ 0x1C0135108 (NtfsDefineStorageReserve.c)
 *     TxfCreateAndAcquireFcb @ 0x1C013D00C (TxfCreateAndAcquireFcb.c)
 *     NtfsFastLock @ 0x1C013D9A0 (NtfsFastLock.c)
 *     NtfsCommonVolumeOpen @ 0x1C013F9E4 (NtfsCommonVolumeOpen.c)
 *     NtfsTrimUsnJournal @ 0x1C0145000 (NtfsTrimUsnJournal.c)
 *     NtfsRenameToPrivateDir @ 0x1C014786C (NtfsRenameToPrivateDir.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C0149304 (NtfsDeleteObjectIdInternal.c)
 *     NtfsFlushVolume @ 0x1C014DF40 (NtfsFlushVolume.c)
 *     NtfsDeleteVcb @ 0x1C014F008 (NtfsDeleteVcb.c)
 *     NtfsPerformDismountOnVcb @ 0x1C0150EDC (NtfsPerformDismountOnVcb.c)
 *     NtOfsCloseIndexSafe @ 0x1C01520F4 (NtOfsCloseIndexSafe.c)
 *     NtfsCloseCorruptLog @ 0x1C015215C (NtfsCloseCorruptLog.c)
 *     TxfShutdownVolume @ 0x1C01528DC (TxfShutdownVolume.c)
 *     TxfShutdownRm @ 0x1C0152BF0 (TxfShutdownRm.c)
 *     NtfsAcquireAllFiles @ 0x1C0155190 (NtfsAcquireAllFiles.c)
 *     NtfsAcquireSystemFile @ 0x1C015543C (NtfsAcquireSystemFile.c)
 *     TxfInitializeRootDirScb @ 0x1C0165BEC (TxfInitializeRootDirScb.c)
 *     NtfsInitializeFileInDirectory @ 0x1C016A124 (NtfsInitializeFileInDirectory.c)
 *     TxfStartRm @ 0x1C016EF1C (TxfStartRm.c)
 *     TxfMakeRmLive @ 0x1C0171C1C (TxfMakeRmLive.c)
 *     TxfTransMgrCheckpoint @ 0x1C0172A7C (TxfTransMgrCheckpoint.c)
 *     NtfsInitializeObjectIdIndex @ 0x1C0173C7C (NtfsInitializeObjectIdIndex.c)
 *     NtfsInitializeReparsePointIndex @ 0x1C0173D68 (NtfsInitializeReparsePointIndex.c)
 *     NtOfsCreateIndex @ 0x1C017468C (NtOfsCreateIndex.c)
 *     NtfsInitializeStorageReserve @ 0x1C017BB08 (NtfsInitializeStorageReserve.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C017D5E0 (NtfsCloseAttributesFromRestart.c)
 *     TxfCleanTxfDir @ 0x1C0189064 (TxfCleanTxfDir.c)
 *     NtfsZeroDaxRange @ 0x1C01D1760 (NtfsZeroDaxRange.c)
 *     NtfsCorruptLogPurgeRecords @ 0x1C01D3408 (NtfsCorruptLogPurgeRecords.c)
 *     NtfsCorruptLogPutRecord @ 0x1C01D372C (NtfsCorruptLogPutRecord.c)
 *     NtfsBuildNormalizedName2 @ 0x1C01D8748 (NtfsBuildNormalizedName2.c)
 *     NtfsCompleteLargeAllocation @ 0x1C01DD090 (NtfsCompleteLargeAllocation.c)
 *     NtfsPostProcessEncryptedCreate @ 0x1C01DD654 (NtfsPostProcessEncryptedCreate.c)
 *     NtfsDefragFileInternal @ 0x1C01DF958 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01E18B4 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C01E40A0 (NtfsPerformHotFix.c)
 *     NtfsChangeVolumeSize @ 0x1C01ED734 (NtfsChangeVolumeSize.c)
 *     NtfsRepairCopiesInternal @ 0x1C01FD964 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDataInternal @ 0x1C01FFD4C (NtfsScrubDataInternal.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C0207B9C (NtfsUsnTrackModifiedRanges.c)
 *     NtfsCommonLockControl @ 0x1C020C3B8 (NtfsCommonLockControl.c)
 *     NtfsSetObjectIdExtendedInfoInternal @ 0x1C020E480 (NtfsSetObjectIdExtendedInfoInternal.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C02197B8 (NtfsProcessRepairVerbBadFRS.c)
 *     TxfFreezeRmForSnapshot @ 0x1C022EDAC (TxfFreezeRmForSnapshot.c)
 *     TxfGetBackupFcb @ 0x1C022F4FC (TxfGetBackupFcb.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C023412C (TxfFsctlCreateSecondaryRm.c)
 *     TxfFsctlTransactionActive @ 0x1C0236220 (TxfFsctlTransactionActive.c)
 *     TxfFsctlWriteBackupInformation @ 0x1C0236460 (TxfFsctlWriteBackupInformation.c)
 *     TxfOpenNamedAttribute @ 0x1C02378A4 (TxfOpenNamedAttribute.c)
 *     TxfRedoAddTxfFileId @ 0x1C0237B90 (TxfRedoAddTxfFileId.c)
 *     TxfUndoAddTxfFileId @ 0x1C0237F1C (TxfUndoAddTxfFileId.c)
 *     TxfDoAddRemoveNameOnAbortRecoveryCheck @ 0x1C023F970 (TxfDoAddRemoveNameOnAbortRecoveryCheck.c)
 *     TxfDoSetShortNameWork @ 0x1C02418A8 (TxfDoSetShortNameWork.c)
 *     TxfRebuildMoveAttrIsolationDuringRecovery @ 0x1C0243CE0 (TxfRebuildMoveAttrIsolationDuringRecovery.c)
 *     TxfRebuildNamespaceIsolationDuringRecovery @ 0x1C0243F70 (TxfRebuildNamespaceIsolationDuringRecovery.c)
 *     TxfRedoCreateAttr @ 0x1C0245134 (TxfRedoCreateAttr.c)
 *     TxfRedoCreateBackupFile @ 0x1C024587C (TxfRedoCreateBackupFile.c)
 *     TxfRedoCreateNewFile @ 0x1C0246198 (TxfRedoCreateNewFile.c)
 *     TxfRedoMoveAttr @ 0x1C0246AD4 (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C0247AE8 (TxfRedoRemoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C0248444 (TxfRedoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C0249288 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfTransSetAttrSizes @ 0x1C024F7C4 (TxfTransSetAttrSizes.c)
 *     TxfUndoCreateAttr @ 0x1C0250E88 (TxfUndoCreateAttr.c)
 *     TxfUndoMoveAttr @ 0x1C02525EC (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C0253D48 (TxfUndoRenameStream.c)
 *     TxfUndoTempBitChangeFile @ 0x1C0254F44 (TxfUndoTempBitChangeFile.c)
 *     NtfsDeleteUsnSpecial @ 0x1C0255340 (NtfsDeleteUsnSpecial.c)
 *     NtOfsDeleteAttribute @ 0x1C0255FE8 (NtOfsDeleteAttribute.c)
 *     NtOfsMarkFileModified @ 0x1C02561B0 (NtOfsMarkFileModified.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C0003604 (NtfsGetNextChildScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00BB460 (NtfsPreloadAllocationInternal.c)
 */

char __fastcall NtfsAcquireExclusiveFcb(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  unsigned int v8; // r12d
  int v9; // r14d
  BOOLEAN v10; // dl
  __int64 v11; // rcx
  _QWORD *v12; // rcx
  _QWORD *v13; // rax
  __int64 v14; // rdx
  char v16; // al
  struct _ERESOURCE *v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rdi
  _QWORD *NextChildScb; // rax

  v8 = -1073741608;
  v9 = a4 & 2;
  if ( (a4 & 2) != 0 )
  {
LABEL_30:
    v10 = 0;
    goto LABEL_5;
  }
  if ( (a4 & 4) == 0 )
  {
    if ( (*(_DWORD *)(a1 + 8) & 1) != 0 )
    {
      v10 = 1;
      goto LABEL_5;
    }
    goto LABEL_30;
  }
  v10 = 1;
LABEL_5:
  if ( *(_WORD *)a2 == 1794 )
    v11 = a2;
  else
    v11 = *(_QWORD *)(a2 + 168);
  if ( !ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v11 + 104) + 64LL), v10) )
  {
    if ( v9 )
      return 0;
LABEL_25:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v8, 1902440LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v8, 1902442LL);
    NtfsRaiseStatusInternal(a1, v8, 0, 0, 1902442LL);
    __debugbreak();
  }
  if ( (a4 & 1) == 0 && ((*(_DWORD *)(a2 + 4) & 1) != 0 || a3 && (*(_DWORD *)(a3 + 496) & 0x40) != 0) )
  {
    v16 = *(_BYTE *)(a1 + 24);
    if ( (v16 & 0xED) != 0 || v16 == 16 )
    {
      if ( *(_WORD *)a2 == 1794 )
        v17 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 104) + 64LL);
      else
        v17 = *(struct _ERESOURCE **)(a2 + 8);
      ExReleaseResourceLite(v17);
      v8 = -1073741533;
      goto LABEL_25;
    }
  }
  v12 = (_QWORD *)(a2 + 80);
  if ( !*(_QWORD *)(a2 + 80) )
  {
    if ( (*(_DWORD *)(a2 + 4) & 0x100) != 0 && (!a3 || (*(_DWORD *)(a3 + 496) & 0x10000) == 0) )
    {
      v18 = *(_QWORD *)(a2 + 96);
      if ( (*(_DWORD *)(v18 + 4) & 0x10000001) == 0x10000001
        && (*(_QWORD *)(*(_QWORD *)(v18 + 72) + 168LL) == a2 || *(_QWORD *)(*(_QWORD *)(v18 + 48) + 168LL) == a2)
        && (a4 & 8) == 0 )
      {
        goto LABEL_14;
      }
    }
    v13 = (_QWORD *)(a1 + 144);
    v14 = *(_QWORD *)(a1 + 144);
    if ( *(_QWORD *)(v14 + 8) != a1 + 144 )
      __fastfail(3u);
    *v12 = v14;
    *(_QWORD *)(a2 + 88) = v13;
    *(_QWORD *)(v14 + 8) = v12;
    *v13 = v12;
  }
  ++*(_WORD *)(a2 + 32);
LABEL_14:
  if ( *(int *)(a2 + 176) < 0 )
    *(_DWORD *)(a1 + 428) |= 0x8000u;
  if ( (*(_DWORD *)(a2 + 4) & 0x20000) != 0 )
  {
    v19 = 0LL;
    while ( 1 )
    {
      NextChildScb = NtfsGetNextChildScb(a2, v19, 1);
      v19 = (__int64)NextChildScb;
      if ( !NextChildScb )
        break;
      if ( (NextChildScb[23] & 0x10000) != 0 )
        NtfsPreloadAllocationInternal(a1, (_DWORD)NextChildScb, 0, 0, 0x7FFFFFFFFFFFFFFFLL, 0LL);
    }
  }
  return 1;
}
