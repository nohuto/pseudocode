/*
 * XREFs of NtfsAcquirePagingResourceExclusive @ 0x1C0019128
 * Callers:
 *     NtfsAcquireFileForModWrite @ 0x1C0006EB0 (NtfsAcquireFileForModWrite.c)
 *     NtfsFlushStreamThroughCache @ 0x1C0007348 (NtfsFlushStreamThroughCache.c)
 *     NtfsAcquireScbForReadAhead @ 0x1C0011B90 (NtfsAcquireScbForReadAhead.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C00122E0 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsAcquireFileForCcFlush @ 0x1C0016E50 (NtfsAcquireFileForCcFlush.c)
 *     NtfsMcbCleanupLruQueue @ 0x1C0018D90 (NtfsMcbCleanupLruQueue.c)
 *     NtfsCommonRead @ 0x1C001A4A0 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x1C0024200 (NtfsCommonWrite.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C002E93C (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsCheckCompressAndAcquirePagingResource @ 0x1C004A9C4 (NtfsCheckCompressAndAcquirePagingResource.c)
 *     TxfDetachBackupAttributeFromTxfVscb @ 0x1C00555B8 (TxfDetachBackupAttributeFromTxfVscb.c)
 *     NtfsDefragFileInternal @ 0x1C00CC544 (NtfsDefragFileInternal.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00D2358 (NtfsRemoveSupersededTarget.c)
 *     NtfsCopyWriteA @ 0x1C00E39B0 (NtfsCopyWriteA.c)
 *     NtfsCommonQueryInformation @ 0x1C00E7130 (NtfsCommonQueryInformation.c)
 *     NtfsFileLevelTrim @ 0x1C00F5034 (NtfsFileLevelTrim.c)
 *     NtfsOffloadRead @ 0x1C00F61A0 (NtfsOffloadRead.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00F7C68 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1C00F9F20 (NtfsAcquireScbForLazyWrite.c)
 *     NtfsAcquireAllFiles @ 0x1C0105BA0 (NtfsAcquireAllFiles.c)
 *     NtfsAcquireSystemFile @ 0x1C0105E74 (NtfsAcquireSystemFile.c)
 *     NtfsSetRenameInfo @ 0x1C0117D8C (NtfsSetRenameInfo.c)
 *     NtfsSetObjectIdInternal @ 0x1C011C16C (NtfsSetObjectIdInternal.c)
 *     NtfsPerformOptimisticFlush @ 0x1C012F07C (NtfsPerformOptimisticFlush.c)
 *     NtfsCommonFlushBuffers @ 0x1C012F92C (NtfsCommonFlushBuffers.c)
 *     NtfsSetPurgeFailureMode @ 0x1C0134A50 (NtfsSetPurgeFailureMode.c)
 *     TxfActOnFile @ 0x1C016E2A0 (TxfActOnFile.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0188F40 (NtfsInitializeFileInDirectory.c)
 *     NtfsMarkHandle @ 0x1C019E238 (NtfsMarkHandle.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01ED840 (NtfsConsolidateAllFileRecords.c)
 *     NtfsZeroRangeInStream @ 0x1C01F3A5C (NtfsZeroRangeInStream.c)
 *     NtfsCompleteMdl @ 0x1C01F81B0 (NtfsCompleteMdl.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0206EB8 (NtfsEncryptDecryptOnline.c)
 *     NtfsChangeVolumeSize @ 0x1C0211408 (NtfsChangeVolumeSize.c)
 *     NtfsOffloadWrite @ 0x1C0219C20 (NtfsOffloadWrite.c)
 *     NtfsSetEncryption @ 0x1C02254C0 (NtfsSetEncryption.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C022B584 (NtfsUsnTrackModifiedRanges.c)
 *     TxfSynchronize @ 0x1C025CD74 (TxfSynchronize.c)
 *     TxfReadVersion @ 0x1C02662DC (TxfReadVersion.c)
 *     TxfRebuildMoveAttrIsolationDuringRecovery @ 0x1C026DD60 (TxfRebuildMoveAttrIsolationDuringRecovery.c)
 *     TxfRedoMoveAttr @ 0x1C0270BC0 (TxfRedoMoveAttr.c)
 *     TxfUndoMoveAttr @ 0x1C027C97C (TxfUndoMoveAttr.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall NtfsAcquirePagingResourceExclusive(__int64 a1, __int64 a2, BOOLEAN a3)
{
  __int64 v3; // rbx
  BOOLEAN v4; // di

  v3 = 0LL;
  v4 = 0;
  if ( *(_WORD *)a2 == 1794 )
  {
    v3 = a2;
  }
  else if ( *(_QWORD *)(a2 + 16) )
  {
    v3 = *(_QWORD *)(a2 + 168);
  }
  do
  {
    if ( (*(_DWORD *)(v3 + 16) & 0x200) == 0
      || a1
      && ((*(_DWORD *)(a1 + 16) & 0x40000000) != 0 || (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) != 0)
      || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v3 + 96) + 2168LL)) )
    {
      if ( v4 )
        return v4;
      goto LABEL_6;
    }
    if ( v4 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v3 + 112));
      v4 = 0;
    }
    if ( !a3 )
      break;
    KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v3 + 96) + 9712LL), Executive, 0, 0, 0LL);
LABEL_6:
    v4 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v3 + 112), a3);
  }
  while ( v4 );
  return v4;
}
