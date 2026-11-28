/*
 * XREFs of TxfExtendTopsStream @ 0x1C005A604
 * Callers:
 *     TxfTryToGrowTops @ 0x1C02688C8 (TxfTryToGrowTops.c)
 *     TxfRedoWriteFile @ 0x1C0276208 (TxfRedoWriteFile.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C0004790 (NtfsReleaseFcbEx.c)
 *     NtfsSetCcFileSizes @ 0x1C0006D04 (NtfsSetCcFileSizes.c)
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000B778 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001578C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireScbPagingResourceExclusive @ 0x1C002F950 (NtfsAcquireScbPagingResourceExclusive.c)
 *     memmove @ 0x1C00337C0 (memmove.c)
 *     NtfsAddAllocation @ 0x1C010E0AC (NtfsAddAllocation.c)
 *     LfsQueryLastLsn @ 0x1C011E300 (LfsQueryLastLsn.c)
 *     NtfsWriteFileSizes @ 0x1C0129690 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C012DD4C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsReleaseQuotaControlIfOwned @ 0x1C01739A0 (NtfsReleaseQuotaControlIfOwned.c)
 */

void __fastcall TxfExtendTopsStream(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v5; // r14
  unsigned __int64 v6; // rdi
  LARGE_INTEGER v7; // rbx
  signed __int64 *v8; // r12
  char *PoolWithTag; // rsi
  char *v10; // rdi
  char *v11; // rbx
  signed __int64 v12; // r9
  int v13; // edx
  signed __int64 v14; // rcx
  signed __int64 v15; // rax
  signed __int64 v16; // r8
  LARGE_INTEGER v17; // rax
  __int64 v18; // rbx
  LARGE_INTEGER v19; // rax
  int v20; // ebx
  int v21; // edx
  signed __int64 v22; // r8
  signed __int64 v23; // rcx
  unsigned __int64 v24; // rax
  int v25; // r9d
  NTSTATUS Status; // edx
  LARGE_INTEGER StartOffset; // [rsp+40h] [rbp-78h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+48h] [rbp-70h] BYREF
  char *v29; // [rsp+50h] [rbp-68h]
  char *v30; // [rsp+58h] [rbp-60h]
  __int64 v31; // [rsp+60h] [rbp-58h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+68h] [rbp-50h] BYREF
  SIZE_T NumberOfBytes; // [rsp+C8h] [rbp+10h]
  LARGE_INTEGER EndOffset; // [rsp+D8h] [rbp+20h] BYREF

  v31 = *(_QWORD *)(a2 + 280);
  v5 = v31;
  FileOffset.QuadPart = 0LL;
  StartOffset.QuadPart = 0LL;
  IoStatus = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v6 = a3;
  v7.QuadPart = (unsigned __int64)a3 << 12;
  EndOffset = v7;
  if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v31 + 168) + 112LL)) )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(v31 + 16));
    NtfsAcquireScbPagingResourceExclusive(a1, v31, 1u);
  }
  NtfsAcquireExclusiveScbEx(a1, v31, 0);
  v8 = (signed __int64 *)(v31 + 24);
  if ( v7.QuadPart > *(_QWORD *)(v31 + 24) )
  {
    NumberOfBytes = v6 >> 3;
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v6 >> 3, 0x62547854u);
    v29 = PoolWithTag;
    v10 = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v6 >> 3, 0x62547854u);
    v30 = v10;
    v11 = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), NumberOfBytes, 0x62547854u);
    memmove(PoolWithTag, *(const void **)(a2 + 312), (unsigned __int64)*(unsigned int *)(a2 + 304) >> 3);
    *(_QWORD *)&PoolWithTag[(unsigned __int64)*(unsigned int *)(a2 + 304) >> 3] = 0LL;
    memmove(v10, *(const void **)(a2 + 328), (unsigned __int64)*(unsigned int *)(a2 + 320) >> 3);
    *(_QWORD *)&v10[(unsigned __int64)*(unsigned int *)(a2 + 320) >> 3] = 0LL;
    memmove(v11, *(const void **)(a2 + 344), (unsigned __int64)*(unsigned int *)(a2 + 336) >> 3);
    *(_QWORD *)&v11[(unsigned __int64)*(unsigned int *)(a2 + 336) >> 3] = 0LL;
    ExFreePoolWithTag(*(PVOID *)(a2 + 312), 0);
    *(_QWORD *)(a2 + 312) = PoolWithTag;
    v29 = 0LL;
    ExFreePoolWithTag(*(PVOID *)(a2 + 328), 0);
    *(_QWORD *)(a2 + 328) = v10;
    v30 = 0LL;
    ExFreePoolWithTag(*(PVOID *)(a2 + 344), 0);
    *(_QWORD *)(a2 + 344) = v11;
    NtfsAddAllocation(
      a1,
      ((*(unsigned int *)(*(_QWORD *)(a2 + 16) + 480LL) + EndOffset.QuadPart) >> *(_BYTE *)(*(_QWORD *)(a2 + 16) + 488LL))
    - ((*(unsigned int *)(*(_QWORD *)(a2 + 16) + 480LL) + *v8) >> *(_BYTE *)(*(_QWORD *)(a2 + 16) + 488LL)),
      0,
      0LL);
    v13 = *(_DWORD *)(v5 + 184);
    if ( (v13 & 0x20000) == 0 )
      goto LABEL_22;
    v14 = *v8;
    if ( *(_QWORD *)(v5 + 32) >= *v8 )
      goto LABEL_22;
    if ( v14 >= *(_QWORD *)(v5 + 448) )
      v14 = *(_QWORD *)(v5 + 448);
    v15 = *(_QWORD *)(v5 + 40);
    if ( v14 <= v15 )
    {
LABEL_22:
      *(_QWORD *)(v5 + 32) = *v8;
      LOBYTE(v12) = 1;
      NtfsWriteFileSizes(a1, v5, 0, v12, 1, 1);
      NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v5 + 264), v5, (struct _CC_FILE_SIZES *)(v5 + 24));
      v17 = *(LARGE_INTEGER *)(v5 + 40);
      FileOffset = v17;
      v18 = *(_QWORD *)(v5 + 32) - 1LL;
      StartOffset = v17;
      while ( v17.QuadPart <= v18 )
      {
        v19.QuadPart = v17.QuadPart + 4095;
        EndOffset = v19;
        if ( v19.QuadPart > v18 )
          v19.QuadPart = v18;
        EndOffset = v19;
        CcZeroData(*(PFILE_OBJECT *)(v5 + 264), &StartOffset, &EndOffset, 1u);
        v17.QuadPart = EndOffset.QuadPart + 1;
        StartOffset.QuadPart = EndOffset.QuadPart + 1;
      }
      v20 = v18 + 1;
      FsRtlAcquireHeaderMutex(v5 + 104, v5 + 144);
      v21 = *(_DWORD *)(v5 + 184);
      if ( (v21 & 0x200) != 0 )
        v21 = *(_DWORD *)(v5 + 184);
      if ( (v21 & 0x20000) == 0 )
        goto LABEL_45;
      v22 = *(_QWORD *)(v5 + 448);
      v23 = *(_QWORD *)(v5 + 32);
      if ( v22 < v23 )
      {
        if ( (v21 & 0x200) != 0 )
          v23 = *(_QWORD *)(v5 + 32);
        *(_QWORD *)(v5 + 448) = v23;
        goto LABEL_45;
      }
      if ( *(_QWORD *)(v5 + 40) > v23 )
      {
        if ( !*(_QWORD *)(*(_QWORD *)(v5 + 272) + 16LL) || v23 == 0x7FFFFFFFFFFFFFFFLL )
        {
          v24 = *(_QWORD *)(v5 + 32);
          if ( (v21 & 0x200) != 0 && v22 != v23 )
            v24 = *(_QWORD *)(v5 + 32);
          goto LABEL_44;
        }
        if ( (__int64)((v23 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v22 )
        {
          if ( (v21 & 0x200) != 0 )
            v23 = *(_QWORD *)(v5 + 32);
          v24 = (v23 + 4095) & 0xFFFFFFFFFFFFF000uLL;
LABEL_44:
          *(_QWORD *)(v5 + 448) = v24;
        }
      }
LABEL_45:
      *(_QWORD *)(v5 + 40) = *(_QWORD *)(v5 + 32);
      FsRtlReleaseHeaderMutex(v5 + 104, v5 + 144);
      CcFlushCache(
        (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v5 + 272) + 16LL),
        &FileOffset,
        v20 - FileOffset.LowPart,
        &IoStatus);
      if ( IoStatus.Status < 0 )
      {
        Status = IoStatus.Status;
        if ( NtfsStatusDebugFlags
          && ((IoStatus.Status - 294) & 0xFFFFFFFA) != 0
          && IoStatus.Status < 0xFFFFFFED
          && IoStatus.Status != -1073741608
          && IoStatus.Status != -1073741802
          && (unsigned int)(IoStatus.Status + 2147483643) > 1 )
        {
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)IoStatus.Status, 3416152LL);
          Status = IoStatus.Status;
        }
        NtfsRaiseStatusInternal(a1, Status, *(_QWORD *)(v5 + 168) + 8, *(_QWORD *)(v5 + 168), 3416152LL);
      }
      LOBYTE(v25) = 1;
      NtfsWriteFileSizes(a1, v5, 0, v25, 1, 1);
      NtfsCheckpointCurrentTransaction(a1);
      *(_QWORD *)(a2 + 360) = LfsQueryLastLsn(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 232LL));
      NtfsPurgeFileRecordCache(a1);
      NtfsReleaseQuotaControlIfOwned(a1);
      *(_DWORD *)(a2 + 300) += a3 - *(_DWORD *)(a2 + 304);
      *(_DWORD *)(a2 + 304) = a3;
      *(_DWORD *)(a2 + 320) = a3;
      *(_DWORD *)(a2 + 336) = a3;
      goto LABEL_4;
    }
    if ( (v13 & 0x200) != 0 )
    {
      v13 = *(_DWORD *)(v5 + 184);
      v15 = *(_QWORD *)(v5 + 40);
    }
    if ( (v13 & 0x20000) != 0 )
    {
      v16 = *(_QWORD *)(v5 + 448);
      if ( v16 < v14 )
      {
LABEL_20:
        *(_QWORD *)(v5 + 448) = v14;
        goto LABEL_21;
      }
      if ( v15 > v14 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v5 + 272) + 16LL) )
        {
          if ( v14 == 0x7FFFFFFFFFFFFFFFLL )
          {
            *(_QWORD *)(v5 + 448) = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v12 = (v14 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v12 < v16 )
              *(_QWORD *)(v5 + 448) = v12;
          }
          goto LABEL_21;
        }
        goto LABEL_20;
      }
    }
LABEL_21:
    *(_QWORD *)(v5 + 40) = v14;
    goto LABEL_22;
  }
LABEL_4:
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v5 + 168), 0);
}
