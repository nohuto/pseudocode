/*
 * XREFs of NtfsCompleteLargeAllocation @ 0x1C0204E6C
 * Callers:
 *     NtfsCommonCreate @ 0x1C00E9B60 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C0003CB0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseAllResources @ 0x1C0016C1C (NtfsReleaseAllResources.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0017BB8 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0146F9C (NtfsCheckpointCurrentTransaction.c)
 *     TxfCleanupIsoSnapshots @ 0x1C016DA9C (TxfCleanupIsoSnapshots.c)
 *     TxfRestoreIsoSnapshots @ 0x1C025BB6C (TxfRestoreIsoSnapshots.c)
 */

__int64 __fastcall NtfsCompleteLargeAllocation(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, char a6)
{
  _QWORD *v10; // r14
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rcx
  unsigned __int32 v14; // eax
  int v15; // edi
  __int64 v16; // rdx
  _FILE_OBJECT *v17; // rbx
  __int64 FileInformation; // [rsp+50h] [rbp+8h] BYREF

  NtfsCheckpointCurrentTransaction(a1);
  v10 = *(_QWORD **)(a1 + 416);
  *(_QWORD *)(a1 + 416) = 0LL;
  NtfsReleaseAllResources(a1, v11, v12);
  NtfsPurgeFileRecordCache(a1);
  *(_DWORD *)(a1 + 4) |= 0x200u;
  v13 = *(_QWORD *)(a2 + 184);
  FileInformation = *(_QWORD *)(a2 + 88);
  v14 = IoSetInformation(*(PFILE_OBJECT *)(v13 + 48), FileAllocationInformation, 8u, &FileInformation);
  v15 = v14;
  if ( NtfsStatusDebugFlags
    && v14 != 294
    && v14
    && v14 - 298 > 1
    && v14 < 0xFFFFFFED
    && v14 != -1073741608
    && v14 != -1073741802
    && v14 + 2147483643 > 1
    && v14 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(a1, v14, 676361LL);
  }
  *(_DWORD *)(a1 + 4) &= ~0x200u;
  if ( v15 < 0 )
  {
    v17 = *(_FILE_OBJECT **)(*(_QWORD *)(a2 + 184) + 48LL);
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    IoCancelFileOpen(*(PDEVICE_OBJECT *)(*((_QWORD *)v17 + 2) + 8LL), v17);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    TxfRestoreIsoSnapshots(v10);
  }
  else
  {
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a4 + 168), 0LL, 5);
    TxfCleanupIsoSnapshots(v10);
    v16 = a5;
    if ( (*(_DWORD *)(a5 + 4) & 2) != 0 )
    {
      if ( a3 )
      {
        ++*(_WORD *)(*(_QWORD *)(a4 + 168) + 188LL);
        if ( (*(_DWORD *)(a3 + 4) & 1) != 0 )
          _InterlockedAnd((volatile signed __int32 *)(a3 + 4), 0xFFFFFFFE);
        if ( (*(_BYTE *)(*(_QWORD *)(a3 + 192) + 65LL) & 3) != 0 )
          *(_DWORD *)(*(_QWORD *)(a4 + 168) + 4LL) &= ~0x20u;
      }
    }
    else if ( (*(_DWORD *)(a4 + 184) & 2) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)(a4 + 184), 0xFFFFFFFD);
    }
    if ( (a6 & 4) != 0 && (*(_DWORD *)(v16 + 4) & 0x40000) == 0 )
      _InterlockedOr((volatile signed __int32 *)(v16 + 4), 0x40000u);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a4 + 168), 0);
  }
  return (unsigned int)v15;
}
