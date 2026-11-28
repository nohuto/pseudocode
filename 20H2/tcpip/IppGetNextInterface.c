/*
 * XREFs of IppGetNextInterface @ 0x1C0034E1C
 * Callers:
 *     IppEnumerateAllAddresses @ 0x1C0033D08 (IppEnumerateAllAddresses.c)
 *     IpEnumerateAllUnicastAddresses @ 0x1C0034240 (IpEnumerateAllUnicastAddresses.c)
 *     IppInterfaceRundown @ 0x1C0153408 (IppInterfaceRundown.c)
 *     IppScheduleWolUpdateOnPowerSourceChangeForProtocol @ 0x1C0154020 (IppScheduleWolUpdateOnPowerSourceChangeForProtocol.c)
 *     IppIpsNotifyNlClientsOnAllInterfaces @ 0x1C01724B8 (IppIpsNotifyNlClientsOnAllInterfaces.c)
 *     IppUpdateIpsServiceChainsForClient @ 0x1C0173054 (IppUpdateIpsServiceChainsForClient.c)
 *     IppGetFirstProxyNeighbor @ 0x1C01747CC (IppGetFirstProxyNeighbor.c)
 *     IppGetNextProxyNeighbor @ 0x1C017484C (IppGetNextProxyNeighbor.c)
 *     Ipv6GetAllPotentialRouters @ 0x1C0193560 (Ipv6GetAllPotentialRouters.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0036708 (RtlAcquireReadLockAtDpcLevel.c)
 *     memcmp @ 0x1C00A81A0 (memcmp.c)
 */

_QWORD *__fastcall IppGetNextInterface(__int64 a1, const void *a2)
{
  _QWORD **v3; // r14
  _QWORD *v5; // rsi
  KIRQL v6; // r12
  _QWORD *i; // rdi
  volatile signed __int32 *v8; // rbx

  v3 = (_QWORD **)(a1 + 19872);
  v5 = 0LL;
  v6 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)(a1 + 19856));
  for ( i = *v3; i != v3; i = (_QWORD *)*i )
  {
    v8 = (volatile signed __int32 *)(i - 20);
    if ( !a2 || memcmp((const void *)(v8 + 4), a2, 8uLL) > 0 )
    {
      v5 = i - 20;
      _InterlockedIncrement(v8 + 38);
      break;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 19864));
  KeLowerIrql(v6);
  return v5;
}
