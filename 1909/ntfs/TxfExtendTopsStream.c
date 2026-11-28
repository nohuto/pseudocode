/*
 * XREFs of TxfExtendTopsStream @ 0x1C005566C
 * Callers:
 *     TxfTryToGrowTops @ 0x1C023CE5C (TxfTryToGrowTops.c)
 *     TxfRedoWriteFile @ 0x1C024A88C (TxfRedoWriteFile.c)
 * Callees:
 *     NtfsSetCcFileSizes @ 0x1C0003120 (NtfsSetCcFileSizes.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x1C00111D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireScbPagingResourceExclusive @ 0x1C002D034 (NtfsAcquireScbPagingResourceExclusive.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     LfsQueryLastLsn @ 0x1C00C71B0 (LfsQueryLastLsn.c)
 *     NtfsAddAllocation @ 0x1C00EFD2C (NtfsAddAllocation.c)
 *     NtfsWriteFileSizes @ 0x1C00F3950 (NtfsWriteFileSizes.c)
 *     NtfsReleaseQuotaControlIfOwned @ 0x1C010A670 (NtfsReleaseQuotaControlIfOwned.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129C10 (NtfsCheckpointCurrentTransaction.c)
 */

void __fastcall TxfExtendTopsStream(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v5; // r14
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // r12
  SIZE_T v8; // rbx
  char *PoolWithTag; // rsi
  char *v10; // rdi
  char *v11; // rbx
  struct _CC_FILE_SIZES *v12; // rsi
  int v13; // r9d
  int v14; // ecx
  LARGE_INTEGER AllocationSize; // rbx
  int v16; // edx
  signed __int64 v17; // rcx
  bool v18; // zf
  signed __int64 v19; // rax
  LARGE_INTEGER v20; // rax
  LARGE_INTEGER v21; // rax
  int v22; // r8d
  signed __int64 v23; // rdx
  signed __int64 v24; // rcx
  bool v25; // zf
  signed __int64 v26; // rcx
  unsigned __int64 v27; // rax
  int v28; // r9d
  __int64 v29; // rdx
  LARGE_INTEGER StartOffset; // [rsp+40h] [rbp-78h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+48h] [rbp-70h] BYREF
  char *v32; // [rsp+50h] [rbp-68h]
  char *v33; // [rsp+58h] [rbp-60h]
  signed __int64 v34; // [rsp+60h] [rbp-58h]
  __int64 v35; // [rsp+68h] [rbp-50h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+70h] [rbp-48h] BYREF
  __int64 v37; // [rsp+C8h] [rbp+10h]
  int v38; // [rsp+C8h] [rbp+10h]
  LARGE_INTEGER EndOffset; // [rsp+D8h] [rbp+20h] BYREF

  v35 = *(_QWORD *)(a2 + 280);
  v5 = v35;
  FileOffset.QuadPart = 0LL;
  StartOffset.QuadPart = 0LL;
  IoStatus.Pointer = 0LL;
  IoStatus.Information = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v6 = a3;
  v7 = (unsigned __int64)a3 << 12;
  if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v35 + 168) + 112LL)) )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(v35 + 16));
    NtfsAcquireScbPagingResourceExclusive(a1, v35, 1u);
  }
  NtfsAcquireExclusiveScbEx(a1, v35, 0);
  if ( v7 > *(_QWORD *)(v35 + 24) )
  {
    v8 = v6 >> 3;
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, v8, 0x62547854u);
    v32 = PoolWithTag;
    v10 = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, v8, 0x62547854u);
    v33 = v10;
    v11 = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, v8, 0x62547854u);
    memmove(PoolWithTag, *(const void **)(a2 + 312), (unsigned __int64)*(unsigned int *)(a2 + 304) >> 3);
    *(_QWORD *)&PoolWithTag[(unsigned __int64)*(unsigned int *)(a2 + 304) >> 3] = 0LL;
    memmove(v10, *(const void **)(a2 + 328), (unsigned __int64)*(unsigned int *)(a2 + 320) >> 3);
    *(_QWORD *)&v10[(unsigned __int64)*(unsigned int *)(a2 + 320) >> 3] = 0LL;
    memmove(v11, *(const void **)(a2 + 344), (unsigned __int64)*(unsigned int *)(a2 + 336) >> 3);
    *(_QWORD *)&v11[(unsigned __int64)*(unsigned int *)(a2 + 336) >> 3] = 0LL;
    ExFreePoolWithTag(*(PVOID *)(a2 + 312), 0);
    *(_QWORD *)(a2 + 312) = PoolWithTag;
    v32 = 0LL;
    ExFreePoolWithTag(*(PVOID *)(a2 + 328), 0);
    *(_QWORD *)(a2 + 328) = v10;
    v33 = 0LL;
    ExFreePoolWithTag(*(PVOID *)(a2 + 344), 0);
    *(_QWORD *)(a2 + 344) = v11;
    v12 = (struct _CC_FILE_SIZES *)(v5 + 24);
    NtfsAddAllocation(
      a1,
      ((__int64)(*(unsigned int *)(*(_QWORD *)(a2 + 16) + 480LL) + v7) >> *(_BYTE *)(*(_QWORD *)(a2 + 16) + 488LL))
    - ((__int64)(*(unsigned int *)(*(_QWORD *)(a2 + 16) + 480LL) + *(_QWORD *)(v5 + 24)) >> *(_BYTE *)(*(_QWORD *)(a2 + 16) + 488LL)),
      0,
      0LL);
    v14 = *(_DWORD *)(v5 + 184);
    if ( (v14 & 0x20000) == 0 )
      goto LABEL_37;
    AllocationSize = v12->AllocationSize;
    if ( *(_QWORD *)(v5 + 32) >= v12->AllocationSize.QuadPart )
      goto LABEL_37;
    if ( AllocationSize.QuadPart >= *(_QWORD *)(v5 + 448) )
      AllocationSize = *(LARGE_INTEGER *)(v5 + 448);
    if ( AllocationSize.QuadPart <= *(_QWORD *)(v5 + 40) )
    {
LABEL_37:
      *(_QWORD *)(v5 + 32) = v12->AllocationSize.QuadPart;
      LOBYTE(v13) = 1;
      NtfsWriteFileSizes(a1, v5, 0, v13, 1, 1);
      NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v5 + 264), v5, v12);
      v20 = *(LARGE_INTEGER *)(v5 + 40);
      FileOffset = v20;
      v37 = *(_QWORD *)(v5 + 32) - 1LL;
      StartOffset = v20;
      while ( v20.QuadPart <= v37 )
      {
        v21.QuadPart = v20.QuadPart + 4095;
        EndOffset = v21;
        if ( v21.QuadPart > v37 )
          v21.QuadPart = v37;
        EndOffset = v21;
        CcZeroData(*(PFILE_OBJECT *)(v5 + 264), &StartOffset, &EndOffset, 1u);
        v20.QuadPart = EndOffset.QuadPart + 1;
        StartOffset.QuadPart = EndOffset.QuadPart + 1;
      }
      v38 = v37 + 1;
      FsRtlAcquireHeaderMutex(v5 + 104, v5 + 144);
      if ( (*(_DWORD *)(v5 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3416139LL);
      v22 = *(_DWORD *)(v5 + 184);
      if ( (v22 & 0x20000) == 0 )
        goto LABEL_64;
      v23 = *(_QWORD *)(v5 + 448);
      v24 = *(_QWORD *)(v5 + 32);
      if ( v23 < v24 )
      {
        v25 = (*(_DWORD *)(v5 + 184) & 0x200) == 0;
        goto LABEL_59;
      }
      if ( *(_QWORD *)(v5 + 40) > v24 )
      {
        if ( !*(_QWORD *)(*(_QWORD *)(v5 + 272) + 16LL) || v24 == 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( (v22 & 0x200) == 0 )
          {
LABEL_62:
            v27 = *(_QWORD *)(v5 + 32);
LABEL_63:
            *(_QWORD *)(v5 + 448) = v27;
            goto LABEL_64;
          }
          v25 = v23 == v24;
LABEL_59:
          if ( !v25 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3416139LL);
          goto LABEL_62;
        }
        v26 = (v24 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v26 < v23 )
        {
          if ( (v22 & 0x200) != 0 && v23 != v26 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3416139LL);
          v27 = (*(_QWORD *)(v5 + 32) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
          goto LABEL_63;
        }
      }
LABEL_64:
      *(_QWORD *)(v5 + 40) = *(_QWORD *)(v5 + 32);
      FsRtlReleaseHeaderMutex(v5 + 104, v5 + 144);
      CcFlushCache(
        (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v5 + 272) + 16LL),
        &FileOffset,
        v38 - FileOffset.LowPart,
        &IoStatus);
      if ( IoStatus.Status < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)IoStatus.Status, 3416152LL);
        NtfsRaiseStatusInternal(a1, IoStatus.Status, *(_QWORD *)(v5 + 168) + 8, *(_QWORD *)(v5 + 168), 3416152LL);
      }
      LOBYTE(v28) = 1;
      NtfsWriteFileSizes(a1, v5, 0, v28, 1, 1);
      NtfsCheckpointCurrentTransaction(a1, v29);
      *(_QWORD *)(a2 + 360) = LfsQueryLastLsn(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 232LL));
      NtfsPurgeFileRecordCache(a1);
      NtfsReleaseQuotaControlIfOwned(a1);
      *(_DWORD *)(a2 + 300) += a3 - *(_DWORD *)(a2 + 304);
      *(_DWORD *)(a2 + 304) = a3;
      *(_DWORD *)(a2 + 320) = a3;
      *(_DWORD *)(a2 + 336) = a3;
      goto LABEL_4;
    }
    if ( (v14 & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3416029LL);
    v16 = *(_DWORD *)(v5 + 184);
    if ( (v16 & 0x20000) != 0 )
    {
      v17 = *(_QWORD *)(v5 + 448);
      if ( v17 < AllocationSize.QuadPart )
      {
        v18 = (*(_DWORD *)(v5 + 184) & 0x200) == 0;
        goto LABEL_32;
      }
      if ( *(_QWORD *)(v5 + 40) > AllocationSize.QuadPart )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v5 + 272) + 16LL) )
        {
          if ( AllocationSize.QuadPart == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v16 & 0x200) != 0 && v17 != 0x7FFFFFFFFFFFFFFFLL && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3416029LL);
            *(_QWORD *)(v5 + 448) = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v19 = (AllocationSize.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
            v34 = v19;
            if ( v19 < v17 )
            {
              if ( (v16 & 0x200) != 0 && v17 != v19 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3416029LL);
              *(_QWORD *)(v5 + 448) = v34;
            }
          }
          goto LABEL_36;
        }
        if ( (v16 & 0x200) == 0 )
          goto LABEL_35;
        v18 = v17 == AllocationSize.QuadPart;
LABEL_32:
        if ( !v18 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3416029LL);
LABEL_35:
        *(LARGE_INTEGER *)(v5 + 448) = AllocationSize;
      }
    }
LABEL_36:
    *(LARGE_INTEGER *)(v5 + 40) = AllocationSize;
    v12 = (struct _CC_FILE_SIZES *)(v5 + 24);
    goto LABEL_37;
  }
LABEL_4:
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v5 + 168), 0);
}
