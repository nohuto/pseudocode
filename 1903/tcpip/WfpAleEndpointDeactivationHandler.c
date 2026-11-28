/*
 * XREFs of WfpAleEndpointDeactivationHandler @ 0x1C0067790
 * Callers:
 *     TcpCreateTimeWaitTcb @ 0x1C002B384 (TcpCreateTimeWaitTcb.c)
 *     RawCloseEndpoint @ 0x1C0089994 (RawCloseEndpoint.c)
 *     TcpCloseListener @ 0x1C009009C (TcpCloseListener.c)
 *     TcpRemoveTcb @ 0x1C013CFAC (TcpRemoveTcb.c)
 * Callees:
 *     AleNotifyEndpointDeactivate @ 0x1C00643EC (AleNotifyEndpointDeactivate.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 */

void __fastcall WfpAleEndpointDeactivationHandler(__int64 a1, int a2, __int64 a3)
{
  signed __int32 v4; // ecx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  volatile signed __int32 *v6; // [rsp+60h] [rbp+18h]

  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (*(_DWORD *)(a3 + 32) & 4) != 0 )
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a3 + 320) + 24LL) + 36LL));
  if ( (unsigned int)(a2 - 3) > 2 || (unsigned int)AleNotifyEndpointDeactivate(a3, a1, a2) != 259 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a3, &LockHandle);
    while ( *(_DWORD *)(a3 + 8) )
      ;
    v6 = (volatile signed __int32 *)(a3 + 104);
    while ( 1 )
    {
      v4 = *v6;
      if ( (*v6 & 1) == 0 )
        break;
      if ( v4 == _InterlockedCompareExchange(v6, v4 & 0xFFFFFFFE, v4) )
      {
        if ( (v4 & 0xFFFFFFFE) < 4 )
          (*(void (__fastcall **)(_QWORD))(a3 + 120))(*(_QWORD *)(a3 + 112));
        break;
      }
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
