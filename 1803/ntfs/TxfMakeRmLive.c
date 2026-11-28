/*
 * XREFs of TxfMakeRmLive @ 0x1C014E2EC
 * Callers:
 *     TxfFsctlRollforwardUndo @ 0x1C004F800 (TxfFsctlRollforwardUndo.c)
 *     TxfInitializeVolume @ 0x1C014914C (TxfInitializeVolume.c)
 *     TxfStartRm @ 0x1C014FEA4 (TxfStartRm.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000B968 (NtfsPurgeFileRecordCache.c)
 *     NtfsSetCcFileSizes @ 0x1C0014EFC (NtfsSetCcFileSizes.c)
 *     NtfsAcquireSharedFcb @ 0x1C0019EB0 (NtfsAcquireSharedFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001B930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireScbPagingResourceExclusive @ 0x1C00294E8 (NtfsAcquireScbPagingResourceExclusive.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     TxfHardErrorFcn @ 0x1C004CF78 (TxfHardErrorFcn.c)
 *     NtfsWriteFileSizes @ 0x1C00BD230 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     LfsFlushToLsn @ 0x1C00CA9D0 (LfsFlushToLsn.c)
 *     NtfsAcquireSharedVcb @ 0x1C00CBC9C (NtfsAcquireSharedVcb.c)
 *     NtfsDeleteAllocation @ 0x1C00EBE74 (NtfsDeleteAllocation.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C014CCA8 (TxfUpdateTopsMetadataStream.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C014DDC4 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfReadTopsMetadataStream @ 0x1C014EB04 (TxfReadTopsMetadataStream.c)
 *     TxfScanForHighestTxfFileId @ 0x1C014ED40 (TxfScanForHighestTxfFileId.c)
 *     TxfSetupImplicitTransaction @ 0x1C014EFFC (TxfSetupImplicitTransaction.c)
 */

__int64 __fastcall TxfMakeRmLive(__int64 a1, __int64 a2)
{
  __int64 v4; // r15
  __int64 v5; // rsi
  struct _CC_FILE_SIZES *v6; // r13
  __int64 v7; // r12
  SIZE_T v8; // rdi
  PVOID PoolWithTag; // rax
  _DWORD *v10; // rax
  void *v11; // rdx
  unsigned __int64 v12; // r8
  PVOID v13; // rax
  int v14; // ecx
  LARGE_INTEGER AllocationSize; // rdi
  int v16; // edx
  signed __int64 v17; // rcx
  bool v18; // zf
  signed __int64 v19; // r13
  __int64 v20; // r8
  __int64 v21; // r9
  signed __int64 v22; // rdx
  int v23; // eax
  unsigned int v24; // esi
  __int64 v25; // rdx
  __int64 v26; // rcx
  int v27; // r8d
  int v28; // r9d
  unsigned int v29; // r9d
  __int64 v31; // [rsp+20h] [rbp-D8h]
  __int64 v32; // [rsp+20h] [rbp-D8h]
  int v33; // [rsp+28h] [rbp-D0h]
  int v34; // [rsp+30h] [rbp-C8h]
  int plsn1; // [rsp+38h] [rbp-C0h]

  v4 = a2 + 280;
  v5 = *(_QWORD *)(a2 + 280);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 368), 1u);
  NtfsAcquireScbPagingResourceExclusive(a1, v5, 1u);
  NtfsAcquireExclusiveScbEx(a1, v5, 1);
  v6 = (struct _CC_FILE_SIZES *)(v5 + 24);
  if ( *(__int64 *)(v5 + 24) > 0x100000 )
  {
    NtfsDeleteAllocation(
      a1,
      *(_QWORD *)(v5 + 264),
      v5,
      (*(unsigned int *)(*(_QWORD *)(a2 + 16) + 472LL) + 0x100000LL) >> *(_BYTE *)(*(_QWORD *)(a2 + 16) + 480LL),
      0x7FFFFFFFFFFFFFFFLL,
      1u,
      0);
    v7 = ((v6->AllocationSize.QuadPart + 4095) / 4096) & 0xFFFFFFF8LL;
    ExFreePoolWithTag(*(PVOID *)(v4 + 32), 0);
    ExFreePoolWithTag(*(PVOID *)(v4 + 48), 0);
    ExFreePoolWithTag(*(PVOID *)(v4 + 64), 0);
    v8 = (unsigned __int64)(unsigned int)v7 >> 3;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v8, 0x62547854u);
    *(_QWORD *)(v4 + 32) = PoolWithTag;
    memset(PoolWithTag, 0, v8);
    v10 = ExAllocatePoolWithTag((POOL_TYPE)17, v8, 0x62547854u);
    v11 = v10;
    *(_QWORD *)(v4 + 48) = v10;
    v12 = (unsigned __int64)(unsigned int)v7 >> 5;
    if ( !v12 )
      goto LABEL_8;
    if ( ((unsigned __int8)v10 & 4) != 0 )
    {
      *v10 = -1;
      if ( !--v12 )
        goto LABEL_8;
      v11 = v10 + 1;
    }
    memset(v11, 0xFFu, 8 * (v12 >> 1));
    v8 = (unsigned __int64)(unsigned int)v7 >> 3;
    if ( (v12 & 1) != 0 )
      *((_DWORD *)v11 + v12 - 1) = -1;
