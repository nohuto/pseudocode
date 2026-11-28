/*
 * XREFs of NtfsCommitCurrentTransaction @ 0x1C0117380
 * Callers:
 *     NtfsCleanupTransaction @ 0x1C0015604 (NtfsCleanupTransaction.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0019610 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsUpgradeFileSecurity @ 0x1C002729C (NtfsUpgradeFileSecurity.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C00488D8 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsIterateMft @ 0x1C00AD890 (NtfsIterateMft.c)
 *     NtfsCommitDelayedAllocation @ 0x1C00AE944 (NtfsCommitDelayedAllocation.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C00C21F0 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsCheckpointVolume @ 0x1C00C5C8C (NtfsCheckpointVolume.c)
 *     NtfsCheckpointAllVolumesWorker @ 0x1C00C9330 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsSetAllocationInfo @ 0x1C00E2854 (NtfsSetAllocationInfo.c)
 *     NtfsCommonSetInformation @ 0x1C00E3C60 (NtfsCommonSetInformation.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00E4CA0 (NtfsSetEndOfFileInfo.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C0109B10 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0117070 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCommonQueryInformation @ 0x1C0118F90 (NtfsCommonQueryInformation.c)
 *     NtfsAbortTransaction @ 0x1C0122BCC (NtfsAbortTransaction.c)
 *     NtfsPerformDismountOnVcb @ 0x1C0150EDC (NtfsPerformDismountOnVcb.c)
 *     NtfsInitializeQuotaIndex @ 0x1C0173E00 (NtfsInitializeQuotaIndex.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01C8140 (NtfsConsolidateAllFileRecords.c)
 *     NtfsPerformHotFix @ 0x1C01E40A0 (NtfsPerformHotFix.c)
 *     NtfsOffloadUpdateScb @ 0x1C01F51C8 (NtfsOffloadUpdateScb.c)
 *     NtfsRearrangeFile @ 0x1C01FC40C (NtfsRearrangeFile.c)
 *     NtfsShuffleFile @ 0x1C0205C30 (NtfsShuffleFile.c)
 *     NtfsShutdownVolume @ 0x1C0228A20 (NtfsShutdownVolume.c)
 *     TxfRedoRenameStream @ 0x1C0248444 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C0253D48 (TxfUndoRenameStream.c)
 * Callees:
 *     TxfProcessCancelList @ 0x1C000A724 (TxfProcessCancelList.c)
 *     TxfProcessTxfFcbCleanupListInternal @ 0x1C000A944 (TxfProcessTxfFcbCleanupListInternal.c)
 *     NtfsProcessUsnRecordsForCommit @ 0x1C0019310 (NtfsProcessUsnRecordsForCommit.c)
 *     NtfsIsRollbackStructForFcb @ 0x1C00195D4 (NtfsIsRollbackStructForFcb.c)
 *     NtfsFreeRestartTableIndex @ 0x1C0024474 (NtfsFreeRestartTableIndex.c)
 *     NtfsReleaseStorageReserveTable @ 0x1C002F9C0 (NtfsReleaseStorageReserveTable.c)
 *     WPP_SF_qD @ 0x1C0041E08 (WPP_SF_qD.c)
 *     NtfsRaiseLastFlushError @ 0x1C0048EF0 (NtfsRaiseLastFlushError.c)
 *     TxfCleanupIsoSnapshots @ 0x1C00E0770 (TxfCleanupIsoSnapshots.c)
 *     NtfsWriteLog @ 0x1C00EA410 (NtfsWriteLog.c)
 *     NtfsPersistStorageReserveChangesForCommit @ 0x1C01176C0 (NtfsPersistStorageReserveChangesForCommit.c)
 *     NtfsProcessRollbackStruct @ 0x1C0117AE0 (NtfsProcessRollbackStruct.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C012B168 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     NtOfsPostNewLength @ 0x1C012E2D8 (NtOfsPostNewLength.c)
 *     LfsResetUndoTotal @ 0x1C013BCA0 (LfsResetUndoTotal.c)
 *     NtfsUpdateScbSnapshots @ 0x1C0145F94 (NtfsUpdateScbSnapshots.c)
 */

