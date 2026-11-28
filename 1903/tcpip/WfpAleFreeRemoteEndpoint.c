/*
 * XREFs of WfpAleFreeRemoteEndpoint @ 0x1C00814E0
 * Callers:
 *     <none>
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C0082594 (PplpLazyInitializeLookasideList.c)
 *     WfpAlepFreePeerInformation @ 0x1C0082E00 (WfpAlepFreePeerInformation.c)
 *     TlShimPurgeLayerCache @ 0x1C00C5A9C (TlShimPurgeLayerCache.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     AleRedirectRecordDereference @ 0x1C0152534 (AleRedirectRecordDereference.c)
 *     WfpAleDereferenceSecureSocketPolicy @ 0x1C01613F8 (WfpAleDereferenceSecureSocketPolicy.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C016A550 (WfpAlepFreePeerTokenInformation.c)
 *     WfpAleInsertPeerInformation @ 0x1C016AF24 (WfpAleInsertPeerInformation.c)
 *     WfpAleReleasePeerInformation @ 0x1C016B320 (WfpAleReleasePeerInformation.c)
 *     IpSecAleDestroyExtensibleContext @ 0x1C019E2C4 (IpSecAleDestroyExtensibleContext.c)
 */

__int64 __fastcall WfpAleFreeRemoteEndpoint(PKSPIN_LOCK SpinLock)
{
  KSPIN_LOCK v1; // r14
  KSPIN_LOCK v3; // rcx
  _SLIST_ENTRY *v4; // rcx
  _SLIST_ENTRY *v5; // rsi
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rax
  __int64 v9; // rdi
  int LockArray_high; // eax
  _QWORD *v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  _SLIST_ENTRY *v14; // rsi
  __int64 v15; // rax
  __int64 v16; // rdi
  void (__fastcall *v17)(_SLIST_ENTRY *, __int64); // rax
  _QWORD *v18; // rsi
  KSPIN_LOCK v19; // rax
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rax
  __int64 v23; // rdi
  char v24; // r9
  signed __int32 v25; // edx
  unsigned __int32 v26; // ecx
  __int64 result; // rax
  __int64 v28; // r9
  __int64 v29; // rax
  __int64 v30; // rdi
  _SLIST_ENTRY *v31; // rbp
  __int64 v32; // r8
  __int64 v33; // r9
  __int64 v34; // rax
  __int64 v35; // rdi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF
  volatile signed __int32 *v37; // [rsp+80h] [rbp+8h]
  size_t Size; // [rsp+88h] [rbp+10h] BYREF

  v1 = SpinLock[63];
  KfdAleNotifyFlowDeletion(SpinLock + 6);
  if ( (SpinLock[21] & 4) != 0 )
    _InterlockedDecrement(&gIPSecRequireSecurityConnectionCount);
  if ( SpinLock[17] )
    IpSecAleDestroyExtensibleContext();
  v3 = SpinLock[28];
  if ( v3 )
  {
    if ( *(_BYTE *)(v3 + 72) )
    {
      WfpAleReleasePeerInformation((PSLIST_ENTRY)v3);
    }
    else if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 24), 0xFFFFFFFF) == 1 )
    {
      WfpAlepFreePeerInformation((PSLIST_ENTRY)v3);
    }
  }
  if ( SpinLock[27] )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
    while ( *((_DWORD *)SpinLock + 2) )
      ;
    WfpAlepFreePeerTokenInformation(SpinLock + 27);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  v4 = (_SLIST_ENTRY *)SpinLock[16];
  if ( v4 )
    WfpAleDereferenceSecureSocketPolicy(v4);
  if ( (SpinLock[31] & 1) != 0 )
  {
    if ( WfpAleInsertPeerInformation(
           v1,
           *((unsigned __int16 *)SpinLock + 20),
           SpinLock[2],
           *((unsigned __int16 *)SpinLock + 22),
           (size_t)&Size) )
    {
      _InterlockedOr((volatile signed __int32 *)(v1 + 32), 0x40000000u);
    }
    else
    {
      *(_BYTE *)(Size + 73) = 1;
    }
  }
  v5 = (_SLIST_ENTRY *)SpinLock[61];
  v6 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  if ( *((_WORD *)SpinLock + 20) == 2 )
  {
    v7 = *((_QWORD *)V4AddressLookasideList + 4);
    v8 = (unsigned int)(*(_DWORD *)V4AddressLookasideList - 1);
    if ( (unsigned int)v6 < *(_DWORD *)V4AddressLookasideList )
      v8 = (unsigned int)v6;
    v9 = *(_QWORD *)(v7 + 8 * v8);
    if ( !*(_BYTE *)(v9 + 112) )
      PplpLazyInitializeLookasideList(V4AddressLookasideList, *(_QWORD *)(v7 + 8 * v8), v6, v7);
    ++*(_DWORD *)(v9 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v9) < *(_WORD *)(v9 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v9, v5);
    }
    else
    {
      ++*(_DWORD *)(v9 + 32);
      (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v9 + 56))(v5, v9);
    }
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v11 = V4AddressLookasideList;
  }
  else
  {
    v28 = *((_QWORD *)V6AddressLookasideList + 4);
    v29 = (unsigned int)(*(_DWORD *)V6AddressLookasideList - 1);
    if ( (unsigned int)v6 < *(_DWORD *)V6AddressLookasideList )
      v29 = (unsigned int)v6;
    v30 = *(_QWORD *)(v28 + 8 * v29);
    if ( !*(_BYTE *)(v30 + 112) )
      PplpLazyInitializeLookasideList(V6AddressLookasideList, *(_QWORD *)(v28 + 8 * v29), v6, v28);
    ++*(_DWORD *)(v30 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v30) < *(_WORD *)(v30 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v30, v5);
    }
    else
    {
      ++*(_DWORD *)(v30 + 32);
      (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v30 + 56))(v5, v30);
    }
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v11 = V6AddressLookasideList;
  }
  v12 = (unsigned int)(LockArray_high + 1);
  v13 = v11[4];
  v14 = (_SLIST_ENTRY *)SpinLock[2];
  v15 = (unsigned int)(*(_DWORD *)v11 - 1);
  if ( (unsigned int)v12 < *(_DWORD *)v11 )
    v15 = (unsigned int)v12;
  v16 = *(_QWORD *)(v13 + 8 * v15);
  if ( !*(_BYTE *)(v16 + 112) )
    PplpLazyInitializeLookasideList(v11, *(_QWORD *)(v13 + 8 * v15), v12, v13);
  ++*(_DWORD *)(v16 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v16) < *(_WORD *)(v16 + 16) )
  {
    ExpInterlockedPushEntrySList((PSLIST_HEADER)v16, v14);
  }
  else
  {
    v17 = *(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v16 + 56);
    ++*(_DWORD *)(v16 + 32);
    v17(v14, v16);
  }
  v18 = (_QWORD *)SpinLock[35];
  while ( v18 )
  {
    v31 = (_SLIST_ENTRY *)(v18 - 1);
    v18 = (_QWORD *)*v18;
    v32 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    v33 = *((_QWORD *)gEdgeIFPPLookasideList + 4);
    v34 = (unsigned int)(*(_DWORD *)gEdgeIFPPLookasideList - 1);
    if ( (unsigned int)v32 < *(_DWORD *)gEdgeIFPPLookasideList )
      v34 = (unsigned int)v32;
    v35 = *(_QWORD *)(v33 + 8 * v34);
    if ( !*(_BYTE *)(v35 + 112) )
      PplpLazyInitializeLookasideList(gEdgeIFPPLookasideList, *(_QWORD *)(v33 + 8 * v34), v32, v33);
    ++*(_DWORD *)(v35 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v35) < *(_WORD *)(v35 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v35, v31);
    }
    else
    {
      ++*(_DWORD *)(v35 + 32);
      (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v35 + 56))(v31, v35);
    }
  }
  while ( SpinLock[39] )
    TlShimPurgeLayerCache(SpinLock, SpinLock[39]);
  v19 = SpinLock[54];
  if ( v19 && *(_BYTE *)(v19 + 40) && *(_QWORD *)(v19 + 48) )
  {
    ((void (*)(void))AleRedirectRecordDereference)();
    *(_QWORD *)(SpinLock[54] + 48) = 0LL;
    AleRedirectRecordDereference(SpinLock[54]);
  }
  v20 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  v21 = *((_QWORD *)RemoteEndpointLookasideList + 4);
  v22 = (unsigned int)(*(_DWORD *)RemoteEndpointLookasideList - 1);
  if ( (unsigned int)v20 < *(_DWORD *)RemoteEndpointLookasideList )
    v22 = (unsigned int)v20;
  v23 = *(_QWORD *)(v21 + 8 * v22);
  if ( !*(_BYTE *)(v23 + 112) )
    PplpLazyInitializeLookasideList(RemoteEndpointLookasideList, *(_QWORD *)(v21 + 8 * v22), v20, v21);
  ++*(_DWORD *)(v23 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v23) < *(_WORD *)(v23 + 16) )
  {
    ExpInterlockedPushEntrySList((PSLIST_HEADER)v23, (PSLIST_ENTRY)SpinLock);
  }
  else
  {
    ++*(_DWORD *)(v23 + 32);
    (*(void (__fastcall **)(PKSPIN_LOCK, __int64))(v23 + 56))(SpinLock, v23);
  }
  if ( CurrentLifeTimeThresholdIndex > 0
    && *((_DWORD *)pRemoteEndpointTable + 1) * *((_DWORD *)pRemoteEndpointTable + 23) < (unsigned int)nFlows[CurrentLifeTimeThresholdIndex - 1] )
  {
    --CurrentLifeTimeThresholdIndex;
  }
  v37 = (volatile signed __int32 *)(v1 + 104);
  v24 = *(_BYTE *)(v1 + 108);
  do
  {
    v25 = *v37;
    v26 = *v37 & 3 | (4 * ((unsigned __int32)*v37 >> 2) - 4);
    if ( v24 && v26 < 4 )
      v26 |= 2u;
    result = (unsigned int)_InterlockedCompareExchange(v37, v26, v25);
  }
  while ( v25 != (_DWORD)result );
  if ( v26 < 4 && (v26 & 3) != 1 )
    return (*(__int64 (__fastcall **)(_QWORD))(v1 + 120))(*(_QWORD *)(v1 + 112));
  return result;
}
