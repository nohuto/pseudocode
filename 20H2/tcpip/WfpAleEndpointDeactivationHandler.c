/*
 * XREFs of WfpAleEndpointDeactivationHandler @ 0x1C008534C
 * Callers:
 *     TcpCreateTimeWaitTcb @ 0x1C000954C (TcpCreateTimeWaitTcb.c)
 *     RawCloseEndpoint @ 0x1C0095378 (RawCloseEndpoint.c)
 *     TcpCloseListener @ 0x1C009970C (TcpCloseListener.c)
 *     TcpRemoveTcb @ 0x1C01050B0 (TcpRemoveTcb.c)
 * Callees:
 *     AleNotifyEndpointDeactivate @ 0x1C006A058 (AleNotifyEndpointDeactivate.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall WfpAleEndpointDeactivationHandler(__int64 a1, int a2, __int64 a3)
{
  int v4; // eax
  signed __int32 v5; // ecx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  volatile signed __int32 *v7; // [rsp+60h] [rbp+18h]

  v4 = *(_DWORD *)(a3 + 32);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (v4 & 4) != 0 )
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a3 + 320) + 24LL) + 36LL));
  if ( (unsigned int)(a2 - 3) > 2 || (unsigned int)AleNotifyEndpointDeactivate(a3, a1, a2) != 259 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a3, &LockHandle);
    while ( *(_DWORD *)(a3 + 8) )
      ;
    v7 = (volatile signed __int32 *)(a3 + 104);
    while ( 1 )
    {
      v5 = *v7;
      if ( (*v7 & 1) == 0 )
        break;
      if ( v5 == _InterlockedCompareExchange(v7, v5 & 0xFFFFFFFE, v5) )
      {
        if ( (v5 & 0xFFFFFFFE) < 4 )
          (*(void (__fastcall **)(_QWORD))(a3 + 120))(*(_QWORD *)(a3 + 112));
        break;
      }
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
