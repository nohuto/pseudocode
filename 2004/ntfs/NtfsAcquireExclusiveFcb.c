/*
 * XREFs of NtfsAcquireExclusiveFcb @ 0x1C0003CB0
 * Callers:
 *     NtfsAcquireFcbWithPaging @ 0x1C0003A40 (NtfsAcquireFcbWithPaging.c)
 *     NtfsFlushLsnStreamsReal @ 0x1C00077C0 (NtfsFlushLsnStreamsReal.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C00122E0 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0021C3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsTeardownFromLcb @ 0x1C00221A0 (NtfsTeardownFromLcb.c)
 *     NtfsCommonWrite @ 0x1C0024200 (NtfsCommonWrite.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C0029120 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsAcquireExclusiveFcbHoldingFcbTable @ 0x1C002D310 (NtfsAcquireExclusiveFcbHoldingFcbTable.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C002E93C (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsUpdateRepairConfigurationFlags @ 0x1C0052D3C (NtfsUpdateRepairConfigurationFlags.c)
 *     TxfResetRm @ 0x1C00597C4 (TxfResetRm.c)
 *     NtfsDefragFileInternal @ 0x1C00CC544 (NtfsDefragFileInternal.c)
 *     NtfsGetRetrievalPointers @ 0x1C00CEC78 (NtfsGetRetrievalPointers.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00D2358 (NtfsRemoveSupersededTarget.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C00D2AF4 (NtfsAcquireParentForSystemFile.c)
 *     NtfsWalkUpTree @ 0x1C00D9A40 (NtfsWalkUpTree.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00E1F80 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsCommonClose @ 0x1C00E5580 (NtfsCommonClose.c)
 *     NtfsCommonQueryInformation @ 0x1C00E7130 (NtfsCommonQueryInformation.c)
 *     NtfsCommonCleanup @ 0x1C00EE3F0 (NtfsCommonCleanup.c)
 *     NtfsTrimUsnJournal @ 0x1C00F9E18 (NtfsTrimUsnJournal.c)
 *     NtfsSetCompression @ 0x1C00FA6F0 (NtfsSetCompression.c)
 *     NtfsChangeStorageReserveId @ 0x1C00FE220 (NtfsChangeStorageReserveId.c)
 *     NtfsFastLock @ 0x1C01037A0 (NtfsFastLock.c)
 *     NtfsAcquireAllFiles @ 0x1C0105BA0 (NtfsAcquireAllFiles.c)
 *     NtfsAcquireSystemFile @ 0x1C0105E74 (NtfsAcquireSystemFile.c)
 *     NtfsCommonVolumeOpen @ 0x1C0107F74 (NtfsCommonVolumeOpen.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C010FB84 (NtfsGetAllocatedClustersCount.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C0112230 (NtfsDeleteObjectIdInternal.c)
 *     NtfsRenameToPrivateDir @ 0x1C0114988 (NtfsRenameToPrivateDir.c)
 *     NtfsSetRenameInfo @ 0x1C0117D8C (NtfsSetRenameInfo.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C011B7D0 (NtfsCommonSetSecurityInfo.c)
 *     NtfsSetObjectIdInternal @ 0x1C011C16C (NtfsSetObjectIdInternal.c)
 *     NtfsUpdateStorageReserveAreaTable @ 0x1C012BB34 (NtfsUpdateStorageReserveAreaTable.c)
 *     NtfsFlushUserStream @ 0x1C012F1C8 (NtfsFlushUserStream.c)
 *     NtfsCommonFlushBuffers @ 0x1C012F92C (NtfsCommonFlushBuffers.c)
 *     NtfsOplockRequest @ 0x1C0132C00 (NtfsOplockRequest.c)
 *     NtfsCommonSetInformation @ 0x1C013D8D0 (NtfsCommonSetInformation.c)
 *     NtfsCreateFcb @ 0x1C0152610 (NtfsCreateFcb.c)
 *     NtfsPurgeKernelEA @ 0x1C015DC98 (NtfsPurgeKernelEA.c)
 *     NtfsFlushVolume @ 0x1C0160938 (NtfsFlushVolume.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01634DC (TxfPrepareFileForTxfLogging.c)
 *     TxfBuildNameWalkUpFunction @ 0x1C0165D30 (TxfBuildNameWalkUpFunction.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C01671A8 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     NtfsDeleteVcb @ 0x1C01677B8 (NtfsDeleteVcb.c)
 *     NtfsPerformDismountOnVcb @ 0x1C016A034 (NtfsPerformDismountOnVcb.c)
 *     NtOfsCloseIndexSafe @ 0x1C016B2C8 (NtOfsCloseIndexSafe.c)
 *     NtfsCloseCorruptLog @ 0x1C016B330 (NtfsCloseCorruptLog.c)
 *     TxfShutdownVolume @ 0x1C016B9AC (TxfShutdownVolume.c)
 *     TxfShutdownRm @ 0x1C016BCB0 (TxfShutdownRm.c)
 *     TxfActOnFile @ 0x1C016E2A0 (TxfActOnFile.c)
 *     TxfTransCleanupTxfWriterInformation @ 0x1C016FACC (TxfTransCleanupTxfWriterInformation.c)
 *     TxfCreateAndAcquireFcb @ 0x1C01712E8 (TxfCreateAndAcquireFcb.c)
 *     TxfFsctlModifyRm @ 0x1C0173D98 (TxfFsctlModifyRm.c)
 *     TxfIoCreateFile @ 0x1C0175A1C (TxfIoCreateFile.c)
 *     TxfDeleteFile @ 0x1C0176E88 (TxfDeleteFile.c)
 *     NtfsDefineStorageReserve @ 0x1C017B23C (NtfsDefineStorageReserve.c)
 *     TxfInitializeRootDirScb @ 0x1C017D838 (TxfInitializeRootDirScb.c)
 *     TxfTransMgrCheckpoint @ 0x1C017E0F8 (TxfTransMgrCheckpoint.c)
 *     TxfMakeRmLive @ 0x1C017F2A0 (TxfMakeRmLive.c)
 *     TxfStartRm @ 0x1C0180F50 (TxfStartRm.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0188F40 (NtfsInitializeFileInDirectory.c)
 *     NtfsInitializeObjectIdIndex @ 0x1C019AF08 (NtfsInitializeObjectIdIndex.c)
 *     NtfsInitializeReparsePointIndex @ 0x1C019AFF4 (NtfsInitializeReparsePointIndex.c)
 *     NtOfsCreateIndex @ 0x1C019B968 (NtOfsCreateIndex.c)
 *     NtfsInitializeStorageReserve @ 0x1C01A1EC8 (NtfsInitializeStorageReserve.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C01A305C (NtfsCloseAttributesFromRestart.c)
 *     TxfCleanTxfDir @ 0x1C01ADCEC (TxfCleanTxfDir.c)
 *     NtfsZeroDaxRange @ 0x1C01F9040 (NtfsZeroDaxRange.c)
 *     NtfsCorruptLogPurgeRecords @ 0x1C01FAF94 (NtfsCorruptLogPurgeRecords.c)
 *     NtfsCorruptLogPutRecord @ 0x1C01FB310 (NtfsCorruptLogPutRecord.c)
 *     NtfsBuildNormalizedName2 @ 0x1C02003EC (NtfsBuildNormalizedName2.c)
 *     NtfsCompleteLargeAllocation @ 0x1C0204E6C (NtfsCompleteLargeAllocation.c)
 *     NtfsPostProcessEncryptedCreate @ 0x1C020558C (NtfsPostProcessEncryptedCreate.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0206EB8 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C0209770 (NtfsPerformHotFix.c)
 *     NtfsChangeVolumeSize @ 0x1C0211408 (NtfsChangeVolumeSize.c)
 *     NtfsRepairCopiesInternal @ 0x1C0221194 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDataInternal @ 0x1C02236F0 (NtfsScrubDataInternal.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C022B584 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsCommonLockControl @ 0x1C023013C (NtfsCommonLockControl.c)
 *     NtfsSetObjectIdExtendedInfoInternal @ 0x1C0234A1C (NtfsSetObjectIdExtendedInfoInternal.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C0241B0C (NtfsProcessRepairVerbBadFRS.c)
 *     TxfFreezeRmForSnapshot @ 0x1C0258DC8 (TxfFreezeRmForSnapshot.c)
 *     TxfGetBackupFcb @ 0x1C0259578 (TxfGetBackupFcb.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C025E230 (TxfFsctlCreateSecondaryRm.c)
 *     TxfFsctlTransactionActive @ 0x1C026025C (TxfFsctlTransactionActive.c)
 *     TxfFsctlWriteBackupInformation @ 0x1C0260478 (TxfFsctlWriteBackupInformation.c)
 *     TxfOpenNamedAttribute @ 0x1C02618F0 (TxfOpenNamedAttribute.c)
 *     TxfRedoAddTxfFileId @ 0x1C0261BAC (TxfRedoAddTxfFileId.c)
 *     TxfUndoAddTxfFileId @ 0x1C0261F1C (TxfUndoAddTxfFileId.c)
 *     TxfDoAddRemoveNameOnAbortRecoveryCheck @ 0x1C0269944 (TxfDoAddRemoveNameOnAbortRecoveryCheck.c)
 *     TxfDoSetShortNameWork @ 0x1C026B8E8 (TxfDoSetShortNameWork.c)
 *     TxfRebuildMoveAttrIsolationDuringRecovery @ 0x1C026DD60 (TxfRebuildMoveAttrIsolationDuringRecovery.c)
 *     TxfRebuildNamespaceIsolationDuringRecovery @ 0x1C026DFE0 (TxfRebuildNamespaceIsolationDuringRecovery.c)
 *     TxfRedoCreateAttr @ 0x1C026F1B4 (TxfRedoCreateAttr.c)
 *     TxfRedoCreateBackupFile @ 0x1C026FA0C (TxfRedoCreateBackupFile.c)
 *     TxfRedoCreateNewFile @ 0x1C0270280 (TxfRedoCreateNewFile.c)
 *     TxfRedoMoveAttr @ 0x1C0270BC0 (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C0271D24 (TxfRedoRemoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C027263C (TxfRedoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C02733A8 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfTransSetAttrSizes @ 0x1C0279964 (TxfTransSetAttrSizes.c)
 *     TxfUndoCreateAttr @ 0x1C027B1D8 (TxfUndoCreateAttr.c)
 *     TxfUndoMoveAttr @ 0x1C027C97C (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C027E060 (TxfUndoRenameStream.c)
 *     TxfUndoTempBitChangeFile @ 0x1C027F13C (TxfUndoTempBitChangeFile.c)
 *     NtfsDeleteUsnSpecial @ 0x1C027F500 (NtfsDeleteUsnSpecial.c)
 *     NtOfsDeleteAttribute @ 0x1C02802D0 (NtOfsDeleteAttribute.c)
 *     NtOfsMarkFileModified @ 0x1C0280484 (NtOfsMarkFileModified.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C0013098 (NtfsGetNextChildScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPreloadAllocationInternal @ 0x1C0139014 (NtfsPreloadAllocationInternal.c)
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
    if ( (*(_DWORD *)(a1 + 12) & 1) != 0 )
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
    v16 = *(_BYTE *)(a1 + 28);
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
