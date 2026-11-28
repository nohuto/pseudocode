/*
 * XREFs of InetReleasePort @ 0x1C008ADE4
 * Callers:
 *     TcpBindEndpointInspectComplete @ 0x1C0047AE0 (TcpBindEndpointInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C00482C0 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C005D5B0 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpCloseListenerWorkQueueRoutine @ 0x1C008AA80 (TcpCloseListenerWorkQueueRoutine.c)
 *     TcpUnbindListenerWorkQueueRoutine @ 0x1C00FD190 (TcpUnbindListenerWorkQueueRoutine.c)
 *     UdpBindEndpointInspectComplete @ 0x1C0114A50 (UdpBindEndpointInspectComplete.c)
 *     UdpUnbindEndpoint @ 0x1C0116150 (UdpUnbindEndpoint.c)
 * Callees:
 *     RemoveEndpointFromPerProcEndpointTable @ 0x1C000505C (RemoveEndpointFromPerProcEndpointTable.c)
 *     DereferenceAssignmentArray @ 0x1C0079F08 (DereferenceAssignmentArray.c)
 */

void __fastcall InetReleasePort(PERESOURCE Resource, __int16 a2, __int64 a3, __int64 a4)
{
  unsigned __int16 v5; // bp
  char v8; // r13
  __int64 v9; // rsi
  __int64 v10; // rbx
  __int64 v11; // rdx
  __int64 *i; // rdi
  __int64 *v13; // rax
  __int64 *v14; // rax
  __int64 v15; // rcx
  _WORD *j; // rax
  unsigned __int16 v17; // cx
  __int64 k; // rcx
  _RTL_BITMAP *v20; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v21; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  v5 = __ROR2__(a2, 8);
  v8 = 0;
  v9 = *((_QWORD *)&Resource[2].ActiveCount + ((unsigned __int64)v5 >> 8));
  KeEnterCriticalRegion();
  ExAcquireResourceSharedLite(Resource, 1u);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v9, &LockHandle);
  while ( *(_DWORD *)(v9 + 8) )
    ;
  v10 = *(_QWORD *)(v9 + 24) + 24LL * (unsigned __int8)v5;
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
    RemoveEndpointFromPerProcEndpointTable(v10, v11);
    v14 = (__int64 *)(*i & 0xFFFFFFFFFFFFFFFCuLL);
    v15 = *v14;
    *i = *v14;
    if ( v15 && (v15 & 3) == 0 )
      *(_QWORD *)((v15 & 0xFFFFFFFFFFFFFFFCuLL) + 8) = i;
    if ( a4 && (*(_DWORD *)v10 & 4) != 0 )
    {
      v20 = *(_RTL_BITMAP **)(a4 + 40);
      if ( v20 )
        RtlClearBit(v20, v5);
      v8 = 1;
    }
    for ( j = Resource[1].ExclusiveWaiters; j; j = *(_WORD **)j )
    {
      v17 = j[4];
      if ( v5 <= v17 )
      {
        if ( v5 >= v17 )
          goto LABEL_14;
        break;
      }
      if ( v5 <= j[5] )
        goto LABEL_14;
    }
    j = 0LL;
LABEL_14:
    for ( k = *(_QWORD *)(v10 + 8); k; k = *(_QWORD *)(k & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      if ( (k & 3) != 0 )
        goto LABEL_22;
    }
    if ( v8 )
    {
      *(_DWORD *)v10 &= ~4u;
    }
    else if ( !j )
    {
      RtlClearBit((PRTL_BITMAP)&Resource[2].SystemResourcesList.Blink, v5);
    }
    if ( (*(_DWORD *)v10 & 8) != 0 )
    {
      v21 = *(_RTL_DYNAMIC_HASH_TABLE **)(v10 + 16);
      *(_DWORD *)v10 &= ~8u;
      if ( v21 )
      {
        RtlDeleteHashTable(v21);
        *(_QWORD *)(v10 + 16) = 0LL;
      }
    }
    if ( (*(_WORD *)(v9 + 16))-- == 1 )
      DereferenceAssignmentArray(v9);
  }
LABEL_22:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  ExReleaseResourceLite(Resource);
  KeLeaveCriticalRegion();
}
