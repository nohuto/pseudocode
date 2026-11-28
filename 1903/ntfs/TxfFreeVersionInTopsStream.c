/*
 * XREFs of TxfFreeVersionInTopsStream @ 0x1C023AEBC
 * Callers:
 *     TxfFreeAllTopsVersionsForTransactionAtRecovery @ 0x1C005633C (TxfFreeAllTopsVersionsForTransactionAtRecovery.c)
 *     TxfProcessTxfVscbDereferencesForEOT @ 0x1C014731C (TxfProcessTxfVscbDereferencesForEOT.c)
 *     TxfDeleteTxfVscb @ 0x1C0147564 (TxfDeleteTxfVscb.c)
 *     TxfFreeAllTopsVersionsOnShutdown @ 0x1C0153F54 (TxfFreeAllTopsVersionsOnShutdown.c)
 *     TxfFreeQueuedTopsVersionsAfterCheckpoint @ 0x1C017E230 (TxfFreeQueuedTopsVersionsAfterCheckpoint.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C001553C (ExFreeToNPagedLookasideList.c)
 *     NtfsAcquireScbPagingResourceExclusive @ 0x1C002D57C (NtfsAcquireScbPagingResourceExclusive.c)
 *     TxfDereferenceTxfQuotaControlBlock @ 0x1C022ECE8 (TxfDereferenceTxfQuotaControlBlock.c)
 *     TxfFreeTopsRange @ 0x1C023AB9C (TxfFreeTopsRange.c)
 */

