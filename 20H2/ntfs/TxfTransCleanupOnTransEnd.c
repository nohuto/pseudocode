/*
 * XREFs of TxfTransCleanupOnTransEnd @ 0x1C0169B5C
 * Callers:
 *     TxfShutdownRm @ 0x1C0167CC0 (TxfShutdownRm.c)
 *     TxfTransMgrPrepareCommit @ 0x1C01690CC (TxfTransMgrPrepareCommit.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C02648DC (TxfTransMgrRebuildIsolation.c)
 *     TxfTransDoNextRedo @ 0x1C0278660 (TxfTransDoNextRedo.c)
 *     TxfTransMgrAbort @ 0x1C027A2E4 (TxfTransMgrAbort.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C000A278 (ExFreeToNPagedLookasideList.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000B778 (NtfsPurgeFileRecordCache.c)
 *     TxfDeleteSavedDeletedLinkList @ 0x1C002B6D0 (TxfDeleteSavedDeletedLinkList.c)
 *     TxfReleaseSpaceForAbortPriv @ 0x1C002B820 (TxfReleaseSpaceForAbortPriv.c)
 *     TxfQueueDelayedRmWorkItem @ 0x1C002F85C (TxfQueueDelayedRmWorkItem.c)
 *     TxfReleaseTempTxLock @ 0x1C005D3B8 (TxfReleaseTempTxLock.c)
 *     TxfDereferenceTxfFcb @ 0x1C016A108 (TxfDereferenceTxfFcb.c)
 *     TxfRemoveViewIndexEntriesForTransaction @ 0x1C016A1B8 (TxfRemoveViewIndexEntriesForTransaction.c)
 *     TxfDereferenceTxfScb @ 0x1C016B44C (TxfDereferenceTxfScb.c)
 *     TxfDeleteIsoNamesForTransaction @ 0x1C016B584 (TxfDeleteIsoNamesForTransaction.c)
 *     TxfSortedArrayDeallocate @ 0x1C016BAA0 (TxfSortedArrayDeallocate.c)
 *     TxfCloseHandlesForTransaction @ 0x1C016BAD4 (TxfCloseHandlesForTransaction.c)
 *     TxfTransCleanupTxfWriterInformation @ 0x1C016BB1C (TxfTransCleanupTxfWriterInformation.c)
 *     TxfPostDeletedLinks @ 0x1C016C05C (TxfPostDeletedLinks.c)
 *     TxfProcessTxfVscbDereferencesForEOT @ 0x1C019F728 (TxfProcessTxfVscbDereferencesForEOT.c)
 *     TxfDereferenceTxfQuotaControlBlock @ 0x1C0259F80 (TxfDereferenceTxfQuotaControlBlock.c)
 */

