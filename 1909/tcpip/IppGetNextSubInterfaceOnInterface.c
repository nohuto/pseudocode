/*
 * XREFs of IppGetNextSubInterfaceOnInterface @ 0x1C0094F88
 * Callers:
 *     Ipv6pSendRouterSolicitationOnAllSubInterfaces @ 0x1C0094D94 (Ipv6pSendRouterSolicitationOnAllSubInterfaces.c)
 *     IppSendUnsolicitedNeighborAdvertisement @ 0x1C0094E04 (IppSendUnsolicitedNeighborAdvertisement.c)
 *     IppSendDadSolicitation @ 0x1C0094EE4 (IppSendDadSolicitation.c)
 *     IppInterfaceRundown @ 0x1C00C6C38 (IppInterfaceRundown.c)
 *     Icmpv4SendRouterAdvertisementOnAllSubInterfaces @ 0x1C01A3AA4 (Icmpv4SendRouterAdvertisementOnAllSubInterfaces.c)
 *     Icmpv4SendRouterSolicitationOnAllSubInterfaces @ 0x1C01A3F18 (Icmpv4SendRouterSolicitationOnAllSubInterfaces.c)
 *     Ipv6pSendRouterAdvertisementOnAllSubInterfaces @ 0x1C01A8364 (Ipv6pSendRouterAdvertisementOnAllSubInterfaces.c)
 * Callees:
 *     IppDereferenceSubInterface @ 0x1C007C1B4 (IppDereferenceSubInterface.c)
 *     RtlAcquireReadLock @ 0x1C007F914 (RtlAcquireReadLock.c)
 *     memcmp @ 0x1C00D6EF0 (memcmp.c)
 */

volatile signed __int32 *__fastcall IppGetNextSubInterfaceOnInterface(__int64 a1, const void *a2, __int64 a3)
{
  _QWORD *v4; // rbp
  volatile signed __int32 *v7; // r15
  _QWORD *v8; // rdi
  volatile signed __int32 *v9; // rbx
  KIRQL NewIrql; // [rsp+40h] [rbp+8h] BYREF

  v4 = (_QWORD *)(a1 + 360);
  v7 = 0LL;
  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 288), &NewIrql);
  v8 = v4;
  if ( a3 && !*(_QWORD *)(a3 + 48) )
    v8 = (_QWORD *)(a3 + 64);
  do
  {
    v8 = (_QWORD *)*v8;
    if ( v8 == v4 )
      break;
    v7 = (volatile signed __int32 *)(v8 - 8);
    if ( !a2 )
      break;
  }
  while ( memcmp((const void *)(v7 + 4), a2, 8uLL) <= 0 );
  v9 = 0LL;
  if ( v8 != v4 )
    v9 = v7;
  if ( v9 )
    _InterlockedIncrement(v9 + 1);
  if ( a3 )
    IppDereferenceSubInterface((volatile signed __int32 *)a3);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 296));
  KeLowerIrql(NewIrql);
  return v9;
}
