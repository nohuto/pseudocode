/*
 * XREFs of NtfsCommitCurrentTransaction @ 0x1C0104440
 * Callers:
 *     NtfsCleanupTransaction @ 0x1C000D408 (NtfsCleanupTransaction.c)
 *     NtfsCommonWrite @ 0x1C000E7A0 (NtfsCommonWrite.c)
 *     NtfsCommonRead @ 0x1C0016540 (NtfsCommonRead.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsUpgradeFileSecurity @ 0x1C0026C44 (NtfsUpgradeFileSecurity.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C00441B8 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsCheckpointAllVolumesWorker @ 0x1C00ADB50 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsSetAllocationInfo @ 0x1C00BD950 (NtfsSetAllocationInfo.c)
 *     NtfsCommonSetInformation @ 0x1C00BEB00 (NtfsCommonSetInformation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCheckpointVolume @ 0x1C00C7130 (NtfsCheckpointVolume.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00D0B54 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsQueryDirectory @ 0x1C00D1BC0 (NtfsQueryDirectory.c)
 *     NtfsCommonQueryInformation @ 0x1C0100020 (NtfsCommonQueryInformation.c)
 *     NtfsCommonCreate @ 0x1C0100F00 (NtfsCommonCreate.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C011A1C4 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsPerformDismountOnVcb @ 0x1C0126ED0 (NtfsPerformDismountOnVcb.c)
 *     NtfsCommitDelayedAllocation @ 0x1C0137CF0 (NtfsCommitDelayedAllocation.c)
 *     NtfsInitializeQuotaIndex @ 0x1C0145EE8 (NtfsInitializeQuotaIndex.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C0199160 (NtfsConsolidateAllFileRecords.c)
 *     NtfsPerformHotFix @ 0x1C01B56C0 (NtfsPerformHotFix.c)
 *     NtfsOffloadUpdateScb @ 0x1C01C449C (NtfsOffloadUpdateScb.c)
 *     NtfsAbortTransaction @ 0x1C01E3CAC (NtfsAbortTransaction.c)
 *     NtfsShutdownVolume @ 0x1C01F6780 (NtfsShutdownVolume.c)
 *     TxfRedoRenameStream @ 0x1C0213220 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C021E4F8 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsProcessUsnRecordsForCommit @ 0x1C001B1A0 (NtfsProcessUsnRecordsForCommit.c)
 *     TxfProcessCancelList @ 0x1C001E53C (TxfProcessCancelList.c)
 *     NtfsFreeRestartTableIndex @ 0x1C001ED74 (NtfsFreeRestartTableIndex.c)
 *     TxfProcessTxfFcbCleanupListInternal @ 0x1C002A8E0 (TxfProcessTxfFcbCleanupListInternal.c)
 *     NtfsIsRollbackStructForFcb @ 0x1C002C9BC (NtfsIsRollbackStructForFcb.c)
 *     WPP_SF_qD @ 0x1C003D140 (WPP_SF_qD.c)
 *     NtfsRaiseLastFlushError @ 0x1C0044704 (NtfsRaiseLastFlushError.c)
 *     NtfsUpdateScbSnapshots @ 0x1C00BE858 (NtfsUpdateScbSnapshots.c)
 *     NtfsWriteLog @ 0x1C00C2CB0 (NtfsWriteLog.c)
 *     NtfsProcessNewLengthQueue @ 0x1C00CAE18 (NtfsProcessNewLengthQueue.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C00CB268 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     NtfsProcessRollbackStruct @ 0x1C010474C (NtfsProcessRollbackStruct.c)
 *     LfsResetUndoTotal @ 0x1C010D9F0 (LfsResetUndoTotal.c)
 *     TxfCleanupIsoSnapshots @ 0x1C012A62C (TxfCleanupIsoSnapshots.c)
 */

