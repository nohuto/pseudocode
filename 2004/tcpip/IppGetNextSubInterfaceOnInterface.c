/*
 * XREFs of IppGetNextSubInterfaceOnInterface @ 0x1C0087850
 * Callers:
 *     IppSendNeighborSolicitation @ 0x1C00583A8 (IppSendNeighborSolicitation.c)
 *     Ipv6pSendRouterSolicitationOnAllSubInterfaces @ 0x1C0087654 (Ipv6pSendRouterSolicitationOnAllSubInterfaces.c)
 *     IppSendUnsolicitedNeighborAdvertisement @ 0x1C00876C8 (IppSendUnsolicitedNeighborAdvertisement.c)
 *     IppSendDadSolicitation @ 0x1C00877A8 (IppSendDadSolicitation.c)
 *     IppInterfaceRundown @ 0x1C01527E8 (IppInterfaceRundown.c)
 *     Icmpv4SendRouterAdvertisementOnAllSubInterfaces @ 0x1C018B588 (Icmpv4SendRouterAdvertisementOnAllSubInterfaces.c)
 *     Icmpv4SendRouterSolicitationOnAllSubInterfaces @ 0x1C018BA1C (Icmpv4SendRouterSolicitationOnAllSubInterfaces.c)
 *     Ipv6pSendRouterAdvertisementOnAllSubInterfaces @ 0x1C01945F8 (Ipv6pSendRouterAdvertisementOnAllSubInterfaces.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0022B94 (RtlAcquireReadLock.c)
 *     IppDereferenceSubInterface @ 0x1C005865C (IppDereferenceSubInterface.c)
 *     memcmp @ 0x1C009FE00 (memcmp.c)
 */

volatile signed __int32 *__fastcall IppGetNextSubInterfaceOnInterface(__int64 a1, const void *a2, _QWORD *a3)
{
  _QWORD *v5; // rbp
  volatile signed __int32 *v7; // r15
  _QWORD *v8; // rdi
  volatile signed __int32 *v9; // rbx
  KIRQL NewIrql; // [rsp+40h] [rbp+8h] BYREF

  NewIrql = 0;
  v5 = (_QWORD *)(a1 + 368);
  v7 = 0LL;
  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 296), &NewIrql);
  v8 = v5;
  if ( a3 && !a3[6] )
    v8 = a3 + 8;
  do
  {
    v8 = (_QWORD *)*v8;
    if ( v8 == v5 )
      break;
    v7 = (volatile signed __int32 *)(v8 - 8);
    if ( !a2 )
      break;
  }
  while ( memcmp((const void *)(v7 + 4), a2, 8uLL) <= 0 );
  v9 = 0LL;
  if ( v8 != v5 )
    v9 = v7;
  if ( v9 )
    _InterlockedIncrement(v9 + 1);
  if ( a3 )
    IppDereferenceSubInterface(a3);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 304));
  KeLowerIrql(NewIrql);
  return v9;
}
