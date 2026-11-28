/*
 * XREFs of NtfsCommitCurrentTransaction @ 0x1C0129F20
 * Callers:
 *     NtfsCleanupTransaction @ 0x1C000D474 (NtfsCleanupTransaction.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsUpgradeFileSecurity @ 0x1C002703C (NtfsUpgradeFileSecurity.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C0048318 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsIterateMft @ 0x1C00ADD94 (NtfsIterateMft.c)
 *     NtfsCommitDelayedAllocation @ 0x1C00AEE44 (NtfsCommitDelayedAllocation.c)
 *     NtfsCheckpointAllVolumesWorker @ 0x1C00BA790 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsCheckpointVolume @ 0x1C00BA9B0 (NtfsCheckpointVolume.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00E49C0 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsCommonSetInformation @ 0x1C00F43A0 (NtfsCommonSetInformation.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00F5510 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C00F8F24 (NtfsSetAllocationInfo.c)
 *     NtfsAbortTransaction @ 0x1C01192EC (NtfsAbortTransaction.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129C10 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCommonQueryInformation @ 0x1C012B7B0 (NtfsCommonQueryInformation.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C014E530 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsPerformDismountOnVcb @ 0x1C015238C (NtfsPerformDismountOnVcb.c)
 *     NtfsInitializeQuotaIndex @ 0x1C016D368 (NtfsInitializeQuotaIndex.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01C7280 (NtfsConsolidateAllFileRecords.c)
 *     NtfsPerformHotFix @ 0x1C01E31E0 (NtfsPerformHotFix.c)
 *     NtfsOffloadUpdateScb @ 0x1C01F4A08 (NtfsOffloadUpdateScb.c)
 *     NtfsRearrangeFile @ 0x1C01FBC98 (NtfsRearrangeFile.c)
 *     NtfsShuffleFile @ 0x1C02054C4 (NtfsShuffleFile.c)
 *     NtfsShutdownVolume @ 0x1C02282B0 (NtfsShutdownVolume.c)
 *     TxfRedoRenameStream @ 0x1C0247E0C (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C0253710 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsFreeRestartTableIndex @ 0x1C00020E8 (NtfsFreeRestartTableIndex.c)
 *     TxfProcessCancelList @ 0x1C0019A34 (TxfProcessCancelList.c)
 *     TxfProcessTxfFcbCleanupListInternal @ 0x1C0019C54 (TxfProcessTxfFcbCleanupListInternal.c)
 *     NtfsProcessUsnRecordsForCommit @ 0x1C001F090 (NtfsProcessUsnRecordsForCommit.c)
 *     NtfsIsRollbackStructForFcb @ 0x1C001F354 (NtfsIsRollbackStructForFcb.c)
 *     NtfsReleaseStorageReserveTable @ 0x1C002F2FC (NtfsReleaseStorageReserveTable.c)
 *     WPP_SF_qD @ 0x1C0041848 (WPP_SF_qD.c)
 *     NtfsRaiseLastFlushError @ 0x1C0048930 (NtfsRaiseLastFlushError.c)
 *     NtfsPersistStorageReserveChanges @ 0x1C00AD170 (NtfsPersistStorageReserveChanges.c)
 *     LfsResetUndoTotal @ 0x1C00B9EF0 (LfsResetUndoTotal.c)
 *     NtfsWriteLog @ 0x1C00C5140 (NtfsWriteLog.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C00FB688 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     NtOfsPostNewLength @ 0x1C00FE078 (NtOfsPostNewLength.c)
 *     TxfCleanupIsoSnapshots @ 0x1C0117DD0 (TxfCleanupIsoSnapshots.c)
 *     NtfsProcessRollbackStruct @ 0x1C012A300 (NtfsProcessRollbackStruct.c)
 *     NtfsUpdateScbSnapshots @ 0x1C0147574 (NtfsUpdateScbSnapshots.c)
 */

