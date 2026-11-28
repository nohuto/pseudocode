/*
 * XREFs of TxfTransCleanupOnTransEnd @ 0x1C012A6CC
 * Callers:
 *     TxfShutdownRm @ 0x1C01288E0 (TxfShutdownRm.c)
 *     TxfTransMgrPrepareCommit @ 0x1C0129D38 (TxfTransMgrPrepareCommit.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C0205394 (TxfTransMgrRebuildIsolation.c)
 *     TxfTransDoNextRedo @ 0x1C0217E54 (TxfTransDoNextRedo.c)
 *     TxfTransMgrAbort @ 0x1C0219910 (TxfTransMgrAbort.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0003898 (ExFreeToNPagedLookasideList.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000B968 (NtfsPurgeFileRecordCache.c)
 *     TxfDeleteSavedDeletedLinkList @ 0x1C0025288 (TxfDeleteSavedDeletedLinkList.c)
 *     TxfReleaseSpaceForAbortPriv @ 0x1C0025444 (TxfReleaseSpaceForAbortPriv.c)
 *     TxfQueueDelayedRmWorkItem @ 0x1C0029408 (TxfQueueDelayedRmWorkItem.c)
 *     TxfReleaseTempTxLock @ 0x1C0054218 (TxfReleaseTempTxLock.c)
 *     TxfDereferenceTxfFcb @ 0x1C012AC38 (TxfDereferenceTxfFcb.c)
 *     TxfRemoveViewIndexEntriesForTransaction @ 0x1C012ACD0 (TxfRemoveViewIndexEntriesForTransaction.c)
 *     TxfDereferenceTxfScb @ 0x1C012BC8C (TxfDereferenceTxfScb.c)
 *     TxfDeleteIsoNamesForTransaction @ 0x1C012BDB0 (TxfDeleteIsoNamesForTransaction.c)
 *     TxfSortedArrayDeallocate @ 0x1C012C210 (TxfSortedArrayDeallocate.c)
 *     TxfCloseHandlesForTransaction @ 0x1C012C240 (TxfCloseHandlesForTransaction.c)
 *     TxfTransCleanupTxfWriterInformation @ 0x1C012C288 (TxfTransCleanupTxfWriterInformation.c)
 *     TxfPostDeletedLinks @ 0x1C012C77C (TxfPostDeletedLinks.c)
 *     TxfProcessTxfVscbDereferencesForEOT @ 0x1C0157FB4 (TxfProcessTxfVscbDereferencesForEOT.c)
 *     TxfDereferenceTxfQuotaControlBlock @ 0x1C01FB950 (TxfDereferenceTxfQuotaControlBlock.c)
 */

