/*
 * XREFs of NtfsCommitCurrentTransaction @ 0x1C00ED700
 * Callers:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCommonRead @ 0x1C001A4A0 (NtfsCommonRead.c)
 *     NtfsCleanupTransaction @ 0x1C00234CC (NtfsCleanupTransaction.c)
 *     NtfsUpgradeFileSecurity @ 0x1C002CE10 (NtfsUpgradeFileSecurity.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C004AFE4 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsIterateMft @ 0x1C00CBCC8 (NtfsIterateMft.c)
 *     NtfsQueryDirectory @ 0x1C00DDE20 (NtfsQueryDirectory.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00E1F80 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsCommonQueryInformation @ 0x1C00E7130 (NtfsCommonQueryInformation.c)
 *     NtfsCommonCreate @ 0x1C00E9B60 (NtfsCommonCreate.c)
 *     NtfsCheckpointAllVolumesWorker @ 0x1C012D920 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsCheckpointVolume @ 0x1C0139EF0 (NtfsCheckpointVolume.c)
 *     NtfsSetAllocationInfo @ 0x1C013C4EC (NtfsSetAllocationInfo.c)
 *     NtfsCommonSetInformation @ 0x1C013D8D0 (NtfsCommonSetInformation.c)
 *     NtfsSetEndOfFileInfo @ 0x1C013EA30 (NtfsSetEndOfFileInfo.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0146F9C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C015EA70 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsPerformDismountOnVcb @ 0x1C016A034 (NtfsPerformDismountOnVcb.c)
 *     NtfsAbortTransaction @ 0x1C0178610 (NtfsAbortTransaction.c)
 *     NtfsInitializeQuotaIndex @ 0x1C019B08C (NtfsInitializeQuotaIndex.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01ED840 (NtfsConsolidateAllFileRecords.c)
 *     NtfsPerformHotFix @ 0x1C0209770 (NtfsPerformHotFix.c)
 *     NtfsOffloadUpdateScb @ 0x1C02199DC (NtfsOffloadUpdateScb.c)
 *     NtfsRearrangeFile @ 0x1C021F9B8 (NtfsRearrangeFile.c)
 *     NtfsShuffleFile @ 0x1C0229588 (NtfsShuffleFile.c)
 *     NtfsShutdownVolume @ 0x1C02512A4 (NtfsShutdownVolume.c)
 *     TxfRedoRenameStream @ 0x1C027263C (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C027E060 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsProcessUsnRecordsForCommit @ 0x1C0005980 (NtfsProcessUsnRecordsForCommit.c)
 *     NtfsIsRollbackStructForFcb @ 0x1C0005C44 (NtfsIsRollbackStructForFcb.c)
 *     NtfsFreeRestartTableIndex @ 0x1C0008308 (NtfsFreeRestartTableIndex.c)
 *     TxfProcessCancelList @ 0x1C000C2A0 (TxfProcessCancelList.c)
 *     TxfProcessTxfFcbCleanupList @ 0x1C000C7C8 (TxfProcessTxfFcbCleanupList.c)
 *     NtfsReleaseStorageReserveTable @ 0x1C0033248 (NtfsReleaseStorageReserveTable.c)
 *     WPP_SF_qD @ 0x1C0043E24 (WPP_SF_qD.c)
 *     NtfsRaiseLastFlushError @ 0x1C004B664 (NtfsRaiseLastFlushError.c)
 *     NtfsPersistStorageReserveChanges @ 0x1C00C9504 (NtfsPersistStorageReserveChanges.c)
 *     NtfsProcessRollbackStruct @ 0x1C00EDAD0 (NtfsProcessRollbackStruct.c)
 *     LfsResetUndoTotal @ 0x1C0100CA0 (LfsResetUndoTotal.c)
 *     NtfsUpdateScbSnapshots @ 0x1C010E7F0 (NtfsUpdateScbSnapshots.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C012F514 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     NtOfsPostNewLength @ 0x1C01307A4 (NtOfsPostNewLength.c)
 *     NtfsWriteLog @ 0x1C0135570 (NtfsWriteLog.c)
 *     TxfCleanupIsoSnapshots @ 0x1C016DA9C (TxfCleanupIsoSnapshots.c)
 */