__int64 __fastcall NtfsCommitCurrentTransaction(__int64 a1)
{
  __int64 v2; // rsi
  _QWORD *v3; // rcx
  _QWORD *v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 result; // rax
  __int64 v8; // rcx
  char v9; // r14
  LARGE_INTEGER v10; // rbx
  unsigned __int16 *v11; // rcx
  int v12; // r9d
  unsigned int v13; // edx
  _DWORD *v14; // r8
  int v15; // r15d
  unsigned int v16; // ecx
  __int64 v17; // rcx
  bool v18; // zf
  __int64 v19; // rcx
  __int64 v20; // r8
  int v21; // eax
  __int64 v22; // [rsp+20h] [rbp-78h]
  int v23; // [rsp+A0h] [rbp+8h]

  v2 = *(_QWORD *)(a1 + 96);
  if ( (*(_DWORD *)(a1 + 4) & 0x800000) == 0 )
    NtfsPersistStorageReserveChangesForCommit();
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
  {
    if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
    {
      WPP_SF_qD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x1Au,
        (__int64)&WPP_267d9250b90834c9d40017d6839509a1_Traceguids,
        a1,
        *(_DWORD *)(a1 + 20));
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
    {
      LODWORD(v22) = *(_DWORD *)(a1 + 20);
      WPP_SF_qD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x1Bu,
        (__int64)&WPP_267d9250b90834c9d40017d6839509a1_Traceguids,
        a1,
        v22);
    }
  }
  if ( *(_DWORD *)(a1 + 20) )
  {
    v9 = 0;
    v10.QuadPart = 0LL;
    if ( (*(_DWORD *)(a1 + 4) & 0x20) != 0 )
      v10 = NtfsWriteLog(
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
              *(_DWORD *)(a1 + 16),
              *(int *)(a1 + 16) >> 2,
              0);
    ExAcquireResourceExclusiveLite((PERESOURCE)(v2 + 1056), 1u);
    v11 = *(unsigned __int16 **)(v2 + 1264);
    if ( (v11[3] & 1) != 0 )
    {
      v13 = *(_DWORD *)(a1 + 20);
      v12 = *v11;
      v14 = (_DWORD *)((char *)v11 + v12 * (v13 - 1) + 24);
    }
    else
    {
      LOWORD(v12) = *v11;
      v13 = *(_DWORD *)(a1 + 20);
      v14 = (_DWORD *)((char *)v11 + v13);
    }
    if ( (unsigned __int16)v12 > 0x28u )
    {
      v15 = v14[10];
    }
    else
    {
      v15 = v23;
      v9 = 1;
    }
    v16 = v14[8];
    if ( v16 && (*(_DWORD *)(v2 + 4) & 0x10) == 0 )
    {
      LfsResetUndoTotal(*(_QWORD *)(v2 + 232), v16, (unsigned int)-v14[9]);
      v13 = *(_DWORD *)(a1 + 20);
    }
    NtfsFreeRestartTableIndex(v2 + 1056, v13);
    if ( !*(_WORD *)(*(_QWORD *)(v2 + 1264) + 4LL) )
      KeSetEvent((PRKEVENT)(v2 + 5304), 0, 0);
    ExReleaseResourceLite((PERESOURCE)(v2 + 1056));
    v18 = (*(_DWORD *)(a1 + 4) & 0x20000) == 0;
    *(_DWORD *)(a1 + 20) = 0;
    if ( !v18 )
    {
      NtfsReleaseStorageReserveTable(v17, v2);
      *(_DWORD *)(a1 + 4) &= ~0x20000u;
    }
    v19 = *(_QWORD *)(a1 + 136);
    if ( (*(_DWORD *)(v19 + 8) & 8) != 0 && a1 == v19 && !*(_DWORD *)(a1 + 16) )
    {
      NtfsUpdateScbSnapshots(a1);
      LOBYTE(v20) = 1;
      v21 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))LfsFlushToLsnWithoutDiskCacheFlush)(
              *(_QWORD *)(v2 + 232),
              (LARGE_INTEGER)v10.QuadPart,
              v20,
              0LL);
      if ( !v9 && v21 != v15 )
        NtfsRaiseLastFlushError(a1);
    }
  }
  NtfsProcessUsnRecordsForCommit(a1);
  if ( (*(_DWORD *)(a1 + 8) & 0x20000000) != 0 )
  {
    NtOfsPostNewLength(a1, *(_QWORD *)(*(_QWORD *)(a1 + 96) + 40LL));
    *(_DWORD *)(a1 + 8) &= ~0x20000000u;
  }
  v3 = *(_QWORD **)(a1 + 416);
  if ( v3 )
  {
    TxfCleanupIsoSnapshots(v3);
    *(_QWORD *)(a1 + 416) = 0LL;
  }
  v4 = *(_QWORD **)(a1 + 272);
  while ( v4 != (_QWORD *)(a1 + 272) )
  {
    v5 = (__int64)(v4 - 1);
    v4 = (_QWORD *)*v4;
    if ( NtfsIsRollbackStructForFcb((__int64)v3, v5, 0LL) )
      NtfsProcessRollbackStruct(v3, v6, 1LL);
  }
  if ( *(_QWORD *)(a1 + 408) )
    TxfProcessCancelList(a1, 0);
  result = a1 + 432;
  v8 = *(_QWORD *)(a1 + 432);
  if ( v8 && v8 != result )
    result = TxfProcessTxfFcbCleanupListInternal(a1, 0, 0LL, 0);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
  {
    if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
    {
      LODWORD(v22) = *(_DWORD *)(a1 + 20);
      result = WPP_SF_qD(
                 *((_QWORD *)WPP_GLOBAL_Control + 3),
                 0x21u,
                 (__int64)&WPP_267d9250b90834c9d40017d6839509a1_Traceguids,
                 a1,
                 v22);
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
    {
      result = *((unsigned int *)WPP_GLOBAL_Control + 27);
      if ( (result & 0x20) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
      {
        LODWORD(v22) = *(_DWORD *)(a1 + 20);
        return WPP_SF_qD(
                 *((_QWORD *)WPP_GLOBAL_Control + 3),
                 0x22u,
                 (__int64)&WPP_267d9250b90834c9d40017d6839509a1_Traceguids,
                 a1,
                 v22);
      }
    }
  }
  return result;
}
