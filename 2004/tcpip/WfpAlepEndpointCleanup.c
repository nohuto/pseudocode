/*
 * XREFs of WfpAlepEndpointCleanup @ 0x1C0073CF0
 * Callers:
 *     WfpAleEndpointCreationHandler @ 0x1C0011500 (WfpAleEndpointCreationHandler.c)
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1C0049244 (WfpAleDecrementWaitRef.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0055AE4 (PplpLazyInitializeLookasideList.c)
 *     IppDereferenceLocalAddress @ 0x1C0055B90 (IppDereferenceLocalAddress.c)
 *     WfpAleDereferenceSecureSocketPolicy @ 0x1C00743D4 (WfpAleDereferenceSecureSocketPolicy.c)
 *     WfpAlepFreePeerInformation @ 0x1C007449C (WfpAlepFreePeerInformation.c)
 *     Feature_Servicing_EndpointRefcount_32058823__private_IsEnabled @ 0x1C009EE2C (Feature_Servicing_EndpointRefcount_32058823__private_IsEnabled.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     AleRedirectRecordDereference @ 0x1C011FD6C (AleRedirectRecordDereference.c)
 *     TlShimPurgeLayerCache @ 0x1C0127204 (TlShimPurgeLayerCache.c)
 *     WfpAlepNotifyEndpointDeletion @ 0x1C012F040 (WfpAlepNotifyEndpointDeletion.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C013D4A4 (WfpAlepFreePeerTokenInformation.c)
 *     WfpHashtableDestroy @ 0x1C014C174 (WfpHashtableDestroy.c)
 *     IpSecAleDestroyExtensibleContext @ 0x1C0183288 (IpSecAleDestroyExtensibleContext.c)
 */