void __fastcall TxfTransCleanupOnTransEnd(__int64 a1, __int64 a2, __int64 a3, int a4, int a5)
{
  __int64 v5; // rbp
  unsigned int v6; // r14d
  int v7; // r13d
  void *v10; // rcx
  unsigned int i; // ebx
  volatile signed __int32 *v12; // rcx
  _QWORD **v13; // r15
  _QWORD *j; // rbx
  _QWORD *v15; // rsi
  __int64 v16; // rbx
  unsigned int k; // ebx
  __int64 v18; // rcx
  _QWORD *v19; // r12
  _QWORD *v20; // r14
  int v21; // r13d
  unsigned int v22; // ecx
  __int64 v23; // rax
  _DWORD *v24; // rax
  _QWORD *v25; // rdx
  void *v26; // rcx
  __int64 v27; // rsi
  __int64 v28; // r14
  __int64 v29; // r12
  int v30; // eax
  int v31; // ecx
  __int64 m; // rbx
  __int64 v33; // rbx
  __int64 v34; // rax
  int v35; // edx
  __int64 v36; // rax
  __int64 v37; // rsi
  __int64 v38; // rax
  _QWORD *v39; // rcx
  __int64 v40; // rcx
  _QWORD **v41; // rbx
  _QWORD *v42; // rdx
  signed __int64 v43; // r8
  int v44; // r8d
  _QWORD **v45; // rdi
  struct _FAST_MUTEX *v46; // rcx
  __int64 v47; // r8
  _QWORD *v48; // rbx
  __int64 v49; // rcx
  _QWORD *v50; // rax
  void *v51; // rcx
  void *v52; // r15
  __int64 v53; // rdx
  __int64 v54; // r8
  __int64 v55; // rax
  void *v56; // rbx
  __int64 v57; // rcx
  _QWORD *v58; // rax
  _QWORD *v59; // rbx
  _QWORD *v60; // rax
  void *v61; // rcx
  PVOID Object; // [rsp+20h] [rbp-78h]
  __int64 v63; // [rsp+28h] [rbp-70h]
  __int64 v64; // [rsp+30h] [rbp-68h]
  _QWORD *v65; // [rsp+38h] [rbp-60h]
  _QWORD *v66; // [rsp+40h] [rbp-58h]
  _QWORD *v68; // [rsp+A8h] [rbp+10h]
  int v69; // [rsp+B0h] [rbp+18h]

  v69 = a3;
  v5 = *(_QWORD *)(a2 + 208);
  v6 = 0;
  Object = 0LL;
  v63 = 0LL;
  v7 = a3;
  v64 = 0LL;
  if ( (_DWORD)a3 || a4 )
    TxfTransCleanupTxfWriterInformation(a1, a2, 1LL);
  v10 = *(void **)(a2 + 400);
  if ( v10 )
  {
    ExFreePoolWithTag(v10, 0);
    *(_QWORD *)(a2 + 400) = 0LL;
    *(_WORD *)(a2 + 412) = 0;
    *(_WORD *)(a2 + 408) = 0;
  }
  LOBYTE(a3) = 1;
  TxfCloseHandlesForTransaction(a1, a2, a3);
  for ( i = 0; i < *(_DWORD *)(a2 + 168); ++i )
  {
    v12 = *(volatile signed __int32 **)(*(_QWORD *)(a2 + 160) + 8LL * i);
    if ( _InterlockedExchangeAdd(v12 + 32, 0xFFFFFFFF) == 1 )
      TxfDereferenceTxfFcb((PVOID)v12);
  }
  TxfSortedArrayDeallocate(a2 + 160);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v5 + 24) + 96LL));
  v13 = (_QWORD **)(a2 + 192);
  for ( j = *(_QWORD **)(a2 + 192); j != v13; j = (_QWORD *)*j )
    ExAcquireResourceExclusiveLite((PERESOURCE)j[8], 1u);
  v15 = (_QWORD *)(a2 + 144);
  qsort(
    *(void **)(a2 + 144),
    *(unsigned int *)(a2 + 152),
    0x10uLL,
    (int (__cdecl *)(const void *, const void *))TxfCompareTxfScbPtrForDirNotify);
  if ( *(_DWORD *)(a2 + 152) )
  {
    do
    {
      v16 = *(_QWORD *)(*v15 + 16LL * v6);
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v16 + 64) + 136LL), 1u);
      TxfDeleteIsoNamesForTransaction(a1, v16, a2);
      ++v6;
    }
    while ( v6 < *(_DWORD *)(a2 + 152) );
  }
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v5 + 24) + 96LL));
  for ( k = 0; k < *(_DWORD *)(a2 + 152); ++k )
    TxfDereferenceTxfScb(*(PVOID *)(*v15 + 16LL * k));
  TxfSortedArrayDeallocate(a2 + 144);
  v19 = *v13;
  v68 = *v13;
  if ( *v13 != v13 )
  {
    do
    {
      v20 = v19 - 9;
      v66 = v19;
      v21 = *((_DWORD *)v19 - 17);
      v22 = v21 & 0xE9F80603;
      v65 = v20;
      *((_DWORD *)v20 + 5) = 0;
      *((_DWORD *)v20 + 1) = v21 & 0xE9F80603;
      if ( v69 )
      {
        if ( (v21 & 0x280000) == 0x80000 )
        {
          v23 = v20[6];
          *((_DWORD *)v20 + 1) = v21 & 0xE9F00603;
          *(_QWORD *)(v23 + 48) = 0LL;
        }
      }
      else
      {
        if ( (v21 & 0x100000) != 0 )
        {
          ExFreePoolWithTag(*(PVOID *)(v20[6] + 56LL), 0);
          *(_OWORD *)(v20[6] + 48LL) = 0LL;
          v22 = *((_DWORD *)v20 + 1);
        }
        if ( (v22 & 0x80000) != 0 )
        {
          *(_QWORD *)(v20[6] + 48LL) = 0LL;
          v22 = *((_DWORD *)v19 - 17);
        }
        *((_DWORD *)v20 + 1) = v22 & 0xFFE7FFFF;
      }
      if ( v20[8] )
      {
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v5 + 16) + 6360LL));
        while ( 1 )
        {
          v48 = (_QWORD *)v20[8];
          if ( !v48 )
            break;
          if ( *v48 )
          {
            LOBYTE(v47) = 1;
            *(_QWORD *)(*v48 + 16LL) -= v48[1];
            TxfDereferenceTxfQuotaControlBlock(*(_QWORD *)(v5 + 16), *v48, v47);
          }
          v20[8] = v48[2];
          ExFreeToNPagedLookasideList(&TxfFcbQuotaInfoLookasideList, v48);
        }
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v5 + 16) + 6360LL));
      }
      v24 = (_DWORD *)v20[6];
      if ( v24 )
      {
        *v24 = 0;
        *(CLFS_LSN *)(v20[6] + 40LL) = CLFS_LSN_INVALID_EXT;
      }
      TxfDeleteSavedDeletedLinkList((__int64)(v19 - 9));
      if ( (v21 & 8) != 0 )
      {
        v25 = (_QWORD *)v20[11];
        if ( !*((_WORD *)v25 + 38) )
        {
          v49 = *v25;
          if ( *(_QWORD **)(*v25 + 8LL) != v25 )
            goto LABEL_119;
          v50 = (_QWORD *)v25[1];
          if ( (_QWORD *)*v50 != v25 )
            goto LABEL_119;
          *v50 = v49;
          *(_QWORD *)(v49 + 8) = v50;
          ExFreeToNPagedLookasideList(&TxfFcbInfoLookasideList, v25);
        }
      }
      v26 = (void *)v20[19];
      *((_DWORD *)v20 + 37) = 0;
      if ( v26 )
      {
        ExFreePoolWithTag(v26, 0);
        v20[19] = 0LL;
      }
      v27 = v20[4];
      if ( v27 )
      {
        v28 = v63;
        v29 = v64;
        do
        {
          v30 = *(_DWORD *)(v27 + 24);
          if ( (v30 & 0x4000) == 0 )
            *(_DWORD *)(v27 + 36) = 0;
          v31 = v69;
          if ( (v30 & 2) != 0 || !v69 && !a4 && (v21 & 0x100) == 0 && *(_DWORD *)(v27 + 4) == 128 && (v30 & 1) != 0 )
            *(_DWORD *)(v27 + 24) = v30 & 0xFFFFFFF9 | 4;
          for ( m = *(_QWORD *)(v27 + 56); m; m = *(_QWORD *)(m + 32) )
          {
            _InterlockedAnd((volatile signed __int32 *)(m + 8), 0xFFFFFFEB);
            if ( (*(_DWORD *)(m + 8) & 2) == 0 )
              break;
            _InterlockedAnd((volatile signed __int32 *)(m + 8), 0xFFFFFFFD);
            _InterlockedOr((volatile signed __int32 *)(m + 8), 1u);
            _InterlockedAnd((volatile signed __int32 *)(m + 8), 0xFFFFFF7F);
            if ( !v31 )
              _InterlockedOr((volatile signed __int32 *)(m + 8), 0x40u);
            _InterlockedAnd((volatile signed __int32 *)(m + 8), 0xFFFFFBFF);
            _InterlockedOr((volatile signed __int32 *)(m + 8), 0x200u);
            *(_QWORD *)(m + 280) = *(_QWORD *)(a2 + 40);
            if ( !v31 )
            {
              ExAcquireFastMutex(*(PFAST_MUTEX *)(m + 256));
              _InterlockedOr((volatile signed __int32 *)(m + 8), 0x800u);
              ExReleaseFastMutex(*(PFAST_MUTEX *)(m + 256));
              v31 = v69;
            }
            if ( !*(_WORD *)(m + 304) )
            {
              if ( v31 && _InterlockedCompareExchange((volatile signed __int32 *)(v5 + 132), 4, 4) == 2 )
                ++*(_DWORD *)(v27 + 40);
              *(_QWORD *)(m + 64) = v28;
              v28 = m;
              *(_QWORD *)(m + 72) = *(_QWORD *)(v27 + 56);
              if ( !v29 )
                v29 = m;
              break;
            }
            _InterlockedDecrement((volatile signed __int32 *)(m + 4));
            _InterlockedOr((volatile signed __int32 *)(m + 8), 0x2000u);
          }
          v33 = *(_QWORD *)(v27 + 72);
          if ( v31 )
          {
            v34 = *(_QWORD *)(v27 + 112);
            if ( v34 )
            {
              if ( *(_QWORD *)(*(_QWORD *)v34 + 16LL) )
                *(_DWORD *)(v27 + 24) |= 0x1000u;
            }
          }
          v35 = *(_DWORD *)(v27 + 24);
          *(_DWORD *)(v27 + 24) = v35 & 0xFFFFF246;
          if ( (v35 & 0x100) != 0 )
            TxfDereferenceTxfScb((PVOID)v27);
          v27 = v33;
        }
        while ( v33 );
        v64 = v29;
        v13 = (_QWORD **)(a2 + 192);
        v19 = v68;
        v63 = v28;
        v20 = v65;
      }
      v36 = v20[6];
      if ( v36 && (v37 = *(_QWORD *)(v36 + 8)) != 0 )
      {
        v51 = *(void **)(v36 + 16);
        *(_QWORD *)(v36 + 16) = 0LL;
        Object = v51;
        *(_QWORD *)(v20[6] + 8LL) = 0LL;
      }
      else
      {
        v37 = 0LL;
      }
      if ( v37 )
      {
        v52 = Object;
        do
        {
          v53 = *(_QWORD *)(v37 + 320);
          v54 = *(_QWORD *)(*(_QWORD *)(v53 + 48) + 32LL);
          if ( v54 )
          {
            *(_QWORD *)(v54 + 16) = *(_QWORD *)(a2 + 40);
            v53 = *(_QWORD *)(v37 + 320);
          }
          v55 = *(_QWORD *)(v53 + 48);
          v37 = *(_QWORD *)(v55 + 8);
          v56 = *(void **)(v55 + 16);
          NtfsPurgeFileRecordCache(a1);
          *(_DWORD *)(a1 + 4) |= 0x200u;
          ObDereferenceObjectDeferDelete(v52);
          *(_DWORD *)(a1 + 4) &= ~0x200u;
          v52 = v56;
        }
        while ( v37 );
        Object = v56;
        v13 = (_QWORD **)(a2 + 192);
      }
      *((_DWORD *)v20 + 1) &= ~1u;
      v20[3] = 0LL;
      v38 = *v19;
      v19 = (_QWORD *)v38;
      v68 = (_QWORD *)v38;
      if ( *(_QWORD **)(v38 + 8) != v66 || (v39 = (_QWORD *)v66[1], (_QWORD *)*v39 != v66) )
