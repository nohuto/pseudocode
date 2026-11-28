/*
 * XREFs of NtfsCommitCurrentTransaction @ 0x1C00D3EA0
 * Callers:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCleanupTransaction @ 0x1C001D1F4 (NtfsCleanupTransaction.c)
 *     NtfsUpgradeFileSecurity @ 0x1C0029C80 (NtfsUpgradeFileSecurity.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C004824C (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsCommitDelayedAllocation @ 0x1C00B4134 (NtfsCommitDelayedAllocation.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00BA630 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsQueryDirectory @ 0x1C00BB800 (NtfsQueryDirectory.c)
 *     NtfsCommonQueryInformation @ 0x1C00D00D0 (NtfsCommonQueryInformation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCheckpointVolume @ 0x1C00D9140 (NtfsCheckpointVolume.c)
 *     NtfsCommonSetInformation @ 0x1C00DB750 (NtfsCommonSetInformation.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00DC890 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C00E06D4 (NtfsSetAllocationInfo.c)
 *     NtfsCheckpointAllVolumesWorker @ 0x1C00E4170 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C01314B0 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsPerformDismountOnVcb @ 0x1C013670C (NtfsPerformDismountOnVcb.c)
 *     NtfsInitializeQuotaIndex @ 0x1C016BE58 (NtfsInitializeQuotaIndex.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01B41E0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsPerformHotFix @ 0x1C01D1A30 (NtfsPerformHotFix.c)
 *     NtfsOffloadUpdateScb @ 0x1C01E2600 (NtfsOffloadUpdateScb.c)
 *     NtfsRearrangeFile @ 0x1C01E93B8 (NtfsRearrangeFile.c)
 *     NtfsShuffleFile @ 0x1C01F2C78 (NtfsShuffleFile.c)
 *     NtfsAbortTransaction @ 0x1C02082AC (NtfsAbortTransaction.c)
 *     NtfsShutdownVolume @ 0x1C021C140 (NtfsShutdownVolume.c)
 *     TxfRedoRenameStream @ 0x1C023CB60 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C0248320 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsProcessUsnRecordsForCommit @ 0x1C000C320 (NtfsProcessUsnRecordsForCommit.c)
 *     NtfsFreeRestartTableIndex @ 0x1C000C5E4 (NtfsFreeRestartTableIndex.c)
 *     TxfProcessCancelList @ 0x1C001B110 (TxfProcessCancelList.c)
 *     TxfProcessTxfFcbCleanupListInternal @ 0x1C002E57C (TxfProcessTxfFcbCleanupListInternal.c)
 *     NtfsIsRollbackStructForFcb @ 0x1C00317DC (NtfsIsRollbackStructForFcb.c)
 *     WPP_SF_qD @ 0x1C003FE2C (WPP_SF_qD.c)
 *     NtfsRaiseLastFlushError @ 0x1C0048864 (NtfsRaiseLastFlushError.c)
 *     NtfsPersistStorageReserveChangesForCommit @ 0x1C00D4280 (NtfsPersistStorageReserveChangesForCommit.c)
 *     NtfsProcessRollbackStruct @ 0x1C00D4770 (NtfsProcessRollbackStruct.c)
 *     NtfsWriteLog @ 0x1C00D4FE0 (NtfsWriteLog.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C00E2834 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     NtfsProcessNewLengthQueue @ 0x1C00E85D4 (NtfsProcessNewLengthQueue.c)
 *     LfsResetUndoTotal @ 0x1C011E7B0 (LfsResetUndoTotal.c)
 *     NtfsUpdateScbSnapshots @ 0x1C0128E0C (NtfsUpdateScbSnapshots.c)
 *     TxfCleanupIsoSnapshots @ 0x1C013A50C (TxfCleanupIsoSnapshots.c)
 */

