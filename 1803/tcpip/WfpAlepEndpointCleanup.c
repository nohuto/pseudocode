/*
 * XREFs of WfpAlepEndpointCleanup @ 0x1C005DD70
 * Callers:
 *     WfpAleEndpointCreationHandler @ 0x1C00540E8 (WfpAleEndpointCreationHandler.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C00095E8 (PplpLazyInitializeLookasideList.c)
 *     IppDereferenceLocalAddress @ 0x1C0032CA8 (IppDereferenceLocalAddress.c)
 *     WfpAleDecrementWaitRef @ 0x1C005EA9C (WfpAleDecrementWaitRef.c)
 *     WfpAleDereferenceSecureSocketPolicy @ 0x1C0079124 (WfpAleDereferenceSecureSocketPolicy.c)
 *     WfpAlepFreePeerInformation @ 0x1C0079D24 (WfpAlepFreePeerInformation.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     AleRedirectRecordDereference @ 0x1C0118E94 (AleRedirectRecordDereference.c)
 *     TlShimPurgeLayerCache @ 0x1C01205D4 (TlShimPurgeLayerCache.c)
 *     WfpAlepNotifyEndpointDeletion @ 0x1C0127E60 (WfpAlepNotifyEndpointDeletion.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C0135074 (WfpAlepFreePeerTokenInformation.c)
 *     WfpHashtableDestroy @ 0x1C0143864 (WfpHashtableDestroy.c)
 *     IpSecAleDestroyExtensibleContext @ 0x1C0175B1C (IpSecAleDestroyExtensibleContext.c)
 */

