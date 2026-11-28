/*
 * XREFs of NtfsIterateMft @ 0x1C01D9324
 * Callers:
 *     NtfsCleanQuotaFileMetadata @ 0x1C0046970 (NtfsCleanQuotaFileMetadata.c)
 *     NtfsEnumerateUsnData @ 0x1C01BFF18 (NtfsEnumerateUsnData.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C01C0564 (NtfsFindFilesOwnedBySid.c)
 *     NtfsLookupStreamFromCluster @ 0x1C01C3CC4 (NtfsLookupStreamFromCluster.c)
 *     NtfsQueryFileLayout @ 0x1C01C6C1C (NtfsQueryFileLayout.c)
 *     NtfsCleanMftMetadata @ 0x1C01D9270 (NtfsCleanMftMetadata.c)
 *     NtfsRepairQuotaIndex @ 0x1C01DDF70 (NtfsRepairQuotaIndex.c)
 *     NtfsDeleteUsnSpecial @ 0x1C02204A0 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C000B968 (NtfsPurgeFileRecordCache.c)
 *     NtfsPerformPrefetch @ 0x1C000D530 (NtfsPerformPrefetch.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002CFF0 (_guard_dispatch_icall_nop.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAcquireSharedVcb @ 0x1C00CBC9C (NtfsAcquireSharedVcb.c)
 *     NtfsTeardownStructures @ 0x1C00FAF70 (NtfsTeardownStructures.c)
 *     NtfsTryOpenFcb @ 0x1C012D194 (NtfsTryOpenFcb.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01D8BB8 (NtfsCheckpointForLogFileFull.c)
 */

__int64 __fastcall NtfsIterateMft(__int64 a1, __int64 a2, _QWORD *a3, char a4)
{
  unsigned int v8; // ebx
  __int64 v9; // r8
  __int64 v10; // rax
  int v11; // eax
  __int64 v12; // rdx
  unsigned int v13; // r8d
  __int64 v14; // rsi
  int v15; // eax
  char v17; // [rsp+30h] [rbp-58h]
  char v18; // [rsp+31h] [rbp-57h]
  int v19; // [rsp+34h] [rbp-54h]
  int v20; // [rsp+34h] [rbp-54h]
  int v21; // [rsp+38h] [rbp-50h]
  __int64 v22; // [rsp+A0h] [rbp+18h] BYREF

  v22 = 0LL;
  v17 = 0;
  v18 = 0;
  v21 = 0x40000 - ((*(_DWORD *)a3 << *(_BYTE *)(a2 + 484)) & 0x3FFFF);
  while ( 1 )
  {
    if ( PsIsThreadTerminating(KeGetCurrentThread()) )
    {
      v8 = -1073741749;
      if ( !NtfsStatusDebugFlags )
        return v8;
      v9 = 1508870LL;
      goto LABEL_5;
    }
    v10 = *(_QWORD *)(a1 + 72);
    if ( v10 )
    {
      if ( *(_BYTE *)(v10 + 68) )
        break;
    }
    NtfsAcquireSharedVcb(a1, a2, 1);
    if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 )
    {
      v11 = *(_DWORD *)(a1 + 8);
      if ( (v11 & 0x10000) == 0 )
      {
        *(_DWORD *)(a1 + 8) = v11 | 0x10000;
        v18 = 1;
      }
      v12 = (*a3 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(a2 + 484);
      if ( v21 || (v12 & 0x3FFFF) == 0 )
      {
        v13 = 0x40000;
        if ( v21 )
          v13 = v21;
        NtfsPerformPrefetch(*(PFILE_OBJECT *)(*(_QWORD *)(a2 + 48) + 264LL), v12, v13);
        v21 = 0;
      }
      v19 = NtfsTryOpenFcb(a1, a2, a4, &v22, *a3);
      if ( v19 >= 0 )
      {
        v17 = 1;
        v19 = _guard_dispatch_icall_fptr();
        if ( v19 >= 0 )
          NtfsCheckpointCurrentTransaction(a1);
      }
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1508899LL);
      v19 = -1073741202;
    }
    if ( v18 )
      *(_DWORD *)(a1 + 8) &= ~0x10000u;
    v14 = v22;
    if ( v22 )
    {
      if ( v17 )
      {
        ExAcquirePushLockSharedEx(a2 + 640, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(v14 + 28));
        ExReleasePushLockEx(a2 + 640, 0LL);
        v17 = 0;
        if ( (*(_DWORD *)(v22 + 4) & 0x100) == 0 )
          NtfsTeardownStructures(a1, v22, 0LL, 0, 0LL);
      }
      v22 = 0LL;
    }
    NtfsPurgeFileRecordCache(a1);
    ExReleaseResourceLite((PERESOURCE)(a2 + 2152));
    if ( v19 == -1073741432 )
    {
      *(_DWORD *)(a1 + 4) |= 0x40400u;
      NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0LL, 1);
      NtfsCheckpointForLogFileFull(a1);
    }
    else
    {
      v15 = v19;
      if ( v19 == -1073741275 )
        v15 = 0;
      v20 = v15;
      *(_DWORD *)(a1 + 4) |= 0x40400u;
      NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0LL, 1);
      v8 = v20;
      if ( v20 < 0 )
        return v8;
      ++*a3;
    }
  }
  v8 = -1073741536;
  if ( NtfsStatusDebugFlags )
  {
    v9 = 1508880LL;
LABEL_5:
    NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
  }
  return v8;
}