void __fastcall NtfsCommitCurrentTransaction(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // rbx
  unsigned __int16 *v4; // rcx
  unsigned int v5; // r8d
  int v6; // r15d
  _DWORD *v7; // rdx
  int v8; // r14d
  unsigned int v9; // ecx
  bool v10; // zf
  __int64 v11; // rcx
  __int64 v12; // r8
  int v13; // eax
  void *v14; // rcx
  _QWORD *v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // [rsp+20h] [rbp-78h]
  __int64 v20; // [rsp+A0h] [rbp+8h]

  v2 = *(_QWORD *)(a1 + 64);
  if ( (*(_DWORD *)(a1 + 4) & 0x800000) == 0 )
    NtfsPersistStorageReserveChangesForCommit(a1);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
  {
    if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
    {
      WPP_SF_qD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x1Au,
        (__int64)&WPP_5d4ae52129f839a8be1bd8fb4f86758a_Traceguids,
        a1,
        *(_DWORD *)(a1 + 20));
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
    {
      LODWORD(v19) = *(_DWORD *)(a1 + 20);
      WPP_SF_qD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x1Bu,
        (__int64)&WPP_5d4ae52129f839a8be1bd8fb4f86758a_Traceguids,
        a1,
        v19);
    }
  }
  if ( *(_DWORD *)(a1 + 20) )
  {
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
             *(_DWORD *)(a1 + 16),
             *(int *)(a1 + 16) >> 2,
             0);
    else
      v3 = v20;
    ExAcquireResourceExclusiveLite((PERESOURCE)(v2 + 1048), 1u);
    v4 = *(unsigned __int16 **)(v2 + 1256);
    if ( (v4[3] & 1) != 0 )
    {
      v5 = *(_DWORD *)(a1 + 20);
      v6 = *v4;
      v7 = (_DWORD *)((char *)v4 + v6 * (v5 - 1) + 24);
    }
    else
    {
      LOWORD(v6) = *v4;
      v5 = *(_DWORD *)(a1 + 20);
      v7 = (_DWORD *)((char *)v4 + v5);
    }
    if ( (unsigned __int16)v6 <= 0x28u )
      v8 = v20;
    else
      v8 = v7[10];
    v9 = v7[8];
    if ( v9 && (*(_DWORD *)(v2 + 4) & 0x10) == 0 )
    {
      LfsResetUndoTotal(*(_QWORD *)(v2 + 224), v9, (unsigned int)-v7[9]);
      v5 = *(_DWORD *)(a1 + 20);
    }
    NtfsFreeRestartTableIndex(v2 + 1048, v5);
    if ( !*(_WORD *)(*(_QWORD *)(v2 + 1256) + 4LL) )
      KeSetEvent((PRKEVENT)(v2 + 5288), 0, 0);
    ExReleaseResourceLite((PERESOURCE)(v2 + 1048));
    v10 = (*(_DWORD *)(a1 + 4) & 0x20000) == 0;
    *(_DWORD *)(a1 + 20) = 0;
    if ( !v10 )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v2 + 72) + 168LL), 0);
      *(_DWORD *)(a1 + 4) &= ~0x20000u;
    }
    v11 = *(_QWORD *)(a1 + 104);
    if ( (*(_DWORD *)(v11 + 8) & 8) != 0 && a1 == v11 && !*(_DWORD *)(a1 + 16) )
    {
      NtfsUpdateScbSnapshots(a1);
      LOBYTE(v12) = 1;
      v13 = LfsFlushToLsnWithoutDiskCacheFlush(*(_QWORD *)(v2 + 224), v3, v12, 0LL);
      if ( (unsigned __int16)v6 > 0x28u && v13 != v8 )
        NtfsRaiseLastFlushError(a1);
    }
  }
  NtfsProcessUsnRecordsForCommit(a1);
  if ( (*(_DWORD *)(a1 + 8) & 0x20000000) != 0 )
    NtfsProcessNewLengthQueue(a1, 0LL);
  v14 = *(void **)(a1 + 384);
  if ( v14 )
  {
    TxfCleanupIsoSnapshots(v14);
    *(_QWORD *)(a1 + 384) = 0LL;
  }
  v15 = *(_QWORD **)(a1 + 240);
  while ( v15 != (_QWORD *)(a1 + 240) )
  {
    v16 = (__int64)(v15 - 1);
    v15 = (_QWORD *)*v15;
    if ( NtfsIsRollbackStructForFcb((__int64)v14, v16, 0LL) )
      NtfsProcessRollbackStruct(a1, v17, 1LL);
  }
  if ( *(_QWORD *)(a1 + 376) )
    TxfProcessCancelList(a1, 0);
  v18 = *(_QWORD *)(a1 + 400);
  if ( v18 && v18 != a1 + 400 )
    TxfProcessTxfFcbCleanupListInternal(a1, 0, 0LL, 0);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
  {
    if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
    {
      LODWORD(v19) = *(_DWORD *)(a1 + 20);
      WPP_SF_qD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x21u,
        (__int64)&WPP_5d4ae52129f839a8be1bd8fb4f86758a_Traceguids,
        a1,
        v19);
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
    {
      LODWORD(v19) = *(_DWORD *)(a1 + 20);
      WPP_SF_qD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x22u,
        (__int64)&WPP_5d4ae52129f839a8be1bd8fb4f86758a_Traceguids,
        a1,
        v19);
    }
  }
}
