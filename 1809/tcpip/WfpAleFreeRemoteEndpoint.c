/*
 * XREFs of WfpAleFreeRemoteEndpoint @ 0x1C0042700
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleDereferenceSecureSocketPolicy @ 0x1C004141C (WfpAleDereferenceSecureSocketPolicy.c)
 *     WfpAlepFreePeerInformation @ 0x1C0041C1C (WfpAlepFreePeerInformation.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0045F00 (PplpLazyInitializeLookasideList.c)
 *     TlShimPurgeLayerCache @ 0x1C00CE6A8 (TlShimPurgeLayerCache.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     AleRedirectRecordDereference @ 0x1C0150914 (AleRedirectRecordDereference.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C016891C (WfpAlepFreePeerTokenInformation.c)
 *     WfpAleInsertPeerInformation @ 0x1C01691C0 (WfpAleInsertPeerInformation.c)
 *     WfpAleReleasePeerInformation @ 0x1C01695D0 (WfpAleReleasePeerInformation.c)
 *     IpSecAleDestroyExtensibleContext @ 0x1C019CB48 (IpSecAleDestroyExtensibleContext.c)
 */

__int64 __fastcall WfpAleFreeRemoteEndpoint(PKSPIN_LOCK SpinLock)
{
  KSPIN_LOCK v1; // r14
  KSPIN_LOCK v3; // rcx
  char *v4; // rcx
  _SLIST_ENTRY *v5; // rsi
  unsigned int v6; // r8d
  __int64 v7; // r9
  __int64 v8; // rax
  __int64 v9; // rdi
  int LockArray_high; // eax
  _QWORD *v11; // rcx
  unsigned int v12; // r8d
  __int64 v13; // r9
  _SLIST_ENTRY *v14; // rsi
  __int64 v15; // rax
  __int64 v16; // rdi
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  _QWORD *v20; // rsi
  KSPIN_LOCK v21; // rax
  unsigned int v22; // r8d
  __int64 v23; // r9
  __int64 v24; // rax
  __int64 v25; // rdi
  char v26; // r9
  signed __int32 v27; // edx
  unsigned __int32 v28; // ecx
  __int64 result; // rax
  void (__fastcall *v30)(_SLIST_ENTRY *, __int64); // rax
  __int64 v31; // r9
  __int64 v32; // rax
  __int64 v33; // rdi
  _SLIST_ENTRY *v34; // rbp
  unsigned int v35; // r8d
  __int64 v36; // r9
  __int64 v37; // rax
  __int64 v38; // rdi
  __int64 v39; // rcx
  __int64 v40; // rdx
  __int64 v41; // r8
  __int64 v42; // r9
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF
  volatile signed __int32 *v44; // [rsp+80h] [rbp+8h]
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
    KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
    while ( *((_DWORD *)SpinLock + 2) )
      ;
    WfpAlepFreePeerTokenInformation(SpinLock + 27);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  v4 = (char *)SpinLock[16];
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
  v6 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
  if ( *((_WORD *)SpinLock + 20) == 2 )
  {
    v7 = *((_QWORD *)V4AddressLookasideList + 4);
    v8 = (unsigned int)(*(_DWORD *)V4AddressLookasideList - 1);
    if ( v6 < *(_DWORD *)V4AddressLookasideList )
      v8 = v6;
    v9 = *(_QWORD *)(v7 + 8 * v8);
    if ( !*(_BYTE *)(v9 + 112) )
      PplpLazyInitializeLookasideList(V4AddressLookasideList, *(_QWORD *)(v7 + 8 * v8));
    ++*(_DWORD *)(v9 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v9) >= *(_WORD *)(v9 + 16) )
    {
      ++*(_DWORD *)(v9 + 32);
      (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v9 + 56))(v5, v9);
    }
    else
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v9, v5);
    }
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v11 = V4AddressLookasideList;
  }
  else
  {
    v31 = *((_QWORD *)V6AddressLookasideList + 4);
    v32 = (unsigned int)(*(_DWORD *)V6AddressLookasideList - 1);
    if ( v6 < *(_DWORD *)V6AddressLookasideList )
      v32 = v6;
    v33 = *(_QWORD *)(v31 + 8 * v32);
    if ( !*(_BYTE *)(v33 + 112) )
      PplpLazyInitializeLookasideList(V6AddressLookasideList, *(_QWORD *)(v31 + 8 * v32));
    ++*(_DWORD *)(v33 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v33) < *(_WORD *)(v33 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v33, v5);
    }
    else
    {
      ++*(_DWORD *)(v33 + 32);
      (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v33 + 56))(v5, v33);
    }
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v11 = V6AddressLookasideList;
  }
  v12 = LockArray_high + 1;
  v13 = v11[4];
  v14 = (_SLIST_ENTRY *)SpinLock[2];
  v15 = (unsigned int)(*(_DWORD *)v11 - 1);
  if ( v12 < *(_DWORD *)v11 )
    v15 = v12;
  v16 = *(_QWORD *)(v13 + 8 * v15);
  if ( !*(_BYTE *)(v16 + 112) )
    PplpLazyInitializeLookasideList(v11, *(_QWORD *)(v13 + 8 * v15));
  ++*(_DWORD *)(v16 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v16) >= *(_WORD *)(v16 + 16) )
  {
    v30 = *(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v16 + 56);
    ++*(_DWORD *)(v16 + 32);
    v30(v14, v16);
  }
  else
  {
    ExpInterlockedPushEntrySList((PSLIST_HEADER)v16, v14);
  }
  v20 = (_QWORD *)SpinLock[35];
  while ( v20 )
  {
    v34 = (_SLIST_ENTRY *)(v20 - 1);
    v20 = (_QWORD *)*v20;
    v35 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v36 = *((_QWORD *)gEdgeIFPPLookasideList + 4);
    v37 = (unsigned int)(*(_DWORD *)gEdgeIFPPLookasideList - 1);
    if ( v35 < *(_DWORD *)gEdgeIFPPLookasideList )
      v37 = v35;
    v38 = *(_QWORD *)(v36 + 8 * v37);
    if ( !*(_BYTE *)(v38 + 112) )
      PplpLazyInitializeLookasideList(gEdgeIFPPLookasideList, *(_QWORD *)(v36 + 8 * v37));
    ++*(_DWORD *)(v38 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v38) < *(_WORD *)(v38 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v38, v34);
    }
    else
    {
      ++*(_DWORD *)(v38 + 32);
      (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v38 + 56))(v34, v38);
    }
  }
  while ( SpinLock[39] )
    TlShimPurgeLayerCache(SpinLock, SpinLock[39]);
  v21 = SpinLock[54];
  if ( v21 )
  {
    if ( *(_BYTE *)(v21 + 40) )
    {
      v39 = *(_QWORD *)(v21 + 48);
      if ( v39 )
      {
        AleRedirectRecordDereference(v39, v17, v18, v19);
        *(_QWORD *)(SpinLock[54] + 48) = 0LL;
        AleRedirectRecordDereference(SpinLock[54], v40, v41, v42);
      }
    }
  }
  v22 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
  v23 = *((_QWORD *)RemoteEndpointLookasideList + 4);
  v24 = (unsigned int)(*(_DWORD *)RemoteEndpointLookasideList - 1);
  if ( v22 < *(_DWORD *)RemoteEndpointLookasideList )
    v24 = v22;
  v25 = *(_QWORD *)(v23 + 8 * v24);
  if ( !*(_BYTE *)(v25 + 112) )
    PplpLazyInitializeLookasideList(RemoteEndpointLookasideList, *(_QWORD *)(v23 + 8 * v24));
  ++*(_DWORD *)(v25 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v25) >= *(_WORD *)(v25 + 16) )
  {
    ++*(_DWORD *)(v25 + 32);
    (*(void (__fastcall **)(PKSPIN_LOCK, __int64))(v25 + 56))(SpinLock, v25);
  }
  else
  {
    ExpInterlockedPushEntrySList((PSLIST_HEADER)v25, (PSLIST_ENTRY)SpinLock);
  }
  if ( CurrentLifeTimeThresholdIndex > 0
    && *((_DWORD *)pRemoteEndpointTable + 1) * *((_DWORD *)pRemoteEndpointTable + 23) < (unsigned int)nFlows[CurrentLifeTimeThresholdIndex - 1] )
  {
    --CurrentLifeTimeThresholdIndex;
  }
  v44 = (volatile signed __int32 *)(v1 + 104);
  v26 = *(_BYTE *)(v1 + 108);
  do
  {
    v27 = *v44;
    v28 = *v44 & 3 | (4 * ((unsigned __int32)*v44 >> 2) - 4);
    if ( v26 && v28 < 4 )
      v28 |= 2u;
    result = (unsigned int)_InterlockedCompareExchange(v44, v28, v27);
  }
  while ( v27 != (_DWORD)result );
  if ( v28 < 4 && (v28 & 3) != 1 )
    return (*(__int64 (__fastcall **)(_QWORD))(v1 + 120))(*(_QWORD *)(v1 + 112));
  return result;
}