LABEL_8:
    v13 = ExAllocatePoolWithTag((POOL_TYPE)17, v8, 0x62547854u);
    *(_QWORD *)(v4 + 64) = v13;
    memset(v13, 0, v8);
    *(_DWORD *)(v4 + 20) = v7;
    *(_DWORD *)(v4 + 24) = v7;
    *(_DWORD *)(v4 + 40) = v7;
    *(_DWORD *)(v4 + 56) = v7;
    *(_DWORD *)(v4 + 16) = 0;
    *(_WORD *)(v4 + 72) = -1;
    v14 = *(_DWORD *)(v5 + 184);
    if ( (v14 & 0x20000) == 0 )
      goto LABEL_30;
    AllocationSize = v6->AllocationSize;
    if ( *(_QWORD *)(v5 + 32) >= v6->AllocationSize.QuadPart )
      goto LABEL_30;
    if ( AllocationSize.QuadPart >= *(_QWORD *)(v5 + 448) )
      AllocationSize = *(LARGE_INTEGER *)(v5 + 448);
    if ( AllocationSize.QuadPart <= *(_QWORD *)(v5 + 40) )
      goto LABEL_30;
    if ( (v14 & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2650356LL);
    v16 = *(_DWORD *)(v5 + 184);
    if ( (v16 & 0x20000) != 0 )
    {
      v17 = *(_QWORD *)(v5 + 448);
      if ( v17 < AllocationSize.QuadPart )
      {
        v18 = (*(_DWORD *)(v5 + 184) & 0x200) == 0;
        goto LABEL_33;
      }
      if ( *(_QWORD *)(v5 + 40) > AllocationSize.QuadPart )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v5 + 272) + 16LL) && AllocationSize.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
        {
          v19 = (AllocationSize.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v19 < v17 )
          {
            if ( (v16 & 0x200) != 0 && v17 != v19 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2650356LL);
            *(_QWORD *)(v5 + 448) = v19;
          }
          v6 = (struct _CC_FILE_SIZES *)(v5 + 24);
          goto LABEL_29;
        }
        if ( (v16 & 0x200) == 0 )
          goto LABEL_36;
        v18 = v17 == AllocationSize.QuadPart;
LABEL_33:
        if ( !v18 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2650356LL);
LABEL_36:
        *(LARGE_INTEGER *)(v5 + 448) = AllocationSize;
      }
    }
LABEL_29:
    *(LARGE_INTEGER *)(v5 + 40) = AllocationSize;
LABEL_30:
    *(_QWORD *)(v5 + 32) = v6->AllocationSize.QuadPart;
    NtfsWriteFileSizes(a1, v5, 0LL, 1, 1, 1);
    NtfsCheckpointCurrentTransaction(a1);
    NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v5 + 264), v5, v6);
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v5 + 168), 0);
  ExReleaseResourceLite(*(PERESOURCE *)(v5 + 16));
  ExReleaseResourceLite(*(PERESOURCE *)(v4 + 88));
  NtfsAcquireSharedVcb(a1, *(_QWORD *)(a2 + 16), 1);
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 288), 0);
  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 168LL), 0LL, 0);
  TxfUpdateTopsMetadataStream(
    a1,
    *(_QWORD *)(a2 + 288),
    (__int32 *)(a2 + 584),
    0LL,
    0LL,
    0LL,
    0LL,
    (CLFS_LSN *)&CLFS_LSN_INVALID_EXT,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  TxfUpdateTxfDataAttributeMembers(
    a1,
    *(_QWORD *)(*(_QWORD *)(a2 + 96) + 168LL),
    v20,
    v21,
    v31,
    0,
    0,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    (_DWORD *)(a2 + 584));
  NtfsCheckpointCurrentTransaction(a1);
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 168LL), 0);
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 288) + 168LL), 0);
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a2 + 16) + 2152LL));
  NtfsPurgeFileRecordCache(a1);
  do
    v22 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 432), NtfsLarge0.QuadPart, NtfsLarge0.QuadPart);
  while ( v22 != _InterlockedCompareExchange64(
                   (volatile signed __int64 *)(a2 + 432),
                   CLFS_LSN_INVALID_EXT.ullOffset,
                   v22) );
  LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 224LL), NtfsLargeMax);
  *(_WORD *)(a2 + 352) = 1;
  _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 132), 2, 1);
  v23 = TxfSetupImplicitTransaction(a2);
  v24 = v23;
  v25 = a2;
  v26 = a1;
  if ( v23 < 0 )
  {
    v29 = 2650485;
LABEL_44:
    TxfHardErrorFcn(v26, v25, v23, v29);
    return v24;
  }
  v23 = TxfScanForHighestTxfFileId(a1);
  v24 = v23;
  v26 = a1;
  if ( v23 < 0 )
  {
    v29 = 2650494;
    v25 = a2;
    goto LABEL_44;
  }
  *(_QWORD *)(a2 + 600) = *(_QWORD *)(a2 + 688);
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 288) + 168LL), *(_QWORD *)(a2 + 288), 0);
  TxfReadTopsMetadataStream(
    a1,
    *(_QWORD *)(a2 + 288),
    v27,
    v28,
    v32,
    v33,
    v34,
    plsn1,
    0LL,
    a2 + 608,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 288) + 168LL), 0);
  *(_QWORD *)(a2 + 616) = *(_QWORD *)(a2 + 608);
  *(_QWORD *)(a2 + 8984) = 0LL;
  memset((void *)(a2 + 8992), 0, 0x34uLL);
  return v24;
}
