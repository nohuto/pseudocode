/*
 * XREFs of NtfsCommitCurrentTransaction @ 0x1C00EE240
 * Callers:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCommonRead @ 0x1C000CE60 (NtfsCommonRead.c)
 *     NtfsCleanupTransaction @ 0x1C001615C (NtfsCleanupTransaction.c)
 *     NtfsUpgradeFileSecurity @ 0x1C002D3E0 (NtfsUpgradeFileSecurity.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C004B744 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsIterateMft @ 0x1C00CC7E8 (NtfsIterateMft.c)
 *     NtfsQueryDirectory @ 0x1C00DE960 (NtfsQueryDirectory.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00E2AC0 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsCommonQueryInformation @ 0x1C00E7C70 (NtfsCommonQueryInformation.c)
 *     NtfsCommonCreate @ 0x1C00EA6A0 (NtfsCommonCreate.c)
 *     NtfsCheckpointAllVolumesWorker @ 0x1C00FD9D0 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsCheckpointVolume @ 0x1C010A290 (NtfsCheckpointVolume.c)
 *     NtfsSetAllocationInfo @ 0x1C010C88C (NtfsSetAllocationInfo.c)
 *     NtfsCommonSetInformation @ 0x1C010DC70 (NtfsCommonSetInformation.c)
 *     NtfsSetEndOfFileInfo @ 0x1C010EDD0 (NtfsSetEndOfFileInfo.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C011726C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C015EB10 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsPerformDismountOnVcb @ 0x1C01698BC (NtfsPerformDismountOnVcb.c)
 *     NtfsAbortTransaction @ 0x1C0177E70 (NtfsAbortTransaction.c)
 *     NtfsInitializeQuotaIndex @ 0x1C019A4AC (NtfsInitializeQuotaIndex.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01EF210 (NtfsConsolidateAllFileRecords.c)
 *     NtfsPerformHotFix @ 0x1C020B130 (NtfsPerformHotFix.c)
 *     NtfsOffloadUpdateScb @ 0x1C021B39C (NtfsOffloadUpdateScb.c)
 *     NtfsRearrangeFile @ 0x1C0221328 (NtfsRearrangeFile.c)
 *     NtfsShuffleFile @ 0x1C022AE9C (NtfsShuffleFile.c)
 *     NtfsShutdownVolume @ 0x1C0252BB4 (NtfsShutdownVolume.c)
 *     TxfRedoRenameStream @ 0x1C0273E14 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C027F838 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsProcessUsnRecordsForCommit @ 0x1C0005AE0 (NtfsProcessUsnRecordsForCommit.c)
 *     NtfsIsRollbackStructForFcb @ 0x1C0005DA4 (NtfsIsRollbackStructForFcb.c)
 *     TxfProcessCancelList @ 0x1C0008320 (TxfProcessCancelList.c)
 *     TxfProcessTxfFcbCleanupList @ 0x1C0008848 (TxfProcessTxfFcbCleanupList.c)
 *     NtfsFreeRestartTableIndex @ 0x1C0022BA8 (NtfsFreeRestartTableIndex.c)
 *     NtfsReleaseStorageReserveTable @ 0x1C0033948 (NtfsReleaseStorageReserveTable.c)
 *     WPP_SF_qD @ 0x1C0044584 (WPP_SF_qD.c)
 *     NtfsRaiseLastFlushError @ 0x1C004BDC4 (NtfsRaiseLastFlushError.c)
 *     NtfsPersistStorageReserveChangesForCommit @ 0x1C00EE570 (NtfsPersistStorageReserveChangesForCommit.c)
 *     NtfsProcessRollbackStruct @ 0x1C00EE9D0 (NtfsProcessRollbackStruct.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C00FF5D4 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     NtOfsPostNewLength @ 0x1C0100794 (NtOfsPostNewLength.c)
 *     NtfsWriteLog @ 0x1C0105C80 (NtfsWriteLog.c)
 *     LfsResetUndoTotal @ 0x1C014C300 (LfsResetUndoTotal.c)
 *     NtfsUpdateScbSnapshots @ 0x1C015A9F8 (NtfsUpdateScbSnapshots.c)
 *     TxfCleanupIsoSnapshots @ 0x1C016D31C (TxfCleanupIsoSnapshots.c)
 */

