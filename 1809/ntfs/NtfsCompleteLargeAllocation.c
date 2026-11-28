/*
 * XREFs of NtfsCompleteLargeAllocation @ 0x1C013A26C
 * Callers:
 *     NtfsCommonCreate @ 0x1C00D0EA0 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseAllResources @ 0x1C00114C8 (NtfsReleaseAllResources.c)
 *     NtfsPurgeFileRecordCache @ 0x1C00121D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0017740 (NtfsAcquireExclusiveFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     TxfCleanupIsoSnapshots @ 0x1C013A50C (TxfCleanupIsoSnapshots.c)
 *     TxfRestoreIsoSnapshots @ 0x1C0226744 (TxfRestoreIsoSnapshots.c)
 */

__int64 __fastcall NtfsCompleteLargeAllocation(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, char a6)
{
  void *v10; // r14
  __int64 v11; // rcx
  unsigned __int32 v12; // eax
  int v13; // ebp
  __int64 v14; // rdx
  _FILE_OBJECT *v15; // rbx
  __int64 FileInformation; // [rsp+40h] [rbp+8h] BYREF

  NtfsCheckpointCurrentTransaction(a1);
  v10 = *(void **)(a1 + 384);
  *(_QWORD *)(a1 + 384) = 0LL;
  NtfsReleaseAllResources(a1);
  NtfsPurgeFileRecordCache(a1);
  *(_DWORD *)(a1 + 4) |= 0x200u;
  v11 = *(_QWORD *)(a2 + 184);
  FileInformation = *(_QWORD *)(a2 + 88);
  v12 = IoSetInformation(*(PFILE_OBJECT *)(v11 + 48), FileAllocationInformation, 8u, &FileInformation);
  v13 = v12;
  if ( NtfsStatusDebugFlags && v12 )
    NtfsStatusTraceAndDebugInternal(a1, v12, 675816LL);
  *(_DWORD *)(a1 + 4) &= ~0x200u;
  if ( v13 < 0 )
  {
    v15 = *(_FILE_OBJECT **)(*(_QWORD *)(a2 + 184) + 48LL);
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    IoCancelFileOpen(*(PDEVICE_OBJECT *)(*((_QWORD *)v15 + 2) + 8LL), v15);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    TxfRestoreIsoSnapshots(v10);
  }
  else
  {
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a4 + 168), 0LL, 5);
    TxfCleanupIsoSnapshots(v10);
    v14 = a5;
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
    if ( (a6 & 4) != 0 && (*(_DWORD *)(v14 + 4) & 0x40000) == 0 )
      _InterlockedOr((volatile signed __int32 *)(v14 + 4), 0x40000u);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a4 + 168), 0);
  }
  return (unsigned int)v13;
}
