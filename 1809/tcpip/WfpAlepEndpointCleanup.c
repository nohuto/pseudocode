/*
 * XREFs of WfpAlepEndpointCleanup @ 0x1C003F680
 * Callers:
 *     WfpAleEndpointCreationHandler @ 0x1C001BCB0 (WfpAleEndpointCreationHandler.c)
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1C003FCE4 (WfpAleDecrementWaitRef.c)
 *     WfpAleDereferenceSecureSocketPolicy @ 0x1C004141C (WfpAleDereferenceSecureSocketPolicy.c)
 *     WfpAlepFreePeerInformation @ 0x1C0041C1C (WfpAlepFreePeerInformation.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0045F00 (PplpLazyInitializeLookasideList.c)
 *     IppDereferenceLocalAddress @ 0x1C006211C (IppDereferenceLocalAddress.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C0099530 (IppDereferenceLocalMulticastAddress.c)
 *     IppCleanupLocalAddress @ 0x1C00B18A8 (IppCleanupLocalAddress.c)
 *     TlShimPurgeLayerCache @ 0x1C00CE6A8 (TlShimPurgeLayerCache.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     AleRedirectRecordDereference @ 0x1C0150914 (AleRedirectRecordDereference.c)
 *     WfpAlepNotifyEndpointDeletion @ 0x1C015B0E4 (WfpAlepNotifyEndpointDeletion.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C016891C (WfpAlepFreePeerTokenInformation.c)
 *     WfpHashtableDestroy @ 0x1C017518C (WfpHashtableDestroy.c)
 *     IpSecAleDestroyExtensibleContext @ 0x1C019CB48 (IpSecAleDestroyExtensibleContext.c)
 */

