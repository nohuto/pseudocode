/*
 * XREFs of IppGetNextSubInterfaceOnInterface @ 0x1C00307E4
 * Callers:
 *     IppSendNeighborSolicitation @ 0x1C0033A20 (IppSendNeighborSolicitation.c)
 *     Ipv6pSendRouterSolicitationOnAllSubInterfaces @ 0x1C007FE5C (Ipv6pSendRouterSolicitationOnAllSubInterfaces.c)
 *     IppSendDadSolicitation @ 0x1C00864E8 (IppSendDadSolicitation.c)
 *     IppSendUnsolicitedNeighborAdvertisement @ 0x1C0086C34 (IppSendUnsolicitedNeighborAdvertisement.c)
 *     IppInterfaceRundown @ 0x1C0149C14 (IppInterfaceRundown.c)
 *     Icmpv4SendRouterAdvertisementOnAllSubInterfaces @ 0x1C017C9E4 (Icmpv4SendRouterAdvertisementOnAllSubInterfaces.c)
 *     Icmpv4SendRouterSolicitationOnAllSubInterfaces @ 0x1C017CE40 (Icmpv4SendRouterSolicitationOnAllSubInterfaces.c)
 *     Ipv6pSendRouterAdvertisementOnAllSubInterfaces @ 0x1C01847F0 (Ipv6pSendRouterAdvertisementOnAllSubInterfaces.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C000E01C (RtlAcquireReadLockAtDpcLevel.c)
 *     IppDereferenceSubInterface @ 0x1C002F9A0 (IppDereferenceSubInterface.c)
 *     memcmp @ 0x1C0094E90 (memcmp.c)
 */

volatile signed __int32 *__fastcall IppGetNextSubInterfaceOnInterface(__int64 a1, const void *a2, _QWORD *a3)
{
  _QWORD *v4; // rbp
  volatile signed __int32 *v7; // r15
  KIRQL v8; // r12
  _QWORD *v9; // rdi
  volatile signed __int32 *v10; // rbx

  v4 = (_QWORD *)(a1 + 360);
  v7 = 0LL;
  v8 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 288));
  v9 = v4;
  if ( a3 && !a3[6] )
    v9 = a3 + 8;
  do
  {
    v9 = (_QWORD *)*v9;
    if ( v9 == v4 )
      break;
    v7 = (volatile signed __int32 *)(v9 - 8);
    if ( !a2 )
      break;
  }
  while ( memcmp((const void *)(v7 + 4), a2, 8uLL) <= 0 );
  v10 = 0LL;
  if ( v9 != v4 )
    v10 = v7;
  if ( v10 )
    _InterlockedIncrement(v10 + 1);
  if ( a3 )
    IppDereferenceSubInterface(a3);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 296));
  KeLowerIrql(v8);
  return v10;
}
