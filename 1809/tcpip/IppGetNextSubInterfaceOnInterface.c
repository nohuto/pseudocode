/*
 * XREFs of IppGetNextSubInterfaceOnInterface @ 0x1C00A7798
 * Callers:
 *     Ipv6pSendRouterSolicitationOnAllSubInterfaces @ 0x1C00A759C (Ipv6pSendRouterSolicitationOnAllSubInterfaces.c)
 *     IppSendUnsolicitedNeighborAdvertisement @ 0x1C00A7610 (IppSendUnsolicitedNeighborAdvertisement.c)
 *     IppSendDadSolicitation @ 0x1C00A76F0 (IppSendDadSolicitation.c)
 *     IppInterfaceRundown @ 0x1C00D3948 (IppInterfaceRundown.c)
 *     Icmpv4SendRouterAdvertisementOnAllSubInterfaces @ 0x1C01A25E4 (Icmpv4SendRouterAdvertisementOnAllSubInterfaces.c)
 *     Icmpv4SendRouterSolicitationOnAllSubInterfaces @ 0x1C01A2A5C (Icmpv4SendRouterSolicitationOnAllSubInterfaces.c)
 *     Ipv6pSendRouterAdvertisementOnAllSubInterfaces @ 0x1C01A6C10 (Ipv6pSendRouterAdvertisementOnAllSubInterfaces.c)
 * Callees:
 *     IppDereferenceSubInterface @ 0x1C0061BF0 (IppDereferenceSubInterface.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0065B60 (RtlAcquireReadLockAtDpcLevel.c)
 *     memcmp @ 0x1C00E55B0 (memcmp.c)
 */

volatile signed __int32 *__fastcall IppGetNextSubInterfaceOnInterface(__int64 a1, const void *a2, __int64 a3)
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
  if ( a3 && !*(_QWORD *)(a3 + 48) )
    v9 = (_QWORD *)(a3 + 64);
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
    IppDereferenceSubInterface((volatile signed __int32 *)a3);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 296));
  KeLowerIrql(v8);
  return v10;
}
