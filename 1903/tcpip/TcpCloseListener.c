/*
 * XREFs of TcpCloseListener @ 0x1C009009C
 * Callers:
 *     TcpCreateListener @ 0x1C007EB04 (TcpCreateListener.c)
 *     TcpCreateListenerInspectComplete @ 0x1C007F9E0 (TcpCreateListenerInspectComplete.c)
 *     TcpTlListenerCloseEndpoint @ 0x1C0090080 (TcpTlListenerCloseEndpoint.c)
 * Callees:
 *     WfpAleEndpointDeactivationHandler @ 0x1C0067790 (WfpAleEndpointDeactivationHandler.c)
 *     TcpCloseListenerWorkQueueRoutine @ 0x1C0090170 (TcpCloseListenerWorkQueueRoutine.c)
 */

__int64 __fastcall TcpCloseListener(__int64 a1, _QWORD *a2)
{
  int v4; // ecx
  __int64 v5; // r8
  _QWORD *v6; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 8), &LockHandle);
  while ( *(_DWORD *)(a1 + 16) )
    ;
  v4 = *(_DWORD *)(a1 + 28) | 0x40;
  *(_DWORD *)(a1 + 28) = v4;
  if ( a2 )
  {
    *(_QWORD *)(a1 + 144) = *a2;
    *(_QWORD *)(a1 + 152) = a2[1];
  }
  else
  {
    *(_QWORD *)(a1 + 144) = 0LL;
  }
  if ( (v4 & 2) != 0 )
  {
    v5 = *(_QWORD *)(a1 + 80);
    *(_DWORD *)(a1 + 28) = v4 & 0xFFFFFFFD;
    if ( v5 )
      WfpAleEndpointDeactivationHandler(a1, 2, v5);
  }
  v6 = (_QWORD *)(a1 + 136);
  *v6 = 0LL;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( KeGetCurrentIrql() )
    return NetioInsertWorkQueue(&TcpCloseListenerWorkQueue, v6);
  *v6 = 0LL;
  return TcpCloseListenerWorkQueueRoutine(v6);
}
