/*
 * XREFs of NtfsAcquireExclusiveFcb @ 0x1C0003CB0
 * Callers:
 *     NtfsAcquireFcbWithPaging @ 0x1C0003A40 (NtfsAcquireFcbWithPaging.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00148CC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsTeardownFromLcb @ 0x1C0014E30 (NtfsTeardownFromLcb.c)
 *     NtfsCommonWrite @ 0x1C0016E00 (NtfsCommonWrite.c)
 *     NtfsFlushLsnStreamsReal @ 0x1C0022060 (NtfsFlushLsnStreamsReal.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C00288A0 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C0029740 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsAcquireExclusiveFcbHoldingFcbTable @ 0x1C002D8E0 (NtfsAcquireExclusiveFcbHoldingFcbTable.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C002FF20 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsUpdateRepairConfigurationFlags @ 0x1C005349C (NtfsUpdateRepairConfigurationFlags.c)
 *     TxfResetRm @ 0x1C0059F24 (TxfResetRm.c)
 *     NtfsDefragFileInternal @ 0x1C00CD064 (NtfsDefragFileInternal.c)
 *     NtfsGetRetrievalPointers @ 0x1C00CF798 (NtfsGetRetrievalPointers.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00D2D78 (NtfsRemoveSupersededTarget.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C00D3514 (NtfsAcquireParentForSystemFile.c)
 *     NtfsWalkUpTree @ 0x1C00DA460 (NtfsWalkUpTree.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00E2AC0 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsCommonClose @ 0x1C00E60C0 (NtfsCommonClose.c)
 *     NtfsCommonQueryInformation @ 0x1C00E7C70 (NtfsCommonQueryInformation.c)
 *     NtfsCommonCleanup @ 0x1C00EF2F0 (NtfsCommonCleanup.c)
 *     NtfsChangeStorageReserveId @ 0x1C00F72F8 (NtfsChangeStorageReserveId.c)
 *     NtfsSetCompression @ 0x1C00F87A8 (NtfsSetCompression.c)
 *     NtfsUpdateStorageReserveAreaTable @ 0x1C00FBBF0 (NtfsUpdateStorageReserveAreaTable.c)
 *     NtfsFlushUserStream @ 0x1C00FF288 (NtfsFlushUserStream.c)
 *     NtfsCommonFlushBuffers @ 0x1C00FF9EC (NtfsCommonFlushBuffers.c)
 *     NtfsOplockRequest @ 0x1C0102BF0 (NtfsOplockRequest.c)
 *     NtfsCommonSetInformation @ 0x1C010DC70 (NtfsCommonSetInformation.c)
 *     NtfsCreateNewFile @ 0x1C0119DC0 (NtfsCreateNewFile.c)
 *     NtfsCreateFcb @ 0x1C01229B0 (NtfsCreateFcb.c)
 *     NtfsPurgeKernelEA @ 0x1C012DD54 (NtfsPurgeKernelEA.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C012FDC0 (NtfsGetAllocatedClustersCount.c)
 *     NtfsSetObjectIdInternal @ 0x1C013230C (NtfsSetObjectIdInternal.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C0142CB0 (NtfsCommonSetSecurityInfo.c)
 *     NtfsSetRenameInfo @ 0x1C014364C (NtfsSetRenameInfo.c)
 *     NtfsRenameToPrivateDir @ 0x1C0147894 (NtfsRenameToPrivateDir.c)
 *     NtfsFastLock @ 0x1C014E390 (NtfsFastLock.c)
 *     NtfsAcquireAllFiles @ 0x1C0151C60 (NtfsAcquireAllFiles.c)
 *     NtfsAcquireSystemFile @ 0x1C0151F34 (NtfsAcquireSystemFile.c)
 *     NtfsCommonVolumeOpen @ 0x1C0154034 (NtfsCommonVolumeOpen.c)
 *     NtfsTrimUsnJournal @ 0x1C0159CF8 (NtfsTrimUsnJournal.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C015C690 (NtfsDeleteObjectIdInternal.c)
 *     NtfsFlushVolume @ 0x1C01609D8 (NtfsFlushVolume.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C0162CCC (TxfPrepareFileForTxfLogging.c)
 *     TxfBuildNameWalkUpFunction @ 0x1C0165520 (TxfBuildNameWalkUpFunction.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C0166998 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     NtfsDeleteVcb @ 0x1C0167060 (NtfsDeleteVcb.c)
 *     NtfsPerformDismountOnVcb @ 0x1C01698BC (NtfsPerformDismountOnVcb.c)
 *     NtOfsCloseIndexSafe @ 0x1C016AB50 (NtOfsCloseIndexSafe.c)
 *     NtfsCloseCorruptLog @ 0x1C016ABB8 (NtfsCloseCorruptLog.c)
 *     TxfShutdownVolume @ 0x1C016B22C (TxfShutdownVolume.c)
 *     TxfShutdownRm @ 0x1C016B530 (TxfShutdownRm.c)
 *     TxfActOnFile @ 0x1C016DB20 (TxfActOnFile.c)
 *     TxfTransCleanupTxfWriterInformation @ 0x1C016F34C (TxfTransCleanupTxfWriterInformation.c)
 *     TxfCreateAndAcquireFcb @ 0x1C0170B68 (TxfCreateAndAcquireFcb.c)
 *     TxfFsctlModifyRm @ 0x1C01735F8 (TxfFsctlModifyRm.c)
 *     TxfIoCreateFile @ 0x1C017527C (TxfIoCreateFile.c)
 *     TxfDeleteFile @ 0x1C01766E8 (TxfDeleteFile.c)
 *     NtfsDefineStorageReserve @ 0x1C017ABBC (NtfsDefineStorageReserve.c)
 *     NtfsInitializeFileInDirectory @ 0x1C017E6C0 (NtfsInitializeFileInDirectory.c)
 *     TxfInitializeRootDirScb @ 0x1C0182894 (TxfInitializeRootDirScb.c)
 *     TxfTransMgrCheckpoint @ 0x1C0183154 (TxfTransMgrCheckpoint.c)
 *     TxfMakeRmLive @ 0x1C01842FC (TxfMakeRmLive.c)
 *     TxfStartRm @ 0x1C0185FAC (TxfStartRm.c)
 *     NtfsInitializeObjectIdIndex @ 0x1C019A328 (NtfsInitializeObjectIdIndex.c)
 *     NtfsInitializeReparsePointIndex @ 0x1C019A414 (NtfsInitializeReparsePointIndex.c)
 *     NtOfsCreateIndex @ 0x1C019AD88 (NtOfsCreateIndex.c)
 *     NtfsInitializeStorageReserve @ 0x1C01A1F18 (NtfsInitializeStorageReserve.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C01A30AC (NtfsCloseAttributesFromRestart.c)
 *     TxfCleanTxfDir @ 0x1C01ADD3C (TxfCleanTxfDir.c)
 *     NtfsZeroDaxRange @ 0x1C01FAA00 (NtfsZeroDaxRange.c)
 *     NtfsCorruptLogPurgeRecords @ 0x1C01FC954 (NtfsCorruptLogPurgeRecords.c)
 *     NtfsCorruptLogPutRecord @ 0x1C01FCCD0 (NtfsCorruptLogPutRecord.c)
 *     NtfsBuildNormalizedName2 @ 0x1C0201DAC (NtfsBuildNormalizedName2.c)
 *     NtfsCompleteLargeAllocation @ 0x1C020682C (NtfsCompleteLargeAllocation.c)
 *     NtfsPostProcessEncryptedCreate @ 0x1C0206F4C (NtfsPostProcessEncryptedCreate.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0208878 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C020B130 (NtfsPerformHotFix.c)
 *     NtfsChangeVolumeSize @ 0x1C0212DC8 (NtfsChangeVolumeSize.c)
 *     NtfsRepairCopiesInternal @ 0x1C0222B04 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDataInternal @ 0x1C0225060 (NtfsScrubDataInternal.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C022CE98 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsCommonLockControl @ 0x1C0231A50 (NtfsCommonLockControl.c)
 *     NtfsSetObjectIdExtendedInfoInternal @ 0x1C023632C (NtfsSetObjectIdExtendedInfoInternal.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C024341C (NtfsProcessRepairVerbBadFRS.c)
 *     TxfFreezeRmForSnapshot @ 0x1C025A6D8 (TxfFreezeRmForSnapshot.c)
 *     TxfGetBackupFcb @ 0x1C025AE88 (TxfGetBackupFcb.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C025FB40 (TxfFsctlCreateSecondaryRm.c)
 *     TxfFsctlTransactionActive @ 0x1C0261B6C (TxfFsctlTransactionActive.c)
 *     TxfFsctlWriteBackupInformation @ 0x1C0261D88 (TxfFsctlWriteBackupInformation.c)
 *     TxfOpenNamedAttribute @ 0x1C0263200 (TxfOpenNamedAttribute.c)
 *     TxfRedoAddTxfFileId @ 0x1C02634BC (TxfRedoAddTxfFileId.c)
 *     TxfUndoAddTxfFileId @ 0x1C026382C (TxfUndoAddTxfFileId.c)
 *     TxfDoAddRemoveNameOnAbortRecoveryCheck @ 0x1C026B244 (TxfDoAddRemoveNameOnAbortRecoveryCheck.c)
 *     TxfDoSetShortNameWork @ 0x1C026D1E8 (TxfDoSetShortNameWork.c)
 *     TxfRebuildMoveAttrIsolationDuringRecovery @ 0x1C026F538 (TxfRebuildMoveAttrIsolationDuringRecovery.c)
 *     TxfRebuildNamespaceIsolationDuringRecovery @ 0x1C026F7B8 (TxfRebuildNamespaceIsolationDuringRecovery.c)
 *     TxfRedoCreateAttr @ 0x1C027098C (TxfRedoCreateAttr.c)
 *     TxfRedoCreateBackupFile @ 0x1C02711E4 (TxfRedoCreateBackupFile.c)
 *     TxfRedoCreateNewFile @ 0x1C0271A58 (TxfRedoCreateNewFile.c)
 *     TxfRedoMoveAttr @ 0x1C0272398 (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C02734FC (TxfRedoRemoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C0273E14 (TxfRedoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C0274B80 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfTransSetAttrSizes @ 0x1C027B13C (TxfTransSetAttrSizes.c)
 *     TxfUndoCreateAttr @ 0x1C027C9B0 (TxfUndoCreateAttr.c)
 *     TxfUndoMoveAttr @ 0x1C027E154 (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C027F838 (TxfUndoRenameStream.c)
 *     TxfUndoTempBitChangeFile @ 0x1C0280914 (TxfUndoTempBitChangeFile.c)
 *     NtfsDeleteUsnSpecial @ 0x1C0280CE0 (NtfsDeleteUsnSpecial.c)
 *     NtOfsDeleteAttribute @ 0x1C0281AB0 (NtOfsDeleteAttribute.c)
 *     NtOfsMarkFileModified @ 0x1C0281C64 (NtOfsMarkFileModified.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetNextChildScb @ 0x1C001BCF0 (NtfsGetNextChildScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     NtfsPreloadAllocationInternal @ 0x1C0109724 (NtfsPreloadAllocationInternal.c)
 */

