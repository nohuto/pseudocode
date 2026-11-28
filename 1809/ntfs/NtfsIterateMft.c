/*
 * XREFs of NtfsIterateMft @ 0x1C01FA834
 * Callers:
 *     NtfsCleanQuotaFileMetadata @ 0x1C004B0DC (NtfsCleanQuotaFileMetadata.c)
 *     NtfsEnumerateUsnData @ 0x1C01DE674 (NtfsEnumerateUsnData.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C01DECD4 (NtfsFindFilesOwnedBySid.c)
 *     NtfsLookupStreamFromCluster @ 0x1C01E1D48 (NtfsLookupStreamFromCluster.c)
 *     NtfsQueryFileLayout @ 0x1C01E4E64 (NtfsQueryFileLayout.c)
 *     NtfsCleanMftMetadata @ 0x1C01FA77C (NtfsCleanMftMetadata.c)
 *     NtfsRepairQuotaIndex @ 0x1C01FFAE0 (NtfsRepairQuotaIndex.c)
 *     NtfsDeleteStorageReserve @ 0x1C021D314 (NtfsDeleteStorageReserve.c)
 *     NtfsRepairStorageReserve @ 0x1C021DF70 (NtfsRepairStorageReserve.c)
 *     NtfsDeleteUsnSpecial @ 0x1C0249900 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C00121D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsPerformPrefetch @ 0x1C001325C (NtfsPerformPrefetch.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0031A70 (_guard_dispatch_icall_nop.c)
 *     NtfsAcquireSharedVcb @ 0x1C00D3A10 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsTeardownStructures @ 0x1C00F8760 (NtfsTeardownStructures.c)
 *     NtfsTryOpenFcb @ 0x1C013D558 (NtfsTryOpenFcb.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01FA028 (NtfsCheckpointForLogFileFull.c)
 */

__int64 __fastcall NtfsIterateMft(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        char a4,
        __int64 (__fastcall *a5)(__int64, __int64, __int64),
        __int64 a6)
{
  unsigned int v10; // ebx
  __int64 v11; // r8
  __int64 v12; // rax
  int v13; // eax
  __int64 v14; // rdx
  unsigned int v15; // r8d
  __int64 v16; // rsi
  int v17; // eax
  char v19; // [rsp+30h] [rbp-58h]
  char v20; // [rsp+31h] [rbp-57h]
  int v21; // [rsp+34h] [rbp-54h]
  int v22; // [rsp+34h] [rbp-54h]
  int v23; // [rsp+38h] [rbp-50h]
  __int64 v24; // [rsp+A0h] [rbp+18h] BYREF

  v24 = 0LL;
  v19 = 0;
  v20 = 0;
  v23 = 0x40000 - ((*(_DWORD *)a3 << *(_BYTE *)(a2 + 484)) & 0x3FFFF);
  while ( 1 )
  {
    if ( PsIsThreadTerminating(KeGetCurrentThread()) )
    {
      v10 = -1073741749;
      if ( !NtfsStatusDebugFlags )
        return v10;
      v11 = 1508930LL;
      goto LABEL_5;
    }
    v12 = *(_QWORD *)(a1 + 72);
    if ( v12 )
    {
      if ( *(_BYTE *)(v12 + 68) )
        break;
    }
    NtfsAcquireSharedVcb(a1, a2, 1);
    if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 )
    {
      v13 = *(_DWORD *)(a1 + 8);
      if ( (v13 & 0x10000) == 0 )
      {
        *(_DWORD *)(a1 + 8) = v13 | 0x10000;
        v20 = 1;
      }
      v14 = (*a3 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(a2 + 484);
      if ( v23 || (v14 & 0x3FFFF) == 0 )
      {
        v15 = 0x40000;
        if ( v23 )
          v15 = v23;
        NtfsPerformPrefetch(*(PFILE_OBJECT *)(*(_QWORD *)(a2 + 48) + 264LL), v14, v15);
        v23 = 0;
      }
      v21 = NtfsTryOpenFcb(a1, a2, a4, &v24, *a3);
      if ( v21 >= 0 )
      {
        v19 = 1;
        v21 = a5(a1, v24, a6);
        if ( v21 >= 0 )
          NtfsCheckpointCurrentTransaction(a1);
      }
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1508959LL);
      v21 = -1073741202;
    }
    if ( v20 )
      *(_DWORD *)(a1 + 8) &= ~0x10000u;
    v16 = v24;
    if ( v24 )
    {
      if ( v19 )
      {
        ExAcquirePushLockSharedEx(a2 + 640, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(v16 + 28));
        ExReleasePushLockEx(a2 + 640, 0LL);
        v19 = 0;
        if ( (*(_DWORD *)(v24 + 4) & 0x100) == 0 )
          NtfsTeardownStructures(a1, v24, 0LL, 0, 0LL);
      }
      v24 = 0LL;
    }
    NtfsPurgeFileRecordCache(a1);
    ExReleaseResourceLite((PERESOURCE)(a2 + 2152));
    if ( v21 == -1073741432 )
    {
      *(_DWORD *)(a1 + 4) |= 0x40400u;
      NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0LL, 1);
      NtfsCheckpointForLogFileFull(a1);
    }
    else
    {
      v17 = v21;
      if ( v21 == -1073741275 )
        v17 = 0;
      v22 = v17;
      if ( v17 >= 0 )
        ++*a3;
      *(_DWORD *)(a1 + 4) |= 0x40400u;
      NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0LL, 1);
      v10 = v22;
      if ( v22 < 0 )
        return v10;
    }
  }
  v10 = -1073741536;
  if ( NtfsStatusDebugFlags )
  {
    v11 = 1508940LL;
LABEL_5:
    NtfsStatusTraceAndDebugInternal(0LL, v10, v11);
  }
  return v10;
}
