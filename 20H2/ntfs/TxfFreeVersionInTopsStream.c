/*
 * XREFs of TxfFreeVersionInTopsStream @ 0x1C0266110
 * Callers:
 *     TxfFreeAllTopsVersionsForTransactionAtRecovery @ 0x1C005ACD4 (TxfFreeAllTopsVersionsForTransactionAtRecovery.c)
 *     TxfFreeAllTopsVersionsOnShutdown @ 0x1C0169040 (TxfFreeAllTopsVersionsOnShutdown.c)
 *     TxfDeleteTxfVscb @ 0x1C016D02C (TxfDeleteTxfVscb.c)
 *     TxfFreeQueuedTopsVersionsAfterCheckpoint @ 0x1C019F6AC (TxfFreeQueuedTopsVersionsAfterCheckpoint.c)
 *     TxfProcessTxfVscbDereferencesForEOT @ 0x1C019F728 (TxfProcessTxfVscbDereferencesForEOT.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C000A278 (ExFreeToNPagedLookasideList.c)
 *     NtfsAcquireScbPagingResourceExclusive @ 0x1C002F950 (NtfsAcquireScbPagingResourceExclusive.c)
 *     TxfDereferenceTxfQuotaControlBlock @ 0x1C0259F80 (TxfDereferenceTxfQuotaControlBlock.c)
 *     TxfFreeTopsRange @ 0x1C0265E04 (TxfFreeTopsRange.c)
 */