PSLIST_ENTRY __fastcall WfpAlepEndpointCleanup(KSPIN_LOCK *ListEntry, __int64 a2, _SLIST_ENTRY *a3, __int64 a4)
{
  _SLIST_ENTRY *v5; // rdx
  __int64 v6; // rsi
  char *v7; // rdi
  int v8; // edx
  _DWORD *v9; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v10; // rdi
  ULONG TableSize; // ecx
  unsigned int NumEntries; // esi
  _SLIST_ENTRY *v13; // rax
  KSPIN_LOCK v14; // rcx
  unsigned __int32 v15; // ecx
  KSPIN_LOCK v16; // rax
  unsigned __int32 v17; // ecx
  KSPIN_LOCK v18; // rcx
  _SLIST_ENTRY *v19; // rax
  _SLIST_ENTRY *v20; // rcx
  _SLIST_ENTRY *v21; // rcx
  void *v22; // rcx
  _QWORD *v23; // rsi
  _SLIST_ENTRY *v24; // rbp
  unsigned int v25; // r8d
  __int64 v26; // r9
  __int64 v27; // rax
  __int64 v28; // rdi
  int v29; // ecx
  _SLIST_ENTRY *v30; // rcx
  _SLIST_ENTRY *v31; // rcx
  _SLIST_ENTRY *Next; // r9
  _SLIST_ENTRY *v33; // rcx
  unsigned int v34; // r8d
  __int64 v35; // r9
  __int64 v36; // rax
  __int64 v37; // rdi
  struct _KLOCK_QUEUE_HANDLE v39; // [rsp+20h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v41; // [rsp+50h] [rbp-28h] BYREF
  volatile signed __int32 *v42; // [rsp+80h] [rbp+8h]
  volatile signed __int32 *v43; // [rsp+80h] [rbp+8h]

  if ( ListEntry[91] )
    NetioNrtDereferenceRecord();
  if ( ListEntry[79] )
    WfpAlepNotifyEndpointDeletion(ListEntry);
  v5 = (_SLIST_ENTRY *)ListEntry[68];
  if ( v5 )
  {
    v6 = 384LL * ((unsigned int)v5 & (*(_DWORD *)endpointHandleTable - 1));
    v7 = (char *)endpointHandleTable + v6;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v6 + 64), &LockHandle);
    v8 = 0;
    if ( *((int *)v7 + 18) >= 0 )
    {
      v9 = v7 + 128;
      do
      {
        while ( *v9 )
          ;
        ++v8;
        v9 += 16;
      }
      while ( v8 <= *((_DWORD *)v7 + 18) );
    }
    RtlRemoveEntryHashTable(
      (PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v6 + 384),
      (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(ListEntry + 65),
      0LL);
    v10 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v6 + 384);
    TableSize = v10->TableSize;
    NumEntries = v10->NumEntries;
    if ( NumEntries <= 3 * TableSize )
    {
      if ( NumEntries < TableSize )
      {
        while ( RtlContractHashTable(v10) && NumEntries < v10->TableSize )
          ;
      }
    }
    else
    {
      while ( RtlExpandHashTable(v10) && NumEntries > 3 * v10->TableSize )
        ;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  v13 = (_SLIST_ENTRY *)ListEntry[62];
  if ( v13 )
  {
    v14 = ListEntry[63];
    if ( v14 )
    {
      WfpAleDecrementWaitRef(v14 + 16);
      v13 = (_SLIST_ENTRY *)ListEntry[62];
    }
    if ( v13 )
    {
      v42 = (volatile signed __int32 *)&v13[1];
      a4 = BYTE4(v13[1].Next);
      do
      {
        v5 = (_SLIST_ENTRY *)*(unsigned int *)v42;
        v15 = *v42 & 3 | (4 * ((unsigned __int32)*v42 >> 2) - 4);
        if ( (_BYTE)a4 && v15 < 4 )
          v15 |= 2u;
        a3 = v13 + 1;
      }
      while ( (_DWORD)v5 != _InterlockedCompareExchange(v42, v15, (signed __int32)v5) );
      if ( v15 < 4 && ((v15 & 1) == 0 || (v15 & 2) != 0) )
        ((void (__fastcall *)(_QWORD))v13[2].Next)(*((_QWORD *)&v13[1].Next + 1));
    }
    v16 = ListEntry[61];
    if ( v16 )
    {
      v43 = (volatile signed __int32 *)(v16 + 72);
      a4 = *(unsigned __int8 *)(v16 + 76);
      do
      {
        v5 = (_SLIST_ENTRY *)*(unsigned int *)v43;
        v17 = *v43 & 3 | (4 * ((unsigned __int32)*v43 >> 2) - 4);
        if ( (_BYTE)a4 && v17 < 4 )
          v17 |= 2u;
        a3 = (_SLIST_ENTRY *)(v16 + 72);
      }
      while ( (_DWORD)v5 != _InterlockedCompareExchange(v43, v17, (signed __int32)v5) );
      if ( v17 < 4 && ((v17 & 1) == 0 || (v17 & 2) != 0) )
        (*(void (__fastcall **)(_QWORD))(v16 + 88))(*(_QWORD *)(v16 + 80));
    }
  }
  v18 = ListEntry[69];
  if ( v18 )
    WfpAleDecrementWaitRef(v18 + 104);
  if ( *((_DWORD *)ListEntry + 6) == 6 && (ListEntry[4] & 0x10) == 0 )
  {
    if ( (ListEntry[21] & 4) != 0 )
      _InterlockedDecrement(&gIPSecRequireSecurityConnectionCount);
    if ( ListEntry[17] )
      IpSecAleDestroyExtensibleContext();
    v19 = (_SLIST_ENTRY *)ListEntry[32];
    if ( v19 )
      _InterlockedDecrement((volatile signed __int32 *)v19);
    if ( ListEntry[27] )
    {
      KeAcquireInStackQueuedSpinLock(ListEntry, &v41);
      while ( *((_DWORD *)ListEntry + 2) )
        ;
      WfpAlepFreePeerTokenInformation(ListEntry + 27);
      KeReleaseInStackQueuedSpinLock(&v41);
    }
    v20 = (_SLIST_ENTRY *)ListEntry[28];
    if ( v20 && _InterlockedExchangeAdd((volatile signed __int32 *)&v20[1].Next + 2, 0xFFFFFFFF) == 1 )
      WfpAlepFreePeerInformation(v20);
    if ( !ListEntry[40] && (ListEntry[4] & 0x100000) == 0 && (ListEntry[37] & 1) != 0 )
    {
      IppDereferenceLocalAddress(ListEntry[60]);
      ListEntry[60] = 0LL;
    }
  }
  v21 = (_SLIST_ENTRY *)ListEntry[16];
  if ( v21 )
    WfpAleDereferenceSecureSocketPolicy(v21);
  v22 = (void *)ListEntry[89];
  if ( v22 )
  {
    ExFreePoolWithTag(v22, 0);
    ListEntry[89] = 0LL;
  }
  v23 = (_QWORD *)ListEntry[35];
  while ( v23 )
  {
    v24 = (_SLIST_ENTRY *)(v23 - 1);
    v23 = (_QWORD *)*v23;
    v25 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v26 = *((_QWORD *)gEdgeIFPPLookasideList + 4);
    v27 = (unsigned int)(*(_DWORD *)gEdgeIFPPLookasideList - 1);
    if ( v25 < *(_DWORD *)gEdgeIFPPLookasideList )
      v27 = v25;
    v28 = *(_QWORD *)(v26 + 8 * v27);
    if ( !*(_BYTE *)(v28 + 112) )
      PplpLazyInitializeLookasideList(gEdgeIFPPLookasideList, *(_QWORD *)(v26 + 8 * v27));
    ++*(_DWORD *)(v28 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v28) < *(_WORD *)(v28 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v28, v24);
    }
    else
    {
      ++*(_DWORD *)(v28 + 32);
      (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v28 + 56))(v24, v28);
    }
  }
  v29 = *((_DWORD *)ListEntry + 6);
  if ( (v29 != 6 || (ListEntry[4] & 0x10) != 0) && ListEntry[87] )
  {
    KeAcquireInStackQueuedSpinLock(ListEntry, &v39);
    while ( *((_DWORD *)ListEntry + 2) )
      ;
    WfpHashtableDestroy((PRTL_DYNAMIC_HASH_TABLE)ListEntry[87]);
    KeReleaseInStackQueuedSpinLock(&v39);
    v29 = *((_DWORD *)ListEntry + 6);
  }
  if ( v29 == 6 && (ListEntry[4] & 0x10) == 0 )
  {
    v30 = (_SLIST_ENTRY *)ListEntry[54];
    if ( v30 )
      AleRedirectRecordDereference(v30, v5, a3, a4);
  }
  v31 = (_SLIST_ENTRY *)ListEntry[60];
  if ( v31 && (*((_DWORD *)ListEntry + 9) & 0x10) != 0 )
  {
    if ( *((_DWORD *)&v31[1].Next + 2) == 3 )
    {
      IppDereferenceLocalMulticastAddress();
    }
    else
    {
      Next = v31[2].Next;
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)((char *)Next->Next
                                        + (unsigned int)(LODWORD(Next[1].Next)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % HIDWORD(Next[1].Next)))),
              0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
        && _InterlockedExchangeAdd64((volatile signed __int64 *)&Next[1].Next + 1, 0xFFFFFFFFFFFFFFFEuLL) == 2 )
      {
        IppCleanupLocalAddress();
      }
    }
  }
  while ( ListEntry[39] )
    TlShimPurgeLayerCache(ListEntry, ListEntry[39]);
  if ( *((_DWORD *)ListEntry + 6) != 6 || (ListEntry[4] & 0x10) != 0 )
  {
    KeAcquireInStackQueuedSpinLock(ListEntry, &v39);
    while ( *((_DWORD *)ListEntry + 2) )
      ;
    v33 = (_SLIST_ENTRY *)ListEntry[70];
    if ( v33 )
    {
      ExFreePoolWithTag(v33, 0);
      ListEntry[70] = 0xBADBADFABADBADFAuLL;
    }
    KeReleaseInStackQueuedSpinLock(&v39);
  }
  v34 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
  v35 = *((_QWORD *)endpointPPLookasideList + 4);
  v36 = (unsigned int)(*(_DWORD *)endpointPPLookasideList - 1);
  if ( v34 < *(_DWORD *)endpointPPLookasideList )
    v36 = v34;
  v37 = *(_QWORD *)(v35 + 8 * v36);
  if ( !*(_BYTE *)(v37 + 112) )
    PplpLazyInitializeLookasideList(endpointPPLookasideList, *(_QWORD *)(v35 + 8 * v36));
  ++*(_DWORD *)(v37 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v37) < *(_WORD *)(v37 + 16) )
    return ExpInterlockedPushEntrySList((PSLIST_HEADER)v37, (PSLIST_ENTRY)ListEntry);
  ++*(_DWORD *)(v37 + 32);
  return (PSLIST_ENTRY)(*(__int64 (__fastcall **)(KSPIN_LOCK *, __int64))(v37 + 56))(ListEntry, v37);
}