char __fastcall NtfsAcquireExclusiveFcb(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  int v6; // r12d
  int v7; // r14d
  BOOLEAN v8; // r15
  __int64 v9; // rcx
  BOOLEAN v10; // al
  bool v11; // zf
  _QWORD *v12; // rcx
  _QWORD *v13; // rax
  __int64 v14; // rdx
  char v16; // al
  struct _ERESOURCE *v17; // rcx
  unsigned int v18; // ebx
  __int64 v19; // rdx
  __int64 v20; // rdi
  __int64 NextChildScb; // rax
  unsigned int v24; // [rsp+98h] [rbp+20h]

  v24 = 1;
  v6 = 0;
  v7 = a4 & 2;
  if ( (a4 & 2) == 0 )
  {
    if ( (a4 & 4) != 0 )
    {
      v8 = 1;
      goto LABEL_5;
    }
    if ( (*(_DWORD *)(a1 + 8) & 1) != 0 )
    {
      v8 = 1;
      goto LABEL_5;
    }
  }
  v8 = 0;
  if ( (a4 & 0x40) != 0 )
    v24 = 10;
LABEL_5:
  while ( 1 )
  {
    v9 = *(_WORD *)a2 == 1794 ? a2 : *(_QWORD *)(a2 + 168);
    v10 = ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v9 + 104) + 64LL), v8);
    v11 = v10 == 0;
    if ( v10 )
      break;
    if ( ++v6 >= v24 )
    {
      v11 = 1;
      break;
    }
    KeDelayExecutionThread(0, 0, &NtfsShortDelay);
  }
  if ( v11 )
  {
    if ( v7 )
      return 0;
    v18 = -1073741608;
LABEL_26:
    if ( NtfsStatusDebugFlags && v18 != -1073741608 )
      NtfsStatusTraceAndDebugInternal(0LL, v18, 1902663LL);
    if ( NtfsStatusDebugFlags && v18 != -1073741608 )
      NtfsStatusTraceAndDebugInternal(a1, v18, 1902665LL);
    NtfsRaiseStatusInternal(a1, v18, 0, 0, 1902665LL);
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
      v18 = -1073741533;
      goto LABEL_26;
    }
  }
  v12 = (_QWORD *)(a2 + 80);
  if ( !*(_QWORD *)(a2 + 80) )
  {
    if ( (*(_DWORD *)(a2 + 4) & 0x100) != 0 && (!a3 || (*(_DWORD *)(a3 + 496) & 0x10000) == 0) )
    {
      v19 = *(_QWORD *)(a2 + 96);
      if ( (*(_DWORD *)(v19 + 4) & 0x10000001) == 0x10000001
        && (*(_QWORD *)(*(_QWORD *)(v19 + 72) + 168LL) == a2 || *(_QWORD *)(*(_QWORD *)(v19 + 48) + 168LL) == a2)
        && (a4 & 8) == 0 )
      {
        goto LABEL_15;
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
LABEL_15:
  if ( *(int *)(a2 + 176) < 0 )
    *(_DWORD *)(a1 + 428) |= 0x8000u;
  if ( (*(_DWORD *)(a2 + 4) & 0x20000) != 0 )
  {
    v20 = 0LL;
    while ( 1 )
    {
      NextChildScb = NtfsGetNextChildScb(a2, v20, 1LL);
      v20 = NextChildScb;
      if ( !NextChildScb )
        break;
      if ( (*(_DWORD *)(NextChildScb + 184) & 0x10000) != 0 )
        NtfsPreloadAllocationInternal(a1, NextChildScb, 0, 0, 0x7FFFFFFFFFFFFFFFLL, 0LL);
    }
  }
  return 1;
}