char TxfFreeVersionInTopsStream(__int64 a1, __int64 a2, __int64 a3, int a4, char a5, BOOLEAN a6, ...)
{
  __int64 v7; // rdi
  char v10; // r14
  __int64 v11; // r13
  int v12; // eax
  char v13; // r14
  signed __int32 v14; // eax
  int v15; // ebx
  bool v16; // r15
  _DWORD *i; // rbp
  unsigned int v18; // r9d
  _QWORD *v19; // rbx
  unsigned int v20; // ebp
  __int64 v21; // rdi
  unsigned int v22; // r9d
  __int64 *v23; // rbx
  __int64 *v24; // rbx
  __int64 *v25; // rbp
  __int64 v26; // rax
  _QWORD *v27; // rax
  __int64 v28; // rcx
  _QWORD *v29; // rdx
  _QWORD *v30; // rdi
  _QWORD *v31; // rdx
  __int64 v33; // [rsp+30h] [rbp-58h]
  CLFS_LSN plsn1; // [rsp+38h] [rbp-50h] BYREF
  unsigned __int64 v35; // [rsp+40h] [rbp-48h] BYREF
  unsigned __int64 v36[8]; // [rsp+48h] [rbp-40h] BYREF
  char v37; // [rsp+90h] [rbp+8h]

  v7 = a3;
  v10 = 0;
  if ( a2 )
    v11 = *(_QWORD *)(a2 + 64);
  else
    v11 = 0LL;
  v12 = *(_DWORD *)(a3 + 8);
  plsn1.ullOffset = 0LL;
  v33 = 0LL;
  if ( (v12 & 0x20) == 0 )
  {
    ExAcquireFastMutex(*(PFAST_MUTEX *)(a3 + 256));
    _InterlockedOr((volatile signed __int32 *)(v7 + 8), 0x800u);
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) == 3 )
      _InterlockedOr((volatile signed __int32 *)(v7 + 8), 0x80000u);
    ExReleaseFastMutex(*(PFAST_MUTEX *)(v7 + 256));
    if ( RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(v7 + 152)) && !*(_QWORD *)(v7 + 288) )
    {
      while ( 1 )
      {
        v23 = *(__int64 **)(v7 + 296);
        if ( !v23 )
          break;
        if ( *v23 )
        {
          TxfDereferenceTxfQuotaControlBlock(*(_QWORD *)(a1 + 16), *v23, 0);
          *v23 = 0LL;
        }
        *(_QWORD *)(v7 + 296) = v23[3];
        ExFreeToNPagedLookasideList(&TxfVscbQuotaInfoLookasideList, v23);
      }
      _InterlockedOr((volatile signed __int32 *)(v7 + 8), 0x28u);
      return v10;
    }
    v13 = 1;
    if ( !a2
      || (v14 = _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 44), 1u),
          _InterlockedDecrement((volatile signed __int32 *)(a2 + 44)),
          !v14)
      || a4 )
    {
      plsn1.ullOffset = _InterlockedCompareExchange64(
                          (volatile signed __int64 *)(a1 + 408),
                          NtfsLarge0.QuadPart,
                          NtfsLarge0.QuadPart);
      if ( !ClfsLsnGreater(&plsn1, (const CLFS_LSN *)(v7 + 280))
        && !a5
        && (_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) != 1
         || (*(_DWORD *)(v7 + 8) & 0x200) == 0)
        && _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) != 3
        && !RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(v7 + 152)) )
      {
        v13 = 0;
      }
      v15 = *(_DWORD *)(v7 + 8) & 8;
      v16 = v15 == 0;
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 368), 1u);
      v37 = 1;
      if ( !v15 && !NtfsAcquireScbPagingResourceExclusive(0LL, *(_QWORD *)(a1 + 280), a6) )
      {
        v16 = 0;
        ExReleaseResourceLite(*(PERESOURCE *)(a1 + 368));
        v13 = 0;
        v37 = 0;
      }
      if ( v16 || v13 )
      {
        for ( i = RtlEnumerateGenericTableAvl((PRTL_AVL_TABLE)(v7 + 152), 1u);
              i;
              i = RtlEnumerateGenericTableAvl((PRTL_AVL_TABLE)(v7 + 152), 0) )
        {
          v18 = i[6] << 12;
          v35 = *((_QWORD *)i + 1) << 12;
          TxfFreeTopsRange(a1, 0LL, &v35, v18, (v13 != 0 ? 2 : 0) | (v16 ? 49 : 32));
          if ( v13 )
            RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(v7 + 152), i);
        }
        if ( v16 )
        {
          while ( 1 )
          {
            v19 = *(_QWORD **)(v7 + 288);
            if ( !v19 )
              break;
            v20 = 0;
            *(_QWORD *)(v7 + 288) = *v19;
            if ( *((_DWORD *)v19 + 2) )
            {
              v21 = v33;
              do
              {
                if ( (v19[2 * v20 + 3] & 0x10000LL) == 0 )
                {
                  v22 = LOWORD(v19[2 * v20 + 3]) << 12;
                  v36[0] = v19[2 * v20 + 2] << 12;
                  TxfFreeTopsRange(a1, 0LL, v36, v22, 51);
                  v21 += LOWORD(v19[2 * v20 + 3]);
                }
                ++v20;
              }
              while ( v20 < *((_DWORD *)v19 + 2) );
              v33 = v21;
              v7 = a3;
            }
            ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&TxfTopsRangeEntryLookasideList, v19);
          }
        }
      }
      if ( v37 )
        ExReleaseResourceLite(*(PERESOURCE *)(a1 + 368));
      if ( v16 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a1 + 280) + 16LL));
        _InterlockedOr((volatile signed __int32 *)(v7 + 8), 8u);
      }
      if ( v13 )
        _InterlockedOr((volatile signed __int32 *)(v7 + 8), 0x20u);
      if ( *(_QWORD *)(v7 + 296) && (v13 || v33) )
      {
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 16) + 6288LL));
        v24 = *(__int64 **)(v7 + 296);
        v25 = 0LL;
        while ( v24 )
        {
          if ( *v24 )
            *(_QWORD *)(*v24 + 16) -= v24[2] << 12;
          v24[2] = 0LL;
          if ( v13 || !v24[1] )
          {
            if ( *v24 )
            {
              *(_QWORD *)(*v24 + 16) -= v24[1] << 12;
              TxfDereferenceTxfQuotaControlBlock(*(_QWORD *)(a1 + 16), *v24, 1);
              *v24 = 0LL;
            }
            v26 = v24[3];
            if ( v25 )
            {
              v25[3] = v26;
              ExFreeToNPagedLookasideList(&TxfVscbQuotaInfoLookasideList, v24);
            }
            else
            {
              *(_QWORD *)(v7 + 296) = v26;
              ExFreeToNPagedLookasideList(&TxfVscbQuotaInfoLookasideList, v24);
              v24 = *(__int64 **)(v7 + 296);
            }
          }
          else
          {
            v25 = v24;
            v24 = (__int64 *)v24[3];
          }
        }
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 16) + 6288LL));
      }
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 368), 1u);
      v27 = (_QWORD *)(v7 + 48);
      v28 = *(_QWORD *)(v7 + 48);
      if ( v28 )
      {
        if ( *(_QWORD **)(v28 + 8) != v27 )
          goto LABEL_73;
        v29 = *(_QWORD **)(v7 + 56);
        if ( (_QWORD *)*v29 != v27 )
          goto LABEL_73;
        *v29 = v28;
        *(_QWORD *)(v28 + 8) = v29;
        *v27 = 0LL;
      }
      if ( v13 || (*(_DWORD *)(v7 + 8) & 0x1000) != 0 )
      {
        v10 = 0;
      }
      else
      {
        if ( v11 )
          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v11 + 136), 1u);
        _InterlockedIncrement((volatile signed __int32 *)(v7 + 4));
        _InterlockedOr((volatile signed __int32 *)(v7 + 8), 0x1000u);
        v30 = (_QWORD *)(v7 + 64);
        v31 = *(_QWORD **)(a1 + 400);
        v10 = 1;
        if ( *v31 != a1 + 392 )
LABEL_73:
          __fastfail(3u);
        *v30 = a1 + 392;
        v30[1] = v31;
        *v31 = v30;
        *(_QWORD *)(a1 + 400) = v30;
        if ( v11 )
          ExReleaseResourceLite(*(PERESOURCE *)(v11 + 136));
      }
      ExReleaseResourceLite(*(PERESOURCE *)(a1 + 368));
      return v10;
    }
  }
  return 0;
}