void __fastcall TxfTransCleanupOnTransEnd(__int64 a1, __int64 a2, __int64 a3, int a4, int a5)
{
  __int64 v5; // rbp
  unsigned int v6; // r14d
  int v7; // r12d
  void *v10; // rcx
  unsigned int i; // ebx
  volatile signed __int32 *v12; // rcx
  __int64 **v13; // r15
  __int64 **j; // rbx
  _QWORD *v15; // rsi
  __int64 v16; // rbx
  unsigned int k; // ebx
  __int64 v18; // rcx
  __int64 *v19; // rbx
  __int64 v20; // r14
  int v21; // r12d
  __int64 *v22; // r13
  unsigned int v23; // ecx
  __int64 v24; // rax
  _DWORD *v25; // rax
  _QWORD *v26; // rdx
  void *v27; // rcx
  __int64 v28; // rsi
  __int64 v29; // r13
  __int64 v30; // r14
  int v31; // eax
  int v32; // ecx
  __int64 m; // rbx
  __int64 v34; // rbx
  __int64 v35; // rax
  int v36; // edx
  __int64 v37; // rax
  __int64 v38; // rsi
  __int64 *v39; // rax
  __int64 **v40; // rcx
  __int64 v41; // rcx
  _QWORD **v42; // rbx
  _QWORD *v43; // rdx
  signed __int64 v44; // r8
  int v45; // r8d
  _QWORD **v46; // rdi
  struct _FAST_MUTEX *v47; // rcx
  __int64 v48; // rax
  __int64 v49; // r8
  _QWORD *v50; // rbx
  __int64 v51; // rcx
  _QWORD *v52; // rax
  void *v53; // rcx
  void *v54; // r15
  __int64 v55; // rdx
  __int64 v56; // r8
  __int64 v57; // rax
  void *v58; // rbx
  __int64 v59; // rcx
  _QWORD *v60; // rax
  _QWORD *v61; // rbx
  _QWORD *v62; // rax
  void *v63; // rcx
  PVOID Object; // [rsp+20h] [rbp-78h]
  __int64 v65; // [rsp+28h] [rbp-70h]
  __int64 v66; // [rsp+30h] [rbp-68h]
  __int64 v67; // [rsp+38h] [rbp-60h]
  __int64 *v68; // [rsp+40h] [rbp-58h]
  __int64 *v70; // [rsp+A8h] [rbp+10h]
  int v71; // [rsp+B0h] [rbp+18h]

  v71 = a3;
  v5 = *(_QWORD *)(a2 + 208);
  v6 = 0;
  Object = 0LL;
  v65 = 0LL;
  v7 = a3;
  v66 = 0LL;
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
    if ( _InterlockedExchangeAdd(v12 + 30, 0xFFFFFFFF) == 1 )
      TxfDereferenceTxfFcb((PVOID)v12);
  }
  TxfSortedArrayDeallocate(a2 + 160);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v5 + 24) + 96LL));
  v13 = (__int64 **)(a2 + 192);
  for ( j = *(__int64 ***)(a2 + 192); j != v13; j = (__int64 **)*j )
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
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v16 + 64) + 128LL), 1u);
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
  v70 = *v13;
  if ( *v13 != (__int64 *)v13 )
  {
    do
    {
      v20 = (__int64)(v19 - 8);
      v68 = v19;
      v21 = *((_DWORD *)v19 - 15);
      v22 = v19;
      v67 = v20;
      v23 = v21 & 0xE9F80603;
      *(_DWORD *)(v20 + 20) = 0;
      *(_DWORD *)(v20 + 4) = v21 & 0xE9F80603;
      if ( v71 )
      {
        if ( (v21 & 0x280000) == 0x80000 )
        {
          v24 = *(_QWORD *)(v20 + 48);
          *(_DWORD *)(v20 + 4) = v21 & 0xE9F00603;
          *(_QWORD *)(v24 + 48) = 0LL;
        }
      }
      else
      {
        if ( (v21 & 0x100000) != 0 )
        {
          ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(v20 + 48) + 56LL), 0);
          v48 = *(_QWORD *)(v20 + 48);
          *(_QWORD *)(v48 + 48) = 0LL;
          *(_QWORD *)(v48 + 56) = 0LL;
          v23 = *(_DWORD *)(v20 + 4);
        }
        if ( (v23 & 0x80000) != 0 )
        {
          *(_QWORD *)(*(_QWORD *)(v20 + 48) + 48LL) = 0LL;
          v23 = *(_DWORD *)(v20 + 4);
        }
        *(_DWORD *)(v20 + 4) = v23 & 0xFFE7FFFF;
      }
      if ( *(_QWORD *)(v20 + 56) )
      {
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v5 + 16) + 6008LL));
        while ( 1 )
        {
          v50 = *(_QWORD **)(v20 + 56);
          if ( !v50 )
            break;
          if ( *v50 )
          {
            LOBYTE(v49) = 1;
            *(_QWORD *)(*v50 + 16LL) -= v50[1];
            TxfDereferenceTxfQuotaControlBlock(*(_QWORD *)(v5 + 16), *v50, v49);
          }
          *(_QWORD *)(v20 + 56) = v50[2];
          ExFreeToNPagedLookasideList(&TxfFcbQuotaInfoLookasideList, v50);
        }
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v5 + 16) + 6008LL));
      }
      v25 = *(_DWORD **)(v20 + 48);
      if ( v25 )
      {
        *v25 = 0;
        *(CLFS_LSN *)(*(_QWORD *)(v20 + 48) + 40LL) = CLFS_LSN_INVALID_EXT;
      }
      TxfDeleteSavedDeletedLinkList(v20);
      if ( (v21 & 8) != 0 )
      {
        v26 = *(_QWORD **)(v20 + 80);
        if ( !*((_WORD *)v26 + 38) )
        {
          v51 = *v26;
          if ( *(_QWORD **)(*v26 + 8LL) != v26 || (v52 = (_QWORD *)v26[1], (_QWORD *)*v52 != v26) )
            __fastfail(3u);
          *v52 = v51;
          *(_QWORD *)(v51 + 8) = v52;
          ExFreeToNPagedLookasideList(&TxfFcbInfoLookasideList, v26);
        }
      }
      v27 = *(void **)(v20 + 144);
      *(_DWORD *)(v20 + 140) = 0;
      if ( v27 )
      {
        ExFreePoolWithTag(v27, 0);
        *(_QWORD *)(v20 + 144) = 0LL;
      }
      v28 = *(_QWORD *)(v20 + 32);
      if ( v28 )
      {
        v29 = v65;
        v30 = v66;
        do
        {
          v31 = *(_DWORD *)(v28 + 24);
          if ( (v31 & 0x4000) == 0 )
            *(_DWORD *)(v28 + 36) = 0;
          v32 = v71;
          if ( (v31 & 2) != 0 || !v71 && !a4 && (v21 & 0x100) == 0 && *(_DWORD *)(v28 + 4) == 128 && (v31 & 1) != 0 )
            *(_DWORD *)(v28 + 24) = v31 & 0xFFFFFFF9 | 4;
          for ( m = *(_QWORD *)(v28 + 56); m; m = *(_QWORD *)(m + 32) )
          {
            _InterlockedAnd((volatile signed __int32 *)(m + 8), 0xFFFFFFEB);
            if ( (*(_DWORD *)(m + 8) & 2) == 0 )
              break;
            _InterlockedAnd((volatile signed __int32 *)(m + 8), 0xFFFFFFFD);
            _InterlockedOr((volatile signed __int32 *)(m + 8), 1u);
            _InterlockedAnd((volatile signed __int32 *)(m + 8), 0xFFFFFF7F);
            if ( !v32 )
              _InterlockedOr((volatile signed __int32 *)(m + 8), 0x40u);
            _InterlockedAnd((volatile signed __int32 *)(m + 8), 0xFFFFFBFF);
            _InterlockedOr((volatile signed __int32 *)(m + 8), 0x200u);
            *(_QWORD *)(m + 280) = *(_QWORD *)(a2 + 40);
            if ( !v32 )
            {
              ExAcquireFastMutex(*(PFAST_MUTEX *)(m + 256));
              _InterlockedOr((volatile signed __int32 *)(m + 8), 0x800u);
              ExReleaseFastMutex(*(PFAST_MUTEX *)(m + 256));
              v32 = v71;
            }
            if ( !*(_WORD *)(m + 304) )
            {
              if ( v32 && _InterlockedCompareExchange((volatile signed __int32 *)(v5 + 132), 4, 4) == 2 )
                ++*(_DWORD *)(v28 + 40);
              *(_QWORD *)(m + 64) = v29;
              v29 = m;
              *(_QWORD *)(m + 72) = *(_QWORD *)(v28 + 56);
              if ( !v30 )
                v30 = m;
              break;
            }
            _InterlockedDecrement((volatile signed __int32 *)(m + 4));
            _InterlockedOr((volatile signed __int32 *)(m + 8), 0x2000u);
          }
          v34 = *(_QWORD *)(v28 + 72);
          if ( v32 )
          {
            v35 = *(_QWORD *)(v28 + 112);
            if ( v35 )
            {
              if ( *(_QWORD *)(*(_QWORD *)v35 + 16LL) )
                *(_DWORD *)(v28 + 24) |= 0x1000u;
            }
          }
          v36 = *(_DWORD *)(v28 + 24);
          *(_DWORD *)(v28 + 24) = v36 & 0xFFFFF246;
          if ( (v36 & 0x100) != 0 )
            TxfDereferenceTxfScb((PVOID)v28);
          v28 = v34;
        }
        while ( v34 );
        v66 = v30;
        v13 = (__int64 **)(a2 + 192);
        v20 = v67;
        v65 = v29;
        v22 = v68;
      }
      v37 = *(_QWORD *)(v20 + 48);
      if ( v37 && (v38 = *(_QWORD *)(v37 + 8)) != 0 )
      {
        v53 = *(void **)(v37 + 16);
        *(_QWORD *)(v37 + 16) = 0LL;
        Object = v53;
        *(_QWORD *)(*(_QWORD *)(v20 + 48) + 8LL) = 0LL;
      }
      else
      {
        v38 = 0LL;
      }
      if ( v38 )
      {
        v54 = Object;
        do
        {
          v55 = *(_QWORD *)(v38 + 304);
          v56 = *(_QWORD *)(*(_QWORD *)(v55 + 48) + 32LL);
          if ( v56 )
          {
            *(_QWORD *)(v56 + 16) = *(_QWORD *)(a2 + 40);
            v55 = *(_QWORD *)(v38 + 304);
          }
          v57 = *(_QWORD *)(v55 + 48);
          v38 = *(_QWORD *)(v57 + 8);
          v58 = *(void **)(v57 + 16);
          NtfsPurgeFileRecordCache(a1);
          *(_DWORD *)(a1 + 4) |= 0x200u;
          ObDereferenceObjectDeferDelete(v54);
          *(_DWORD *)(a1 + 4) &= ~0x200u;
          v54 = v58;
        }
        while ( v38 );
        Object = v58;
        v13 = (__int64 **)(a2 + 192);
      }
      *(_DWORD *)(v20 + 4) &= ~1u;
      *(_QWORD *)(v20 + 24) = 0LL;
      v39 = (__int64 *)*v70;
      v19 = v39;
      v70 = (__int64 *)*v70;
      if ( (__int64 *)v39[1] != v22 || (v40 = (__int64 **)v22[1], *v40 != v22) )
        __fastfail(3u);
      *v40 = v39;
      v39[1] = (__int64)v40;
      v22[1] = (__int64)v22;
      *v22 = (__int64)v22;
      TxfDereferenceTxfFcb((PVOID)v20);
    }
    while ( v19 != (__int64 *)v13 );
    v7 = v71;
  }
  *(_DWORD *)(a2 + 372) = 0;
  TxfRemoveViewIndexEntriesForTransaction(v18, *(_QWORD *)(v5 + 16) + 5560LL, a2);
  TxfRemoveViewIndexEntriesForTransaction(v41, *(_QWORD *)(v5 + 16) + 5664LL, a2);
  if ( *(_QWORD *)(a2 + 336) )
    TxfReleaseTempTxLock((PVOID *)(a2 + 336));
  if ( *(_QWORD *)(a2 + 344) )
    TxfReleaseTempTxLock((PVOID *)(a2 + 344));
  v42 = (_QWORD **)(a2 + 320);
  while ( 1 )
  {
    v43 = *v42;
    if ( *v42 == v42 )
      break;
    v59 = *v43;
    if ( *(_QWORD **)(*v43 + 8LL) != v43 || (v60 = (_QWORD *)v43[1], (_QWORD *)*v60 != v43) )
      __fastfail(3u);
    *v60 = v59;
    *(_QWORD *)(v59 + 8) = v60;
    ExFreeToNPagedLookasideList(&TxfSavepointLookasideList, v43 - 4);
  }
  if ( v7 || (v45 = a4) != 0 )
  {
    v44 = *(_QWORD *)(a2 + 360);
    if ( v44 > 0 )
      TxfReleaseSpaceForAbortPriv(*(_QWORD *)(a2 + 208), a2, v44);
    v45 = a4;
  }
  v46 = (_QWORD **)(a2 + 176);
  if ( *v46 != v46 )
  {
    if ( v45 )
    {
      while ( 1 )
      {
        v61 = *v46;
        if ( *v46 == v46 )
          break;
        if ( (_QWORD **)v61[1] != v46 || (v62 = (_QWORD *)*v61, *(_QWORD **)(*v61 + 8LL) != v61) )
          __fastfail(3u);
        *v46 = v62;
        v62[1] = v46;
        v63 = (void *)v61[4];
        if ( v63 )
          TxfDereferenceTxfFcb(v63);
        ExFreeToNPagedLookasideList(&TxfDeletedLinkLookasideList, v61);
      }
    }
    else
    {
      TxfPostDeletedLinks(v5, v46);
    }
  }
  if ( v65 )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v5 + 24) + 800LL));
    *(_QWORD *)(v66 + 64) = *(_QWORD *)(v5 + 704);
    v47 = (struct _FAST_MUTEX *)(*(_QWORD *)(v5 + 24) + 800LL);
    *(_QWORD *)(v5 + 704) = v65;
    ExReleaseFastMutexUnsafe(v47);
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
