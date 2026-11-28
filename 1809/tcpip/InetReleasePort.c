/*
 * XREFs of InetReleasePort @ 0x1C0040E04
 * Callers:
 *     TcpCloseTcb @ 0x1C003D408 (TcpCloseTcb.c)
 *     TcpCloseEndpointWorkQueueRoutine @ 0x1C00408C0 (TcpCloseEndpointWorkQueueRoutine.c)
 *     TcpCloseTcbWorkQueueRoutine @ 0x1C0041050 (TcpCloseTcbWorkQueueRoutine.c)
 *     TcpBindEndpointInspectComplete @ 0x1C0049650 (TcpBindEndpointInspectComplete.c)
 *     UdpBindEndpointInspectComplete @ 0x1C009D630 (UdpBindEndpointInspectComplete.c)
 *     TcpCloseListenerWorkQueueRoutine @ 0x1C00AA2A0 (TcpCloseListenerWorkQueueRoutine.c)
 *     TcpUnbindListenerWorkQueueRoutine @ 0x1C0140E60 (TcpUnbindListenerWorkQueueRoutine.c)
 *     UdpCloseEndpointWorkQueueRoutine @ 0x1C014D9B0 (UdpCloseEndpointWorkQueueRoutine.c)
 * Callees:
 *     <none>
 */

void __fastcall InetReleasePort(PERESOURCE Resource, __int16 a2, __int64 a3, __int64 a4)
{
  unsigned __int16 v4; // bp
  __int64 v8; // rsi
  __int64 v9; // rdi
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 *i; // r14
  __int64 *v13; // rax
  unsigned __int64 v14; // rdx
  __int64 *v15; // rcx
  __int64 v16; // rax
  _RTL_BITMAP *v17; // rcx
  char v18; // dl
  _WORD *j; // rax
  unsigned __int16 v20; // cx
  __int64 k; // rcx
  int v22; // eax
  _RTL_DYNAMIC_HASH_TABLE *v23; // rcx
  bool v24; // zf
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  v4 = __ROR2__(a2, 8);
  v8 = *((_QWORD *)&Resource[2].OwnerTable + ((unsigned __int64)v4 >> 8));
  KeEnterCriticalRegion();
  ExAcquireResourceSharedLite(Resource, 1u);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v8, &LockHandle);
  while ( *(_DWORD *)(v8 + 8) )
    ;
  v9 = *(_QWORD *)(v8 + 24);
  v10 = v9 + 24LL * (unsigned __int8)v4;
  v11 = *(_QWORD *)(v10 + 8);
  for ( i = (__int64 *)(v10 + 8); v11; i = v13 )
  {
    v13 = (__int64 *)(v11 & 0xFFFFFFFFFFFFFFFCuLL);
    if ( (v11 & 0xFFFFFFFFFFFFFFFCuLL) == a3 )
      break;
    v11 = *v13;
  }
  if ( v11 )
  {
    if ( (*(_DWORD *)(v9 + 24LL * (unsigned __int8)v4) & 8) != 0 )
    {
      v14 = v11 & 0xFFFFFFFFFFFFFFFCuLL;
      if ( *(_BYTE *)((v11 & 0xFFFFFFFFFFFFFFFCuLL) + 36) )
      {
        *(_BYTE *)(v14 + 36) = 0;
        RtlRemoveEntryHashTable(
          *(PRTL_DYNAMIC_HASH_TABLE *)(v9 + 24LL * (unsigned __int8)v4 + 16),
          (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v14 + 8),
          0LL);
        v11 = *i;
      }
    }
    v15 = (__int64 *)(v11 & 0xFFFFFFFFFFFFFFFCuLL);
    v16 = *v15;
    *i = *v15;
    if ( v16 && (v16 & 3) == 0 )
      *(_QWORD *)((v16 & 0xFFFFFFFFFFFFFFFCuLL) + 8) = i;
    if ( a4 && (*(_DWORD *)(v9 + 24LL * (unsigned __int8)v4) & 4) != 0 )
    {
      v17 = *(_RTL_BITMAP **)(a4 + 40);
      if ( v17 )
        RtlClearBit(v17, v4);
      v18 = 1;
    }
    else
    {
      v18 = 0;
    }
    for ( j = Resource[1].SharedWaiters; j; j = *(_WORD **)j )
    {
      v20 = j[4];
      if ( v4 <= v20 )
      {
        if ( v4 >= v20 )
          goto LABEL_28;
        break;
      }
      if ( v4 <= j[5] )
        goto LABEL_28;
    }
    j = 0LL;
LABEL_28:
    for ( k = *(_QWORD *)(v9 + 24LL * (unsigned __int8)v4 + 8); k; k = *(_QWORD *)(k & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      if ( (k & 3) != 0 )
        goto LABEL_42;
    }
    if ( v18 )
    {
      *(_DWORD *)(v9 + 24LL * (unsigned __int8)v4) &= ~4u;
    }
    else if ( !j )
    {
      RtlClearBit((PRTL_BITMAP)&Resource[2], v4);
    }
    v22 = *(_DWORD *)(v9 + 24LL * (unsigned __int8)v4);
    if ( (v22 & 8) != 0 )
    {
      v23 = *(_RTL_DYNAMIC_HASH_TABLE **)(v9 + 24LL * (unsigned __int8)v4 + 16);
      *(_DWORD *)(v9 + 24LL * (unsigned __int8)v4) = v22 & 0xFFFFFFF7;
      if ( v23 )
      {
        RtlDeleteHashTable(v23);
        *(_QWORD *)(v9 + 24LL * (unsigned __int8)v4 + 16) = 0LL;
      }
    }
    v24 = (*(_WORD *)(v8 + 16))-- == 1;
    if ( v24 && _InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 20), 0xFFFFFFFF) == 1 )
    {
      ExFreePoolWithTag(*(PVOID *)(v8 + 24), 0);
      *(_QWORD *)(v8 + 24) = 0LL;
    }
  }
LABEL_42:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  ExReleaseResourceLite(Resource);
  KeLeaveCriticalRegion();
}
