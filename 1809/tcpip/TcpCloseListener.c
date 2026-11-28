/*
 * XREFs of TcpCloseListener @ 0x1C00AA1AC
 * Callers:
 *     TcpCreateListener @ 0x1C0046D44 (TcpCreateListener.c)
 *     TcpCreateListenerInspectComplete @ 0x1C0047FE0 (TcpCreateListenerInspectComplete.c)
 *     TcpTlListenerCloseEndpoint @ 0x1C00AA190 (TcpTlListenerCloseEndpoint.c)
 * Callees:
 *     TcpCloseListenerWorkQueueRoutine @ 0x1C00AA2A0 (TcpCloseListenerWorkQueueRoutine.c)
 *     WfpAleDisableWaitRef @ 0x1C00AA640 (WfpAleDisableWaitRef.c)
 */

__int64 __fastcall TcpCloseListener(__int64 a1, _QWORD *a2)
{
  int v4; // ecx
  __int64 v5; // rbx
  _QWORD *v6; // rdi
  struct _KLOCK_QUEUE_HANDLE v8; // [rsp+20h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-20h] BYREF

  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 8), &LockHandle);
  while ( *(_DWORD *)(a1 + 16) )
    ;
  v4 = *(_DWORD *)(a1 + 28) | 0x40;
  *(_DWORD *)(a1 + 28) = v4;
  if ( a2 )
  {
    *(_QWORD *)(a1 + 136) = *a2;
    *(_QWORD *)(a1 + 144) = a2[1];
  }
  else
  {
    *(_QWORD *)(a1 + 136) = 0LL;
  }
  if ( (v4 & 2) != 0 )
  {
    v5 = *(_QWORD *)(a1 + 80);
    *(_DWORD *)(a1 + 28) = v4 & 0xFFFFFFFD;
    if ( v5 )
    {
      if ( (*(_DWORD *)(v5 + 32) & 4) != 0 )
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v5 + 320) + 24LL) + 36LL));
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v5, &v8);
      while ( *(_DWORD *)(v5 + 8) )
        ;
      WfpAleDisableWaitRef(v5 + 104);
      KeReleaseInStackQueuedSpinLock(&v8);
    }
  }
  v6 = (_QWORD *)(a1 + 128);
  *v6 = 0LL;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( KeGetCurrentIrql() )
    return NetioInsertWorkQueue(&TcpCloseListenerWorkQueue, v6);
  *v6 = 0LL;
  return TcpCloseListenerWorkQueueRoutine(v6);
}