__int64 __fastcall NtfsCommitCurrentTransaction(__int64 a1)
{
  __int64 v2; // rsi
  __int64 QuadPart; // rbx
  unsigned __int16 *v4; // rcx
  unsigned int v5; // r8d
  int v6; // r15d
  _DWORD *v7; // rdx
  int v8; // r14d
  int v9; // ecx
  __int64 v10; // rcx
  bool v11; // zf
  __int64 v12; // rcx
  int v13; // eax
  _QWORD *v14; // rcx
  _QWORD *v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 result; // rax
  __int64 v19; // rcx
  __int64 v20; // [rsp+20h] [rbp-78h]
  int v21; // [rsp+A0h] [rbp+8h]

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
        (__int64)&WPP_6d1106d66df9314a8b55d94bc2f8176a_Traceguids,
        a1,
        *(_DWORD *)(a1 + 24));
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
    {
      LODWORD(v20) = *(_DWORD *)(a1 + 24);
      WPP_SF_qD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x1Bu,
        (__int64)&WPP_6d1106d66df9314a8b55d94bc2f8176a_Traceguids,
        a1,
        v20);
    }
  }
  if ( *(_DWORD *)(a1 + 24) )
  {
    QuadPart = 0LL;
    if ( (*(_DWORD *)(a1 + 4) & 0x20) != 0 )
      QuadPart = NtfsWriteLog(
                   a1,
                   *(_QWORD *)(v2 + 48),
                   0LL,
                   27,
                   0LL,
                   0,
                   1,
                   (__int64 *)&NtfsLarge0,
                   0,
                   0LL,
                   *(_DWORD *)(a1 + 20),
                   *(int *)(a1 + 20) >> 2,
                   0).QuadPart;
    ExAcquireResourceExclusiveLite((PERESOURCE)(v2 + 1056), 1u);
    v4 = *(unsigned __int16 **)(v2 + 1264);
    if ( (v4[3] & 1) != 0 )
    {
      v5 = *(_DWORD *)(a1 + 24);
      v6 = *v4;
      v7 = (_DWORD *)((char *)v4 + v6 * (v5 - 1) + 24);
    }
    else
    {
      LOWORD(v6) = *v4;
      v5 = *(_DWORD *)(a1 + 24);
      v7 = (_DWORD *)((char *)v4 + v5);
    }
    if ( (unsigned __int16)v6 <= 0x28u )
      v8 = v21;
    else
      v8 = v7[10];
    v9 = v7[8];
    if ( v9 && (*(_DWORD *)(v2 + 4) & 0x10) == 0 )
    {
      LfsResetUndoTotal(*(_QWORD *)(v2 + 232), v9, -v7[9]);
      v5 = *(_DWORD *)(a1 + 24);
    }
    NtfsFreeRestartTableIndex(v2 + 1056, v5);
    if ( !*(_WORD *)(*(_QWORD *)(v2 + 1264) + 4LL) )
      KeSetEvent((PRKEVENT)(v2 + 5304), 0, 0);
    ExReleaseResourceLite((PERESOURCE)(v2 + 1056));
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
      v13 = LfsFlushToLsnWithoutDiskCacheFlush(*(_QWORD *)(v2 + 232), QuadPart, 1, 0LL);
      if ( (unsigned __int16)v6 > 0x28u && v13 != v8 )
        NtfsRaiseLastFlushError(a1);
    }
  }
  NtfsProcessUsnRecordsForCommit(a1);
  if ( (*(_DWORD *)(a1 + 12) & 0x20000000) != 0 )
  {
    NtOfsPostNewLength(a1, *(_QWORD *)(*(_QWORD *)(a1 + 96) + 40LL));
    *(_DWORD *)(a1 + 12) &= ~0x20000000u;
  }
  v14 = *(_QWORD **)(a1 + 416);
  if ( v14 )
  {
    TxfCleanupIsoSnapshots(v14);
    *(_QWORD *)(a1 + 416) = 0LL;
  }
  v15 = *(_QWORD **)(a1 + 272);
  while ( v15 != (_QWORD *)(a1 + 272) )
  {
    v16 = (__int64)(v15 - 1);
    v15 = (_QWORD *)*v15;
    if ( NtfsIsRollbackStructForFcb((__int64)v14, v16, 0LL) )
      NtfsProcessRollbackStruct(v14, v17, 1LL);
  }
  if ( *(_QWORD *)(a1 + 408) )
    TxfProcessCancelList(a1, 0);
  result = a1 + 432;
  v19 = *(_QWORD *)(a1 + 432);
  if ( v19 && v19 != result )
    result = TxfProcessTxfFcbCleanupListInternal(a1, 0, 0LL, 0);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
  {
    if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
    {
      LODWORD(v20) = *(_DWORD *)(a1 + 24);
      result = WPP_SF_qD(
                 *((_QWORD *)WPP_GLOBAL_Control + 3),
                 0x21u,
                 (__int64)&WPP_6d1106d66df9314a8b55d94bc2f8176a_Traceguids,
                 a1,
                 v20);
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
    {
      result = *((unsigned int *)WPP_GLOBAL_Control + 27);
      if ( (result & 0x20) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u && (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
      {
        LODWORD(v20) = *(_DWORD *)(a1 + 24);
        return WPP_SF_qD(
                 *((_QWORD *)WPP_GLOBAL_Control + 3),
                 0x22u,
                 (__int64)&WPP_6d1106d66df9314a8b55d94bc2f8176a_Traceguids,
                 a1,
                 v20);
      }
    }
  }
  return result;
}