PSLIST_ENTRY __fastcall WfpAlepEndpointCleanup(PKSPIN_LOCK SpinLock)
{
  KSPIN_LOCK v2; // rcx
  KSPIN_LOCK v3; // rdx
  __int64 v4; // rsi
  char *v5; // rdi
  int v6; // edx
  _DWORD *v7; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v8; // rdi
  ULONG TableSize; // ecx
  unsigned int NumEntries; // esi
  KSPIN_LOCK v11; // rax
  KSPIN_LOCK v12; // rcx
  char v13; // r9
  signed __int32 v14; // edx
  unsigned __int32 v15; // ecx
  KSPIN_LOCK v16; // rax
  char v17; // r9
  signed __int32 v18; // edx
  unsigned __int32 v19; // ecx
  KSPIN_LOCK v20; // rax
  char v21; // r9
  signed __int32 v22; // edx
  unsigned __int32 v23; // ecx
  volatile signed __int32 *v24; // rax
  KSPIN_LOCK v25; // rcx
  _SLIST_ENTRY *v26; // rcx
  void *v27; // rcx
  _QWORD *v28; // rdi
  int v29; // ecx
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rdi
  void *v34; // rcx
  _SLIST_ENTRY *v35; // rbp
  unsigned int v36; // r8d
  __int64 v37; // r9
  __int64 v38; // rax
  __int64 v39; // rsi
  struct _KLOCK_QUEUE_HANDLE v40; // [rsp+20h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v42; // [rsp+50h] [rbp-28h] BYREF
  volatile signed __int32 *v43; // [rsp+80h] [rbp+8h]
  volatile signed __int32 *v44; // [rsp+80h] [rbp+8h]
  volatile signed __int32 *v45; // [rsp+80h] [rbp+8h]

  if ( SpinLock[91] )
    NetioNrtDereferenceRecord();
  v2 = SpinLock[92];
  if ( v2 )
  {
    WfpAleDecrementWaitRef(v2 + 104);
    SpinLock[92] = 0LL;
  }
  if ( SpinLock[79] )
    WfpAlepNotifyEndpointDeletion(SpinLock);
  v3 = SpinLock[68];
  if ( v3 )
  {
    v4 = 384LL * ((unsigned int)v3 & (*(_DWORD *)endpointHandleTable - 1));
    v5 = (char *)endpointHandleTable + v4;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v4 + 64), &LockHandle);
    v6 = 0;
    if ( *((int *)v5 + 18) >= 0 )
    {
      v7 = v5 + 128;
      do
      {
        while ( *v7 )
          ;
        ++v6;
        v7 += 16;
      }
      while ( v6 <= *((_DWORD *)v5 + 18) );
    }
    RtlRemoveEntryHashTable(
      (PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v4 + 384),
      (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(SpinLock + 65),
      0LL);
    v8 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v4 + 384);
    TableSize = v8->TableSize;
    NumEntries = v8->NumEntries;
    if ( NumEntries > 3 * TableSize )
    {
      while ( RtlExpandHashTable(v8) && NumEntries > 3 * v8->TableSize )
        ;
    }
    else if ( NumEntries < TableSize )
    {
      while ( RtlContractHashTable(v8) && NumEntries < v8->TableSize )
        ;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  v11 = SpinLock[62];
  if ( v11 )
  {
    v12 = SpinLock[63];
    if ( v12 )
    {
      WfpAleDecrementWaitRef(v12 + 16);
      v11 = SpinLock[62];
    }
    if ( v11 )
    {
      v43 = (volatile signed __int32 *)(v11 + 16);
      v13 = *(_BYTE *)(v11 + 20);
      do
      {
        v15 = *v43 & 3 | (4 * ((unsigned __int32)*v43 >> 2) - 4);
        if ( v13 && v15 < 4 )
          v15 |= 2u;
        v14 = *v43;
      }
      while ( v14 != _InterlockedCompareExchange(v43, v15, v14) );
      if ( v15 < 4 && (v15 & 3) != 1 )
        (*(void (__fastcall **)(_QWORD))(v11 + 32))(*(_QWORD *)(v11 + 24));
    }
    v16 = SpinLock[61];
    if ( v16 )
    {
      v44 = (volatile signed __int32 *)(v16 + 72);
      v17 = *(_BYTE *)(v16 + 76);
      do
      {
        v19 = *v44 & 3 | (4 * ((unsigned __int32)*v44 >> 2) - 4);
        if ( v17 && v19 < 4 )
          v19 |= 2u;
        v18 = *v44;
      }
      while ( v18 != _InterlockedCompareExchange(v44, v19, v18) );
      if ( v19 < 4 && (v19 & 3) != 1 )
        (*(void (__fastcall **)(_QWORD))(v16 + 88))(*(_QWORD *)(v16 + 80));
    }
  }
  v20 = SpinLock[69];
  if ( v20 )
  {
    v45 = (volatile signed __int32 *)(v20 + 104);
    v21 = *(_BYTE *)(v20 + 108);
    do
    {
      v23 = *v45 & 3 | (4 * ((unsigned __int32)*v45 >> 2) - 4);
      if ( v21 && v23 < 4 )
        v23 |= 2u;
      v22 = *v45;
    }
    while ( v22 != _InterlockedCompareExchange(v45, v23, v22) );
    if ( v23 < 4 && ((v23 & 1) == 0 || (v23 & 2) != 0) )
      (*(void (__fastcall **)(_QWORD))(v20 + 120))(*(_QWORD *)(v20 + 112));
  }
  if ( *((_DWORD *)SpinLock + 6) == 6 && (SpinLock[4] & 0x10) == 0 )
  {
    if ( (SpinLock[21] & 4) != 0 )
      _InterlockedDecrement(&gIPSecRequireSecurityConnectionCount);
    if ( SpinLock[17] )
      IpSecAleDestroyExtensibleContext();
    v24 = (volatile signed __int32 *)SpinLock[32];
    if ( v24 )
      _InterlockedDecrement(v24);
    if ( SpinLock[27] )
    {
      KeAcquireInStackQueuedSpinLock(SpinLock, &v42);
      while ( *((_DWORD *)SpinLock + 2) )
        ;
      WfpAlepFreePeerTokenInformation(SpinLock + 27);
      KeReleaseInStackQueuedSpinLock(&v42);
    }
    v25 = SpinLock[28];
    if ( v25 && _InterlockedExchangeAdd((volatile signed __int32 *)(v25 + 24), 0xFFFFFFFF) == 1 )
      WfpAlepFreePeerInformation((PSLIST_ENTRY)v25);
    if ( !SpinLock[40] && (SpinLock[4] & 0x100000) == 0 && (SpinLock[37] & 1) != 0 )
    {
      IppDereferenceLocalAddress(SpinLock[60]);
      SpinLock[60] = 0LL;
    }
  }
  v26 = (_SLIST_ENTRY *)SpinLock[16];
  if ( v26 )
    WfpAleDereferenceSecureSocketPolicy(v26);
  v27 = (void *)SpinLock[89];
  if ( v27 )
  {
    ExFreePoolWithTag(v27, 0);
    SpinLock[89] = 0LL;
  }
  v28 = (_QWORD *)SpinLock[35];
  while ( v28 )
  {
    v35 = (_SLIST_ENTRY *)(v28 - 1);
    v28 = (_QWORD *)*v28;
    v36 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v37 = *((_QWORD *)gEdgeIFPPLookasideList + 4);
    v38 = (unsigned int)(*(_DWORD *)gEdgeIFPPLookasideList - 1);
    if ( v36 < *(_DWORD *)gEdgeIFPPLookasideList )
      v38 = v36;
    v39 = *(_QWORD *)(v37 + 8 * v38);
    if ( !*(_BYTE *)(v39 + 112) )
      PplpLazyInitializeLookasideList((__int64)gEdgeIFPPLookasideList, *(_QWORD *)(v37 + 8 * v38));
    ++*(_DWORD *)(v39 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v39) < *(_WORD *)(v39 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v39, v35);
    }
    else
    {
      ++*(_DWORD *)(v39 + 32);
      (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v39 + 56))(v35, v39);
    }
  }
  v29 = *((_DWORD *)SpinLock + 6);
  if ( (v29 != 6 || (SpinLock[4] & 0x10) != 0) && SpinLock[87] )
  {
    KeAcquireInStackQueuedSpinLock(SpinLock, &v40);
    while ( *((_DWORD *)SpinLock + 2) )
      ;
    WfpHashtableDestroy((PRTL_DYNAMIC_HASH_TABLE)SpinLock[87]);
    KeReleaseInStackQueuedSpinLock(&v40);
    v29 = *((_DWORD *)SpinLock + 6);
  }
  if ( v29 == 6 && (SpinLock[4] & 0x10) == 0 && SpinLock[54] )
    AleRedirectRecordDereference();
  v30 = SpinLock[60];
  if ( v30 && (*((_DWORD *)SpinLock + 9) & 0x10) != 0 )
    IppDereferenceLocalAddress(v30);
  while ( SpinLock[39] )
    TlShimPurgeLayerCache(SpinLock, SpinLock[39]);
  if ( *((_DWORD *)SpinLock + 6) != 6 || (SpinLock[4] & 0x10) != 0 )
  {
    KeAcquireInStackQueuedSpinLock(SpinLock, &v40);
    while ( *((_DWORD *)SpinLock + 2) )
      ;
    v34 = (void *)SpinLock[70];
    if ( v34 )
    {
      ExFreePoolWithTag(v34, 0);
      SpinLock[70] = 0xBADBADFABADBADFAuLL;
    }
    KeReleaseInStackQueuedSpinLock(&v40);
  }
  v31 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  if ( (unsigned int)v31 >= *(_DWORD *)endpointPPLookasideList )
    v31 = (unsigned int)(*(_DWORD *)endpointPPLookasideList - 1);
  v32 = *(_QWORD *)(*((_QWORD *)endpointPPLookasideList + 4) + 8 * v31);
  if ( !*(_BYTE *)(v32 + 112) )
    PplpLazyInitializeLookasideList(
      (__int64)endpointPPLookasideList,
      *(_QWORD *)(*((_QWORD *)endpointPPLookasideList + 4) + 8 * v31));
  ++*(_DWORD *)(v32 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v32) < *(_WORD *)(v32 + 16) )
    return ExpInterlockedPushEntrySList((PSLIST_HEADER)v32, (PSLIST_ENTRY)SpinLock);
  ++*(_DWORD *)(v32 + 32);
  return (PSLIST_ENTRY)(*(__int64 (__fastcall **)(PKSPIN_LOCK, __int64))(v32 + 56))(SpinLock, v32);
}