void __fastcall NtfsCommitCurrentTransaction(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // rbx
  unsigned int v4; // r15d
  unsigned __int16 *v5; // rdx
  unsigned int v6; // r8d
  int v7; // r14d
  unsigned int *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  bool v11; // zf
  __int64 v12; // rcx
  __int64 v13; // r8
  int v14; // eax
  void *v15; // rcx
  _QWORD *v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // [rsp+20h] [rbp-78h]

  v2 = *(_QWORD *)(a1 + 96);
  if ( (*(_DWORD *)(a1 + 8) & 1) != 0 && (*(_DWORD *)(a1 + 4) & 0x800000) == 0 )
    NtfsPersistStorageReserveChanges(a1);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
  {
    if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
    {
      WPP_SF_qD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x1Au,
        (__int64)&WPP_085f9131dab43536e6ad3e7a9d48fd03_Traceguids,
        a1,
        *(_DWORD *)(a1 + 24));
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
    {
      LODWORD(v19) = *(_DWORD *)(a1 + 24);
      WPP_SF_qD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x1Bu,
        (__int64)&WPP_085f9131dab43536e6ad3e7a9d48fd03_Traceguids,
        a1,
        v19);
    }
  }
  if ( *(_DWORD *)(a1 + 24) )
  {
    v3 = 0LL;
    v4 = 0;
    if ( (*(_DWORD *)(a1 + 4) & 0x20) != 0 )
      v3 = NtfsWriteLog(
             a1,
             *(_QWORD *)(v2 + 48),
             0,
             27,
             0LL,
             0,
             1,
             (__int64)&NtfsLarge0,
             0,
             0LL,
             *(_DWORD *)(a1 + 20),
             *(int *)(a1 + 20) >> 2,
             0);
    ExAcquireResourceExclusiveLite((PERESOURCE)(v2 + 1064), 1u);
    v5 = *(unsigned __int16 **)(v2 + 1272);
    if ( (v5[3] & 1) != 0 )
    {
      v6 = *(_DWORD *)(a1 + 24);
      v7 = *v5;
      v8 = (unsigned int *)((char *)v5 + v7 * (v6 - 1) + 24);
    }
    else
    {
      LOWORD(v7) = *v5;
      v6 = *(_DWORD *)(a1 + 24);
      v8 = (unsigned int *)((char *)v5 + v6);
    }
    if ( (unsigned __int16)v7 > 0x28u )
      v4 = v8[10];
    v9 = v8[8];
    if ( (_DWORD)v9 && (*(_DWORD *)(v2 + 4) & 0x10) == 0 )
    {
      LfsResetUndoTotal(*(_QWORD *)(v2 + 232), v9, -v8[9]);
      v6 = *(_DWORD *)(a1 + 24);
    }
    NtfsFreeRestartTableIndex(v2 + 1064, v6);
    if ( !*(_WORD *)(*(_QWORD *)(v2 + 1272) + 4LL) )
      KeSetEvent((PRKEVENT)(v2 + 5376), 0, 0);
    ExReleaseResourceLite((PERESOURCE)(v2 + 1064));
    v11 = (*(_DWORD *)(a1 + 4) & 0x20000) == 0;
    *(_DWORD *)(a1 + 24) = 0;
    if ( !v11 )
    {
      NtfsReleaseStorageReserveTable(v10, v2);
      *(_DWORD *)(a1 + 4) &= ~0x20000u;
    }
    v12 = *(_QWORD *)(a1 + 136);
    if ( (*(_DWORD *)(v12 + 12) & 8) != 0 && a1 == v12 && !*(_DWORD *)(a1 + 20) )
    {
      NtfsUpdateScbSnapshots(a1);
      LOBYTE(v13) = 1;
      v14 = LfsFlushToLsnWithoutDiskCacheFlush(*(_QWORD *)(v2 + 232), v3, v13, 0LL);
      if ( (unsigned __int16)v7 > 0x28u && v14 != v4 )
        NtfsRaiseLastFlushError(a1);
    }
  }
  NtfsProcessUsnRecordsForCommit(a1);
  if ( (*(_DWORD *)(a1 + 12) & 0x20000000) != 0 )
  {
    NtOfsPostNewLength(a1, *(_QWORD *)(*(_QWORD *)(a1 + 96) + 40LL));
    *(_DWORD *)(a1 + 12) &= ~0x20000000u;
  }
  v15 = *(void **)(a1 + 416);
  if ( v15 )
  {
    TxfCleanupIsoSnapshots(v15);
    *(_QWORD *)(a1 + 416) = 0LL;
  }
  v16 = *(_QWORD **)(a1 + 272);
  while ( v16 != (_QWORD *)(a1 + 272) )
  {
    v17 = (__int64)(v16 - 1);
    v16 = (_QWORD *)*v16;
    if ( NtfsIsRollbackStructForFcb((__int64)v15, v17, 0LL) )
      NtfsProcessRollbackStruct(a1, v18, 1LL);
  }
  if ( *(_QWORD *)(a1 + 408) )
    TxfProcessCancelList(a1, 0LL);
  if ( *(_QWORD *)(a1 + 432) )
    TxfProcessTxfFcbCleanupList(a1, 0LL, 0LL, 0LL);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
  {
    if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
    {
      LODWORD(v19) = *(_DWORD *)(a1 + 24);
      WPP_SF_qD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x21u,
        (__int64)&WPP_085f9131dab43536e6ad3e7a9d48fd03_Traceguids,
        a1,
        v19);
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
    {
      LODWORD(v19) = *(_DWORD *)(a1 + 24);
      WPP_SF_qD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x22u,
        (__int64)&WPP_085f9131dab43536e6ad3e7a9d48fd03_Traceguids,
        a1,
        v19);
    }
  }
}