void __fastcall NtfsCommitCurrentTransaction(__int64 a1)
{
  __int64 v2; // rsi
  void *v3; // rcx
  _QWORD *v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rdx
  char v7; // r14
  __int64 v8; // rbx
  unsigned int v9; // r15d
  unsigned __int16 *v10; // rdx
  int v11; // r9d
  unsigned int v12; // ecx
  unsigned int *v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx
  bool v16; // zf
  __int64 v17; // rcx
  __int64 v18; // r8
  int v19; // eax
  __int64 v20; // [rsp+20h] [rbp-78h]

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
        (__int64)&WPP_ef5054d28526351da694bf3cbba02bb2_Traceguids,
        a1,
        *(_DWORD *)(a1 + 20));
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
    {
      LODWORD(v20) = *(_DWORD *)(a1 + 20);
      WPP_SF_qD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x1Bu,
        (__int64)&WPP_ef5054d28526351da694bf3cbba02bb2_Traceguids,
        a1,
        v20);
    }
  }
  if ( *(_DWORD *)(a1 + 20) )
  {
    v7 = 0;
    v8 = 0LL;
    v9 = 0;
    if ( (*(_DWORD *)(a1 + 4) & 0x20) != 0 )
      v8 = NtfsWriteLog(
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
    ExAcquireResourceExclusiveLite((PERESOURCE)(v2 + 1064), 1u);
    v10 = *(unsigned __int16 **)(v2 + 1272);
    if ( (v10[3] & 1) != 0 )
    {
      v12 = *(_DWORD *)(a1 + 20);
      v11 = *v10;
      v13 = (unsigned int *)((char *)v10 + v11 * (v12 - 1) + 24);
    }
    else
    {
      LOWORD(v11) = *v10;
      v12 = *(_DWORD *)(a1 + 20);
      v13 = (unsigned int *)((char *)v10 + v12);
    }
    if ( (unsigned __int16)v11 > 0x28u )
      v9 = v13[10];
    else
      v7 = 1;
    v14 = v13[8];
    if ( (_DWORD)v14 && (*(_DWORD *)(v2 + 4) & 0x10) == 0 )
    {
      LfsResetUndoTotal(*(_QWORD *)(v2 + 232), v14, -v13[9]);
      v12 = *(_DWORD *)(a1 + 20);
    }
    NtfsFreeRestartTableIndex(v2 + 1064, v12);
    if ( !*(_WORD *)(*(_QWORD *)(v2 + 1272) + 4LL) )
      KeSetEvent((PRKEVENT)(v2 + 5376), 0, 0);
    ExReleaseResourceLite((PERESOURCE)(v2 + 1064));
    v16 = (*(_DWORD *)(a1 + 4) & 0x20000) == 0;
    *(_DWORD *)(a1 + 20) = 0;
    if ( !v16 )
    {
      NtfsReleaseStorageReserveTable(v15, v2);
      *(_DWORD *)(a1 + 4) &= ~0x20000u;
    }
    v17 = *(_QWORD *)(a1 + 136);
    if ( (*(_DWORD *)(v17 + 8) & 8) != 0 && a1 == v17 && !*(_DWORD *)(a1 + 16) )
    {
      NtfsUpdateScbSnapshots(a1);
      LOBYTE(v18) = 1;
      v19 = LfsFlushToLsnWithoutDiskCacheFlush(*(_QWORD *)(v2 + 232), v8, v18, 0LL);
      if ( !v7 && v19 != v9 )
        NtfsRaiseLastFlushError(a1);
    }
  }
  NtfsProcessUsnRecordsForCommit(a1);
  if ( (*(_DWORD *)(a1 + 8) & 0x20000000) != 0 )
  {
    NtOfsPostNewLength(a1, *(_QWORD *)(*(_QWORD *)(a1 + 96) + 40LL));
    *(_DWORD *)(a1 + 8) &= ~0x20000000u;
  }
  v3 = *(void **)(a1 + 416);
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
      NtfsProcessRollbackStruct(a1, v6, 1LL);
  }
  if ( *(_QWORD *)(a1 + 408) )
    TxfProcessCancelList(a1, 0LL);
  if ( *(_QWORD *)(a1 + 432) )
    TxfProcessTxfFcbCleanupList(a1, 0LL, 0LL, 0LL);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
  {
    if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
    {
      LODWORD(v20) = *(_DWORD *)(a1 + 20);
      WPP_SF_qD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x21u,
        (__int64)&WPP_ef5054d28526351da694bf3cbba02bb2_Traceguids,
        a1,
        v20);
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
    {
      LODWORD(v20) = *(_DWORD *)(a1 + 20);
      WPP_SF_qD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x22u,
        (__int64)&WPP_ef5054d28526351da694bf3cbba02bb2_Traceguids,
        a1,
        v20);
    }
  }
}
