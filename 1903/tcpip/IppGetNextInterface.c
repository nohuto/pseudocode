/*
 * XREFs of IppGetNextInterface @ 0x1C006A7C0
 * Callers:
 *     IppEnumerateAllAddresses @ 0x1C006967C (IppEnumerateAllAddresses.c)
 *     IpEnumerateAllUnicastAddresses @ 0x1C0069BC0 (IpEnumerateAllUnicastAddresses.c)
 *     IppInterfaceRundown @ 0x1C00C4588 (IppInterfaceRundown.c)
 *     IppScheduleWolUpdateOnPowerSourceChangeForProtocol @ 0x1C00CE2C4 (IppScheduleWolUpdateOnPowerSourceChangeForProtocol.c)
 *     IppIpsNotifyNlClientsOnAllInterfaces @ 0x1C018F718 (IppIpsNotifyNlClientsOnAllInterfaces.c)
 *     IppUpdateIpsServiceChainsForClient @ 0x1C0190198 (IppUpdateIpsServiceChainsForClient.c)
 *     IppGetFirstProxyNeighbor @ 0x1C0191448 (IppGetFirstProxyNeighbor.c)
 *     IppGetNextProxyNeighbor @ 0x1C01914C8 (IppGetNextProxyNeighbor.c)
 *     Ipv6GetAllPotentialRouters @ 0x1C01A6AE0 (Ipv6GetAllPotentialRouters.c)
 * Callees:
 *     memcmp @ 0x1C00D44F0 (memcmp.c)
 */

_QWORD *__fastcall IppGetNextInterface(__int64 a1, const void *a2)
{
  _QWORD **v3; // r14
  __int64 v4; // rbx
  _QWORD *v6; // rsi
  KIRQL v7; // r12
  _QWORD *i; // rbx
  volatile signed __int32 *v9; // rdi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  v3 = (_QWORD **)(a1 + 17768);
  v4 = a1 + 17752;
  v6 = 0LL;
  v7 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v4) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v4, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  for ( i = *v3; i != v3; i = (_QWORD *)*i )
  {
    v9 = (volatile signed __int32 *)(i - 19);
    if ( !a2 || memcmp((const void *)(v9 + 4), a2, 8uLL) > 0 )
    {
      v6 = i - 19;
      _InterlockedIncrement(v9 + 36);
      break;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 17760));
  KeLowerIrql(v7);
  return v6;
}