LABEL_119:
        __fastfail(3u);
      *v39 = v38;
      *(_QWORD *)(v38 + 8) = v39;
      v66[1] = v66;
      *v66 = v66;
      TxfDereferenceTxfFcb(v20);
    }
    while ( v19 != v13 );
    v7 = v69;
  }
  *(_DWORD *)(a2 + 372) = 0;
  TxfRemoveViewIndexEntriesForTransaction(v18, *(_QWORD *)(v5 + 16) + 5912LL, a2);
  TxfRemoveViewIndexEntriesForTransaction(v40, *(_QWORD *)(v5 + 16) + 6016LL, a2);
  if ( *(_QWORD *)(a2 + 336) )
    TxfReleaseTempTxLock((PVOID *)(a2 + 336));
  if ( *(_QWORD *)(a2 + 344) )
    TxfReleaseTempTxLock((PVOID *)(a2 + 344));
  v41 = (_QWORD **)(a2 + 320);
  while ( 1 )
  {
    v42 = *v41;
    if ( *v41 == v41 )
      break;
    v57 = *v42;
    if ( *(_QWORD **)(*v42 + 8LL) != v42 )
      goto LABEL_119;
    v58 = (_QWORD *)v42[1];
    if ( (_QWORD *)*v58 != v42 )
      goto LABEL_119;
    *v58 = v57;
    *(_QWORD *)(v57 + 8) = v58;
    ExFreeToNPagedLookasideList(&TxfSavepointLookasideList, v42 - 4);
  }
  if ( v7 || (v44 = a4) != 0 )
  {
    v43 = *(_QWORD *)(a2 + 360);
    if ( v43 > 0 )
      TxfReleaseSpaceForAbortPriv(*(_QWORD *)(a2 + 208), a2, v43);
    v44 = a4;
  }
  v45 = (_QWORD **)(a2 + 176);
  if ( *v45 != v45 )
  {
    if ( v44 )
    {
      while ( 1 )
      {
        v59 = *v45;
        if ( *v45 == v45 )
          break;
        if ( (_QWORD **)v59[1] != v45 )
          goto LABEL_119;
        v60 = (_QWORD *)*v59;
        if ( *(_QWORD **)(*v59 + 8LL) != v59 )
          goto LABEL_119;
        *v45 = v60;
        v60[1] = v45;
        v61 = (void *)v59[4];
        if ( v61 )
          TxfDereferenceTxfFcb(v61);
        ExFreeToNPagedLookasideList(&TxfDeletedLinkLookasideList, v59);
      }
    }
    else
    {
      TxfPostDeletedLinks(v5, v45);
    }
  }
  if ( v63 )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v5 + 24) + 800LL));
    *(_QWORD *)(v64 + 64) = *(_QWORD *)(v5 + 704);
    v46 = (struct _FAST_MUTEX *)(*(_QWORD *)(v5 + 24) + 800LL);
    *(_QWORD *)(v5 + 704) = v63;
    ExReleaseFastMutexUnsafe(v46);
    if ( a5 )
    {
      TxfProcessTxfVscbDereferencesForEOT(v5);
    }
    else
    {
      _InterlockedOr((volatile signed __int32 *)(v5 + 136), 0x80u);
      TxfQueueDelayedRmWorkItem(v5);
    }
  }
}