char TxfFreeVersionInTopsStream(__int64 a1, __int64 a2, __int64 a3, int a4, char a5, BOOLEAN a6, ...)
{
  __int64 v7; // rdi
  char v10; // r14
  __int64 v11; // r13
  char v12; // r14
  signed __int32 v13; // eax
  int v14; // ebx
  bool v15; // r15
  _DWORD *i; // rbp
  unsigned int v17; // r9d
  _QWORD *v18; // rbx
  unsigned int v19; // ebp
  __int64 v20; // rdi
  unsigned int v21; // r9d
  __int64 *v22; // rbx
  __int64 *v23; // rbx
  __int64 *v24; // rbp
  __int64 v25; // rax
  _QWORD *v26; // rax
  __int64 v27; // rcx
  _QWORD *v28; // rdx
  _QWORD *v29; // rdi
  _QWORD *v30; // rdx
  __int64 v32; // [rsp+30h] [rbp-58h]
  CLFS_LSN plsn1; // [rsp+38h] [rbp-50h] BYREF
  unsigned __int64 v34; // [rsp+40h] [rbp-48h] BYREF
  unsigned __int64 v35[8]; // [rsp+48h] [rbp-40h] BYREF
  char v36; // [rsp+90h] [rbp+8h]

  v7 = a3;
  v10 = 0;
  if ( a2 )
    v11 = *(_QWORD *)(a2 + 64);
  else
    v11 = 0LL;
  v32 = 0LL;
  if ( (*(_DWORD *)(a3 + 8) & 0x20) == 0 )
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
        v22 = *(__int64 **)(v7 + 296);
        if ( !v22 )
          break;
        if ( *v22 )
        {
          TxfDereferenceTxfQuotaControlBlock(*(_QWORD *)(a1 + 16), *v22, 0);
          *v22 = 0LL;
        }
        *(_QWORD *)(v7 + 296) = v22[3];
        ExFreeToNPagedLookasideList(&TxfVscbQuotaInfoLookasideList, v22);
      }
      _InterlockedOr((volatile signed __int32 *)(v7 + 8), 0x28u);
      return v10;
    }
    v12 = 1;
    if ( !a2
      || (v13 = _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 44), 1u),
          _InterlockedDecrement((volatile signed __int32 *)(a2 + 44)),
          !v13)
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
        v12 = 0;
      }
      v14 = *(_DWORD *)(v7 + 8) & 8;
      v15 = v14 == 0;
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 368), 1u);
      v36 = 1;
      if ( !v14 && !NtfsAcquireScbPagingResourceExclusive(0LL, *(_QWORD *)(a1 + 280), a6) )
      {
        v15 = 0;
        ExReleaseResourceLite(*(PERESOURCE *)(a1 + 368));
        v12 = 0;
        v36 = 0;
      }
      if ( v15 || v12 )
      {
        for ( i = RtlEnumerateGenericTableAvl((PRTL_AVL_TABLE)(v7 + 152), 1u);
              i;
              i = RtlEnumerateGenericTableAvl((PRTL_AVL_TABLE)(v7 + 152), 0) )
        {
          v17 = i[6] << 12;
          v34 = *((_QWORD *)i + 1) << 12;
          TxfFreeTopsRange(a1, 0LL, &v34, v17, (v12 != 0 ? 2 : 0) | (v15 ? 49 : 32));
          if ( v12 )
            RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(v7 + 152), i);
        }
        if ( v15 )
        {
          while ( 1 )
          {
            v18 = *(_QWORD **)(v7 + 288);
            if ( !v18 )
              break;
            v19 = 0;
            *(_QWORD *)(v7 + 288) = *v18;
            if ( *((_DWORD *)v18 + 2) )
            {
              v20 = v32;
              do
              {
                if ( (v18[2 * v19 + 3] & 0x10000LL) == 0 )
                {
                  v21 = LOWORD(v18[2 * v19 + 3]) << 12;
                  v35[0] = v18[2 * v19 + 2] << 12;
                  TxfFreeTopsRange(a1, 0LL, v35, v21, 51);
                  v20 += LOWORD(v18[2 * v19 + 3]);
                }
                ++v19;
              }
              while ( v19 < *((_DWORD *)v18 + 2) );
              v32 = v20;
              v7 = a3;
            }
            ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&TxfTopsRangeEntryLookasideList, v18);
          }
        }
      }
      if ( v36 )
        ExReleaseResourceLite(*(PERESOURCE *)(a1 + 368));
      if ( v15 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a1 + 280) + 16LL));
        _InterlockedOr((volatile signed __int32 *)(v7 + 8), 8u);
      }
      if ( v12 )
        _InterlockedOr((volatile signed __int32 *)(v7 + 8), 0x20u);
      if ( *(_QWORD *)(v7 + 296) && (v12 || v32) )
      {
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 16) + 6360LL));
        v23 = *(__int64 **)(v7 + 296);
        v24 = 0LL;
        while ( v23 )
        {
          if ( *v23 )
            *(_QWORD *)(*v23 + 16) -= v23[2] << 12;
          v23[2] = 0LL;
          if ( v12 || !v23[1] )
          {
            if ( *v23 )
            {
              *(_QWORD *)(*v23 + 16) -= v23[1] << 12;
              TxfDereferenceTxfQuotaControlBlock(*(_QWORD *)(a1 + 16), *v23, 1);
              *v23 = 0LL;
            }
            v25 = v23[3];
            if ( v24 )
            {
              v24[3] = v25;
              ExFreeToNPagedLookasideList(&TxfVscbQuotaInfoLookasideList, v23);
            }
            else
            {
              *(_QWORD *)(v7 + 296) = v25;
              ExFreeToNPagedLookasideList(&TxfVscbQuotaInfoLookasideList, v23);
              v23 = *(__int64 **)(v7 + 296);
            }
          }
          else
          {
            v24 = v23;
            v23 = (__int64 *)v23[3];
          }
        }
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 16) + 6360LL));
      }
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 368), 1u);
      v26 = (_QWORD *)(v7 + 48);
      v27 = *(_QWORD *)(v7 + 48);
      if ( v27 )
      {
        if ( *(_QWORD **)(v27 + 8) != v26 )
          goto LABEL_73;
        v28 = *(_QWORD **)(v7 + 56);
        if ( (_QWORD *)*v28 != v26 )
          goto LABEL_73;
        *v28 = v27;
        *(_QWORD *)(v27 + 8) = v28;
        *v26 = 0LL;
      }
      if ( v12 || (*(_DWORD *)(v7 + 8) & 0x1000) != 0 )
      {
        v10 = 0;
      }
      else
      {
        if ( v11 )
          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v11 + 136), 1u);
        _InterlockedIncrement((volatile signed __int32 *)(v7 + 4));
        _InterlockedOr((volatile signed __int32 *)(v7 + 8), 0x1000u);
        v29 = (_QWORD *)(v7 + 64);
        v30 = *(_QWORD **)(a1 + 400);
        v10 = 1;
        if ( *v30 != a1 + 392 )
LABEL_73:
          __fastfail(3u);
        *v29 = a1 + 392;
        v29[1] = v30;
        *v30 = v29;
        *(_QWORD *)(a1 + 400) = v29;
        if ( v11 )
          ExReleaseResourceLite(*(PERESOURCE *)(v11 + 136));
      }
      ExReleaseResourceLite(*(PERESOURCE *)(a1 + 368));
      return v10;
    }
  }
  return 0;
}
