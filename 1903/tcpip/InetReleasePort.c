/*
 * XREFs of InetReleasePort @ 0x1C00675A8
 * Callers:
 *     TcpBindEndpointInspectComplete @ 0x1C0009240 (TcpBindEndpointInspectComplete.c)
 *     UdpBindEndpointInspectComplete @ 0x1C000CE80 (UdpBindEndpointInspectComplete.c)
 *     TcpCloseTcbWorkQueueRoutine @ 0x1C002BAA0 (TcpCloseTcbWorkQueueRoutine.c)
 *     TcpCloseTcb @ 0x1C0065E28 (TcpCloseTcb.c)
 *     TcpCloseEndpointWorkQueueRoutine @ 0x1C0066FF0 (TcpCloseEndpointWorkQueueRoutine.c)
 *     TcpCloseListenerWorkQueueRoutine @ 0x1C0090170 (TcpCloseListenerWorkQueueRoutine.c)
 *     TcpUnbindListenerWorkQueueRoutine @ 0x1C0142E00 (TcpUnbindListenerWorkQueueRoutine.c)
 *     UdpCloseEndpointWorkQueueRoutine @ 0x1C014F0E0 (UdpCloseEndpointWorkQueueRoutine.c)
 * Callees:
 *     ComputeHashKey @ 0x1C01BF510 (ComputeHashKey.c)
 */

void __fastcall InetReleasePort(PERESOURCE Resource, __int16 a2, __int64 a3, __int64 a4)
{
  unsigned __int16 v6; // r14
  __int64 v7; // rbp
  __int64 v8; // rsi
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 *i; // r15
  __int64 *v12; // rax
  __int64 *v13; // rax
  __int64 v14; // rcx
  char v15; // dl
  _WORD *j; // rax
  unsigned __int16 v17; // cx
  __int64 k; // rcx
  int v19; // eax
  bool v20; // zf
  unsigned __int64 v21; // rbx
  unsigned int v22; // eax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v23; // rax
  ULONG_PTR *p_Signature; // r12
  _RTL_BITMAP *v25; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v26; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v6 = __ROR2__(a2, 8);
  v7 = *((_QWORD *)&Resource[2].OwnerTable + ((unsigned __int64)v6 >> 8));
  KeEnterCriticalRegion();
  ExAcquireResourceSharedLite(Resource, 1u);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v7, &LockHandle);
  while ( *(_DWORD *)(v7 + 8) )
    ;
  v8 = *(_QWORD *)(v7 + 24);
  v9 = v8 + 24LL * (unsigned __int8)v6;
  v10 = *(_QWORD *)(v9 + 8);
  for ( i = (__int64 *)(v9 + 8); v10; i = v12 )
  {
    v12 = (__int64 *)(v10 & 0xFFFFFFFFFFFFFFFCuLL);
    if ( (v10 & 0xFFFFFFFFFFFFFFFCuLL) == a3 )
      break;
    v10 = *v12;
  }
  if ( v10 )
  {
    if ( (*(_DWORD *)(v8 + 24LL * (unsigned __int8)v6) & 2) != 0 )
    {
      v21 = v10 & 0xFFFFFFFFFFFFFFFCuLL;
      v22 = ComputeHashKey(*(unsigned __int16 *)(v21 + 18), *(unsigned __int16 *)(v21 + 20), *(_QWORD *)(v21 + 24));
      v23 = RtlLookupEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(v8 + 24LL * (unsigned __int8)v6 + 16), v22, 0LL);
      if ( v23 )
      {
        p_Signature = &v23[-1].Signature;
        if ( v23[-1].Signature == v21 )
        {
          RtlRemoveEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(v8 + 24LL * (unsigned __int8)v6 + 16), v23, 0LL);
          ExFreePoolWithTag(p_Signature, 0);
        }
      }
    }
    v13 = (__int64 *)(*i & 0xFFFFFFFFFFFFFFFCuLL);
    v14 = *v13;
    *i = *v13;
    if ( v14 && (v14 & 3) == 0 )
      *(_QWORD *)((v14 & 0xFFFFFFFFFFFFFFFCuLL) + 16) = i;
    if ( a4 && (*(_DWORD *)(v8 + 24LL * (unsigned __int8)v6) & 1) != 0 )
    {
      v25 = *(_RTL_BITMAP **)(a4 + 40);
      if ( v25 )
        RtlClearBit(v25, v6);
      v15 = 1;
    }
    else
    {
      v15 = 0;
    }
    for ( j = Resource[1].SharedWaiters; j; j = *(_WORD **)j )
    {
      v17 = j[4];
      if ( v6 <= v17 )
      {
        if ( v6 >= v17 )
          goto LABEL_18;
        break;
      }
      if ( v6 <= j[5] )
        goto LABEL_18;
    }
    j = 0LL;
LABEL_18:
    for ( k = *(_QWORD *)(v8 + 24LL * (unsigned __int8)v6 + 8); k; k = *(_QWORD *)(k & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      if ( (k & 3) != 0 )
        goto LABEL_25;
    }
    if ( v15 )
    {
      *(_DWORD *)(v8 + 24LL * (unsigned __int8)v6) &= ~1u;
    }
    else if ( !j )
    {
      RtlClearBit((PRTL_BITMAP)&Resource[2], v6);
    }
    v19 = *(_DWORD *)(v8 + 24LL * (unsigned __int8)v6);
    if ( (v19 & 2) != 0 )
    {
      v26 = *(_RTL_DYNAMIC_HASH_TABLE **)(v8 + 24LL * (unsigned __int8)v6 + 16);
      *(_DWORD *)(v8 + 24LL * (unsigned __int8)v6) = v19 & 0xFFFFFFFD;
      if ( v26 )
      {
        RtlDeleteHashTable(v26);
        *(_QWORD *)(v8 + 24LL * (unsigned __int8)v6 + 16) = 0LL;
      }
    }
    v20 = (*(_WORD *)(v7 + 16))-- == 1;
    if ( v20 && _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 20), 0xFFFFFFFF) == 1 )
    {
      ExFreePoolWithTag(*(PVOID *)(v7 + 24), 0);
      *(_QWORD *)(v7 + 24) = 0LL;
    }
  }
LABEL_25:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  ExReleaseResourceLite(Resource);
  KeLeaveCriticalRegion();
}