PSLIST_ENTRY __fastcall WfpAlepEndpointCleanup(KSPIN_LOCK *ListEntry, __int64 a2, __int64 a3)
{
  KSPIN_LOCK v4; // rcx
  _SLIST_ENTRY *v5; // r8
  _SLIST_ENTRY *v6; // rcx
  _SLIST_ENTRY *v7; // rdx
  __int64 v8; // rsi
  char *v9; // rdi
  int v10; // edx
  _DWORD *v11; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v12; // rdi
  ULONG TableSize; // ecx
  unsigned int NumEntries; // esi
  _SLIST_ENTRY *v15; // rax
  KSPIN_LOCK v16; // rcx
  char v17; // r9
  unsigned __int32 v18; // ecx
  KSPIN_LOCK v19; // rax
  char v20; // r9
  unsigned __int32 v21; // ecx
  KSPIN_LOCK v22; // rax
  char v23; // r9
  unsigned __int32 v24; // ecx
  _SLIST_ENTRY *v25; // rax
  _SLIST_ENTRY *v26; // rcx
  _SLIST_ENTRY *v27; // rcx
  void *v28; // rcx
  _QWORD *v29; // rsi
  _SLIST_ENTRY *v30; // rbp
  unsigned int v31; // r8d
  __int64 v32; // r9
  __int64 v33; // rax
  __int64 v34; // rdi
  int v35; // ecx
  _SLIST_ENTRY *v36; // rcx
  _SLIST_ENTRY *v37; // rcx
  _SLIST_ENTRY *v38; // rcx
  unsigned int v39; // r8d
  __int64 v40; // r9
  __int64 v41; // rax
  __int64 v42; // rdi
  struct _KLOCK_QUEUE_HANDLE v44; // [rsp+20h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v46; // [rsp+50h] [rbp-28h] BYREF
  volatile signed __int32 *v47; // [rsp+80h] [rbp+8h]
  volatile signed __int32 *v48; // [rsp+80h] [rbp+8h]
  volatile signed __int32 *v49; // [rsp+80h] [rbp+8h]

  v4 = ListEntry[91];
  memset(&v44, 0, sizeof(v44));
  if ( v4 )
    NetioNrtDereferenceRecord(v4, a2, a3);
  if ( !(unsigned int)Feature_Servicing_EndpointRefcount_32058823__private_IsEnabled(v4) )
  {
    v6 = (_SLIST_ENTRY *)ListEntry[92];
    if ( v6 )
    {
      WfpAleDecrementWaitRef((__int64)(&v6[6].Next + 1));
      ListEntry[92] = 0LL;
    }
  }
  if ( ListEntry[79] )
    WfpAlepNotifyEndpointDeletion(ListEntry);
  v7 = (_SLIST_ENTRY *)ListEntry[68];
  if ( v7 )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    v8 = 384LL * ((unsigned int)v7 & (*(_DWORD *)endpointHandleTable - 1));
    v9 = (char *)endpointHandleTable + v8;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v8 + 64), &LockHandle);
    v10 = 0;
    if ( *((int *)v9 + 18) >= 0 )
    {
      v11 = v9 + 128;
      do
      {
        while ( *v11 )
          ;
        ++v10;
        v11 += 16;
      }
      while ( v10 <= *((_DWORD *)v9 + 18) );
    }
    RtlRemoveEntryHashTable(
      (PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v8 + 384),
      (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(ListEntry + 65),
      0LL);
    v12 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v8 + 384);
    TableSize = v12->TableSize;
    NumEntries = v12->NumEntries;
    if ( NumEntries <= 3 * TableSize )
    {
      if ( NumEntries < TableSize )
      {
        while ( RtlContractHashTable(v12) && NumEntries < v12->TableSize )
          ;
      }
    }
    else
    {
      while ( RtlExpandHashTable(v12) && NumEntries > 3 * v12->TableSize )
        ;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  v15 = (_SLIST_ENTRY *)ListEntry[62];
  if ( v15 )
  {
    v16 = ListEntry[63];
    if ( v16 )
    {
      WfpAleDecrementWaitRef(v16 + 16);
      v15 = (_SLIST_ENTRY *)ListEntry[62];
    }
    if ( v15 )
    {
      v47 = (volatile signed __int32 *)&v15[1];
      v17 = BYTE4(v15[1].Next);
      do
      {
        v7 = (_SLIST_ENTRY *)*(unsigned int *)v47;
        v18 = *v47 & 3 | (4 * ((unsigned __int32)*v47 >> 2) - 4);
        if ( v17 && v18 < 4 )
          v18 |= 2u;
        v5 = v15 + 1;
      }
      while ( (_DWORD)v7 != _InterlockedCompareExchange(v47, v18, (signed __int32)v7) );
      if ( v18 < 4 && ((v18 & 1) == 0 || (v18 & 2) != 0) )
        ((void (__fastcall *)(_QWORD))v15[2].Next)(*((_QWORD *)&v15[1].Next + 1));
    }
    v19 = ListEntry[61];
    if ( v19 )
    {
      v48 = (volatile signed __int32 *)(v19 + 72);
      v20 = *(_BYTE *)(v19 + 76);
      do
      {
        v7 = (_SLIST_ENTRY *)*(unsigned int *)v48;
        v21 = *v48 & 3 | (4 * ((unsigned __int32)*v48 >> 2) - 4);
        if ( v20 && v21 < 4 )
          v21 |= 2u;
        v5 = (_SLIST_ENTRY *)(v19 + 72);
      }
      while ( (_DWORD)v7 != _InterlockedCompareExchange(v48, v21, (signed __int32)v7) );
      if ( v21 < 4 && ((v21 & 1) == 0 || (v21 & 2) != 0) )
        (*(void (__fastcall **)(_QWORD))(v19 + 88))(*(_QWORD *)(v19 + 80));
    }
  }
  v22 = ListEntry[69];
  if ( v22 )
  {
    v49 = (volatile signed __int32 *)(v22 + 104);
    v23 = *(_BYTE *)(v22 + 108);
    do
    {
      v7 = (_SLIST_ENTRY *)*(unsigned int *)v49;
      v24 = *v49 & 3 | (4 * ((unsigned __int32)*v49 >> 2) - 4);
      if ( v23 && v24 < 4 )
        v24 |= 2u;
      v5 = (_SLIST_ENTRY *)(v22 + 104);
    }
    while ( (_DWORD)v7 != _InterlockedCompareExchange(v49, v24, (signed __int32)v7) );
    if ( v24 < 4 && ((v24 & 1) == 0 || (v24 & 2) != 0) )
      (*(void (__fastcall **)(_QWORD))(v22 + 120))(*(_QWORD *)(v22 + 112));
  }
  if ( *((_DWORD *)ListEntry + 6) == 6 && (ListEntry[4] & 0x10) == 0 )
  {
    if ( (ListEntry[21] & 4) != 0 )
      _InterlockedDecrement(&gIPSecRequireSecurityConnectionCount);
    if ( ListEntry[17] )
      IpSecAleDestroyExtensibleContext(ListEntry + 17, v7, v5);
    v25 = (_SLIST_ENTRY *)ListEntry[32];
    if ( v25 )
      _InterlockedDecrement((volatile signed __int32 *)v25);
    if ( ListEntry[27] )
    {
      memset(&v46, 0, sizeof(v46));
      KeAcquireInStackQueuedSpinLock(ListEntry, &v46);
      while ( *((_DWORD *)ListEntry + 2) )
        ;
      WfpAlepFreePeerTokenInformation(ListEntry + 27);
      KeReleaseInStackQueuedSpinLock(&v46);
    }
    v26 = (_SLIST_ENTRY *)ListEntry[28];
    if ( v26 && _InterlockedExchangeAdd((volatile signed __int32 *)&v26[1].Next + 2, 0xFFFFFFFF) == 1 )
      WfpAlepFreePeerInformation(v26);
    if ( !ListEntry[40] && (ListEntry[4] & 0x100000) == 0 && (ListEntry[37] & 1) != 0 )
    {
      IppDereferenceLocalAddress(ListEntry[60]);
      ListEntry[60] = 0LL;
    }
  }
  v27 = (_SLIST_ENTRY *)ListEntry[16];
  if ( v27 )
    WfpAleDereferenceSecureSocketPolicy(v27);
  v28 = (void *)ListEntry[89];
  if ( v28 )
  {
    ExFreePoolWithTag(v28, 0);
    ListEntry[89] = 0LL;
  }
  v29 = (_QWORD *)ListEntry[35];
  while ( v29 )
  {
    v30 = (_SLIST_ENTRY *)(v29 - 1);
    v29 = (_QWORD *)*v29;
    v31 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v32 = *((_QWORD *)gEdgeIFPPLookasideList + 4);
    v33 = (unsigned int)(*(_DWORD *)gEdgeIFPPLookasideList - 1);
    if ( v31 < *(_DWORD *)gEdgeIFPPLookasideList )
      v33 = v31;
    v34 = *(_QWORD *)(v32 + 8 * v33);
    if ( !*(_BYTE *)(v34 + 112) )
      PplpLazyInitializeLookasideList((__int64)gEdgeIFPPLookasideList, *(_QWORD *)(v32 + 8 * v33));
    ++*(_DWORD *)(v34 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v34) < *(_WORD *)(v34 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v34, v30);
    }
    else
    {
      ++*(_DWORD *)(v34 + 32);
      (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v34 + 56))(v30, v34);
    }
  }
  v35 = *((_DWORD *)ListEntry + 6);
  if ( (v35 != 6 || (ListEntry[4] & 0x10) != 0) && ListEntry[87] )
  {
    KeAcquireInStackQueuedSpinLock(ListEntry, &v44);
    while ( *((_DWORD *)ListEntry + 2) )
      ;
    WfpHashtableDestroy((PRTL_DYNAMIC_HASH_TABLE)ListEntry[87]);
    KeReleaseInStackQueuedSpinLock(&v44);
    v35 = *((_DWORD *)ListEntry + 6);
  }
  if ( v35 == 6 && (ListEntry[4] & 0x10) == 0 )
  {
    v36 = (_SLIST_ENTRY *)ListEntry[54];
    if ( v36 )
      AleRedirectRecordDereference(v36, v7, v5);
  }
  v37 = (_SLIST_ENTRY *)ListEntry[60];
  if ( v37 && (*((_DWORD *)ListEntry + 9) & 0x10) != 0 )
    IppDereferenceLocalAddress((__int64)v37);
  while ( ListEntry[39] )
    TlShimPurgeLayerCache(ListEntry, ListEntry[39]);
  if ( *((_DWORD *)ListEntry + 6) != 6 || (ListEntry[4] & 0x10) != 0 )
  {
    KeAcquireInStackQueuedSpinLock(ListEntry, &v44);
    while ( *((_DWORD *)ListEntry + 2) )
      ;
    v38 = (_SLIST_ENTRY *)ListEntry[70];
    if ( v38 )
    {
      ExFreePoolWithTag(v38, 0);
      ListEntry[70] = 0xBADBADFABADBADFAuLL;
    }
    KeReleaseInStackQueuedSpinLock(&v44);
  }
  v39 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
  v40 = *((_QWORD *)endpointPPLookasideList + 4);
  v41 = (unsigned int)(*(_DWORD *)endpointPPLookasideList - 1);
  if ( v39 < *(_DWORD *)endpointPPLookasideList )
    v41 = v39;
  v42 = *(_QWORD *)(v40 + 8 * v41);
  if ( !*(_BYTE *)(v42 + 112) )
    PplpLazyInitializeLookasideList((__int64)endpointPPLookasideList, *(_QWORD *)(v40 + 8 * v41));
  ++*(_DWORD *)(v42 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v42) < *(_WORD *)(v42 + 16) )
    return ExpInterlockedPushEntrySList((PSLIST_HEADER)v42, (PSLIST_ENTRY)ListEntry);
  ++*(_DWORD *)(v42 + 32);
  return (PSLIST_ENTRY)(*(__int64 (__fastcall **)(KSPIN_LOCK *, __int64))(v42 + 56))(ListEntry, v42);
}
