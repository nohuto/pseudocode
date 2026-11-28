/*
 * XREFs of IppGetNextInterface @ 0x1C002829C
 * Callers:
 *     IppEnumerateAllAddresses @ 0x1C0027188 (IppEnumerateAllAddresses.c)
 *     IpEnumerateAllUnicastAddresses @ 0x1C00276C0 (IpEnumerateAllUnicastAddresses.c)
 *     IppInterfaceRundown @ 0x1C01527E8 (IppInterfaceRundown.c)
 *     IppScheduleWolUpdateOnPowerSourceChangeForProtocol @ 0x1C01533FC (IppScheduleWolUpdateOnPowerSourceChangeForProtocol.c)
 *     IppIpsNotifyNlClientsOnAllInterfaces @ 0x1C01716E8 (IppIpsNotifyNlClientsOnAllInterfaces.c)
 *     IppUpdateIpsServiceChainsForClient @ 0x1C0172284 (IppUpdateIpsServiceChainsForClient.c)
 *     IppGetFirstProxyNeighbor @ 0x1C01739EC (IppGetFirstProxyNeighbor.c)
 *     IppGetNextProxyNeighbor @ 0x1C0173A6C (IppGetNextProxyNeighbor.c)
 *     Ipv6GetAllPotentialRouters @ 0x1C0192760 (Ipv6GetAllPotentialRouters.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0029B88 (RtlAcquireReadLockAtDpcLevel.c)
 *     memcmp @ 0x1C009FE00 (memcmp.c)
 */

_QWORD *__fastcall IppGetNextInterface(__int64 a1, const void *a2)
{
  _QWORD **v3; // r14
  _QWORD *v5; // rsi
  KIRQL v6; // r12
  _QWORD *i; // rdi
  volatile signed __int32 *v8; // rbx

  v3 = (_QWORD **)(a1 + 17768);
  v5 = 0LL;
  v6 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)(a1 + 17752));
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
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 17760));
  KeLowerIrql(v6);
  return v5;
}
