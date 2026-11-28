/*
 * XREFs of TxfTransCleanupOnTransEnd @ 0x1C0117E80
 * Callers:
 *     TxfTransMgrPrepareCommit @ 0x1C0112694 (TxfTransMgrPrepareCommit.c)
 *     TxfShutdownRm @ 0x1C01540A0 (TxfShutdownRm.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C0238F7C (TxfTransMgrRebuildIsolation.c)
 *     TxfTransDoNextRedo @ 0x1C024CD04 (TxfTransDoNextRedo.c)
 *     TxfTransMgrAbort @ 0x1C024E890 (TxfTransMgrAbort.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C000D3AC (ExFreeToNPagedLookasideList.c)
 *     NtfsPurgeFileRecordCache @ 0x1C00111D4 (NtfsPurgeFileRecordCache.c)
 *     TxfDeleteSavedDeletedLinkList @ 0x1C001A144 (TxfDeleteSavedDeletedLinkList.c)
 *     TxfQueueDelayedRmWorkItem @ 0x1C001A260 (TxfQueueDelayedRmWorkItem.c)
 *     TxfReleaseSpaceForAbortPriv @ 0x1C001A354 (TxfReleaseSpaceForAbortPriv.c)
 *     TxfReleaseTempTxLock @ 0x1C0058448 (TxfReleaseTempTxLock.c)
 *     TxfTransCleanupTxfWriterInformation @ 0x1C01097B4 (TxfTransCleanupTxfWriterInformation.c)
 *     TxfDereferenceTxfScb @ 0x1C011691C (TxfDereferenceTxfScb.c)
 *     TxfDereferenceTxfFcb @ 0x1C01187C4 (TxfDereferenceTxfFcb.c)
 *     TxfDeleteIsoNamesForTransaction @ 0x1C0118A74 (TxfDeleteIsoNamesForTransaction.c)
 *     TxfRemoveViewIndexEntriesForTransaction @ 0x1C0118F4C (TxfRemoveViewIndexEntriesForTransaction.c)
 *     TxfSortedArrayDeallocate @ 0x1C0118F90 (TxfSortedArrayDeallocate.c)
 *     TxfCloseHandlesForTransaction @ 0x1C011901C (TxfCloseHandlesForTransaction.c)
 *     TxfPostDeletedLinks @ 0x1C0119064 (TxfPostDeletedLinks.c)
 *     TxfProcessTxfVscbDereferencesForEOT @ 0x1C0149AAC (TxfProcessTxfVscbDereferencesForEOT.c)
 *     TxfDereferenceTxfQuotaControlBlock @ 0x1C022E578 (TxfDereferenceTxfQuotaControlBlock.c)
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
  __int64 v47; // rax
  __int64 v48; // r8
  _QWORD *v49; // rbx
  __int64 v50; // rcx
  _QWORD *v51; // rax
  void *v52; // rcx
  void *v53; // r15
  __int64 v54; // rdx
  __int64 v55; // r8
  __int64 v56; // rax
  void *v57; // rbx
  __int64 v58; // rcx
  _QWORD *v59; // rax
  _QWORD *v60; // rbx
  _QWORD *v61; // rax
  void *v62; // rcx
  PVOID Object; // [rsp+20h] [rbp-78h]
  __int64 v64; // [rsp+28h] [rbp-70h]
  __int64 v65; // [rsp+30h] [rbp-68h]
  _QWORD *v66; // [rsp+38h] [rbp-60h]
  _QWORD *v67; // [rsp+40h] [rbp-58h]
  _QWORD *v69; // [rsp+A8h] [rbp+10h]
  int v70; // [rsp+B0h] [rbp+18h]

  v70 = a3;
  v5 = *(_QWORD *)(a2 + 208);
  v6 = 0;
  Object = 0LL;
  v64 = 0LL;
  v7 = a3;
  v65 = 0LL;
  if ( (_DWORD)a3 || a4 )
    TxfTransCleanupTxfWriterInformation(a1, a2, 1);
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
    TxfDereferenceTxfScb(*(_QWORD **)(*v15 + 16LL * k), 1);
  TxfSortedArrayDeallocate(a2 + 144);
  v19 = *v13;
  v69 = *v13;
  if ( *v13 != v13 )
  {
    do
    {
      v20 = v19 - 9;
      v67 = v19;
      v21 = *((_DWORD *)v19 - 17);
      v22 = v21 & 0xE9F80603;
      v66 = v20;
      *((_DWORD *)v20 + 5) = 0;
      *((_DWORD *)v20 + 1) = v21 & 0xE9F80603;
      if ( v70 )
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
          v47 = v20[6];
          *(_QWORD *)(v47 + 48) = 0LL;
          *(_QWORD *)(v47 + 56) = 0LL;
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
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v5 + 16) + 6288LL));
        while ( 1 )
        {
          v49 = (_QWORD *)v20[8];
          if ( !v49 )
            break;
          if ( *v49 )
          {
            LOBYTE(v48) = 1;
            *(_QWORD *)(*v49 + 16LL) -= v49[1];
            TxfDereferenceTxfQuotaControlBlock(*(_QWORD *)(v5 + 16), *v49, v48);
          }
          v20[8] = v49[2];
          ExFreeToNPagedLookasideList(&TxfFcbQuotaInfoLookasideList, v49);
        }
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v5 + 16) + 6288LL));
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
          v50 = *v25;
          if ( *(_QWORD **)(*v25 + 8LL) != v25 )
            goto LABEL_119;
          v51 = (_QWORD *)v25[1];
          if ( (_QWORD *)*v51 != v25 )
            goto LABEL_119;
          *v51 = v50;
          *(_QWORD *)(v50 + 8) = v51;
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
        v28 = v64;
        v29 = v65;
        do
        {
          v30 = *(_DWORD *)(v27 + 24);
          if ( (v30 & 0x4000) == 0 )
            *(_DWORD *)(v27 + 36) = 0;
          v31 = v70;
          if ( (v30 & 2) != 0 || !v70 && !a4 && (v21 & 0x100) == 0 && *(_DWORD *)(v27 + 4) == 128 && (v30 & 1) != 0 )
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
              v31 = v70;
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
            TxfDereferenceTxfScb((_QWORD *)v27, 0);
          v27 = v33;
        }
        while ( v33 );
        v65 = v29;
        v13 = (_QWORD **)(a2 + 192);
        v19 = v69;
        v64 = v28;
        v20 = v66;
      }
      v36 = v20[6];
      if ( v36 && (v37 = *(_QWORD *)(v36 + 8)) != 0 )
      {
        v52 = *(void **)(v36 + 16);
        *(_QWORD *)(v36 + 16) = 0LL;
        Object = v52;
        *(_QWORD *)(v20[6] + 8LL) = 0LL;
      }
      else
      {
        v37 = 0LL;
      }
      if ( v37 )
      {
        v53 = Object;
        do
        {
          v54 = *(_QWORD *)(v37 + 320);
          v55 = *(_QWORD *)(*(_QWORD *)(v54 + 48) + 32LL);
          if ( v55 )
          {
            *(_QWORD *)(v55 + 16) = *(_QWORD *)(a2 + 40);
            v54 = *(_QWORD *)(v37 + 320);
          }
          v56 = *(_QWORD *)(v54 + 48);
          v37 = *(_QWORD *)(v56 + 8);
          v57 = *(void **)(v56 + 16);
          NtfsPurgeFileRecordCache(a1);
          *(_DWORD *)(a1 + 4) |= 0x200u;
          ObDereferenceObjectDeferDelete(v53);
          *(_DWORD *)(a1 + 4) &= ~0x200u;
          v53 = v57;
        }
        while ( v37 );
        Object = v57;
        v13 = (_QWORD **)(a2 + 192);
      }
      *((_DWORD *)v20 + 1) &= ~1u;
      v20[3] = 0LL;
      v38 = *v19;
      v19 = (_QWORD *)v38;
      v69 = (_QWORD *)v38;
      if ( *(_QWORD **)(v38 + 8) != v67 || (v39 = (_QWORD *)v67[1], (_QWORD *)*v39 != v67) )
LABEL_119:
        __fastfail(3u);
      *v39 = v38;
      *(_QWORD *)(v38 + 8) = v39;
      v67[1] = v67;
      *v67 = v67;
      TxfDereferenceTxfFcb(v20);
    }
    while ( v19 != v13 );
    v7 = v70;
  }
  *(_DWORD *)(a2 + 372) = 0;
  TxfRemoveViewIndexEntriesForTransaction(v18, *(_QWORD *)(v5 + 16) + 5840LL, a2);
  TxfRemoveViewIndexEntriesForTransaction(v40, *(_QWORD *)(v5 + 16) + 5944LL, a2);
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
    v58 = *v42;
    if ( *(_QWORD **)(*v42 + 8LL) != v42 )
      goto LABEL_119;
    v59 = (_QWORD *)v42[1];
    if ( (_QWORD *)*v59 != v42 )
      goto LABEL_119;
    *v59 = v58;
    *(_QWORD *)(v58 + 8) = v59;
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
        v60 = *v45;
        if ( *v45 == v45 )
          break;
        if ( (_QWORD **)v60[1] != v45 )
          goto LABEL_119;
        v61 = (_QWORD *)*v60;
        if ( *(_QWORD **)(*v60 + 8LL) != v60 )
          goto LABEL_119;
        *v45 = v61;
        v61[1] = v45;
        v62 = (void *)v60[4];
        if ( v62 )
          TxfDereferenceTxfFcb(v62);
        ExFreeToNPagedLookasideList(&TxfDeletedLinkLookasideList, v60);
      }
    }
    else
    {
      TxfPostDeletedLinks(v5, v45);
    }
  }
  if ( v64 )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v5 + 24) + 800LL));
    *(_QWORD *)(v65 + 64) = *(_QWORD *)(v5 + 704);
    v46 = (struct _FAST_MUTEX *)(*(_QWORD *)(v5 + 24) + 800LL);
    *(_QWORD *)(v5 + 704) = v64;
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