void __fastcall NtfsCommitCurrentTransaction(__int64 a1)
{
  __int64 v1; // rsi
  LARGE_INTEGER v3; // rbx
  unsigned __int16 *v4; // rcx
  unsigned int v5; // r8d
  int v6; // r15d
  _DWORD *v7; // rdx
  DWORD LowPart; // ebp
  unsigned int v9; // ecx
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // eax
  void *v13; // rcx
  _QWORD *v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // [rsp+20h] [rbp-78h]
  LARGE_INTEGER v19; // [rsp+A0h] [rbp+8h]

  v1 = *(_QWORD *)(a1 + 64);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
  {
    WPP_SF_qD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x1Au,
      (__int64)&WPP_bf4fc0fa3a2a3d1a3331aba471b19804_Traceguids,
      a1,
      *(_DWORD *)(a1 + 24));
  }
  if ( *(_DWORD *)(a1 + 24) )
  {
    if ( (*(_DWORD *)(a1 + 4) & 0x20) != 0 )
      v3 = NtfsWriteLog(
             a1,
             *(_QWORD *)(v1 + 48),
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
             0);
    else
      v3 = v19;
    ExAcquireResourceExclusiveLite((PERESOURCE)(v1 + 1048), 1u);
    v4 = *(unsigned __int16 **)(v1 + 1256);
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
      LowPart = v19.LowPart;
    else
      LowPart = v7[10];
    v9 = v7[8];
    if ( v9 && (*(_DWORD *)(v1 + 4) & 0x10) == 0 )
    {
      LfsResetUndoTotal(*(_QWORD *)(v1 + 224), v9, (unsigned int)-v7[9]);
      v5 = *(_DWORD *)(a1 + 24);
    }
    NtfsFreeRestartTableIndex(v1 + 1048, v5);
    if ( !*(_WORD *)(*(_QWORD *)(v1 + 1256) + 4LL) )
      KeSetEvent((PRKEVENT)(v1 + 5008), 0, 0);
    ExReleaseResourceLite((PERESOURCE)(v1 + 1048));
    v11 = *(_QWORD *)(a1 + 104);
    *(_DWORD *)(a1 + 24) = 0;
    if ( (*(_DWORD *)(v11 + 8) & 8) != 0 && a1 == v11 && !*(_DWORD *)(a1 + 20) )
    {
      NtfsUpdateScbSnapshots(a1, v10);
      v12 = LfsFlushToLsnWithoutDiskCacheFlush(*(_QWORD *)(v1 + 224), v3.QuadPart, 1, 0LL);
      if ( (unsigned __int16)v6 > 0x28u && v12 != LowPart )
        NtfsRaiseLastFlushError(a1);
    }
  }
  NtfsProcessUsnRecordsForCommit(a1);
  if ( (*(_DWORD *)(a1 + 8) & 0x20000000) != 0 )
    NtfsProcessNewLengthQueue(a1, 0);
  v13 = *(void **)(a1 + 384);
  if ( v13 )
  {
    TxfCleanupIsoSnapshots(v13);
    *(_QWORD *)(a1 + 384) = 0LL;
  }
  v14 = *(_QWORD **)(a1 + 240);
  while ( v14 != (_QWORD *)(a1 + 240) )
  {
    v15 = (__int64)(v14 - 1);
    v14 = (_QWORD *)*v14;
    if ( NtfsIsRollbackStructForFcb((__int64)v13, v15, 0LL) )
      NtfsProcessRollbackStruct(v13, v16, 1LL);
  }
  if ( *(_QWORD *)(a1 + 376) )
    TxfProcessCancelList(a1, 0);
  v17 = *(_QWORD *)(a1 + 400);
  if ( v17 && v17 != a1 + 400 )
    TxfProcessTxfFcbCleanupListInternal(a1, 0, 0LL, 0);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
  {
    LODWORD(v18) = *(_DWORD *)(a1 + 24);
    WPP_SF_qD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x20u,
      (__int64)&WPP_bf4fc0fa3a2a3d1a3331aba471b19804_Traceguids,
      a1,
      v18);
  }
}
