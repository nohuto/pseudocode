/*
 * XREFs of IppFindInterfaceByLuid @ 0x1C00603C8
 * Callers:
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0060C8C (IppProcessPhysicalInterfaceRequest.c)
 *     Ipv4SetAllPathParameters @ 0x1C00CA570 (Ipv4SetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C00CA8A0 (Ipv6SetAllPathParameters.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C0177854 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IpIpsProviderAttachToInterface @ 0x1C018B2D0 (IpIpsProviderAttachToInterface.c)
 *     IpIpsProviderDetachFromInterface @ 0x1C018B9C0 (IpIpsProviderDetachFromInterface.c)
 *     IppGetNextProxyNeighbor @ 0x1C018FC78 (IppGetNextProxyNeighbor.c)
 *     Ipv6GetAllPotentialRouters @ 0x1C01A4E00 (Ipv6GetAllPotentialRouters.c)
 *     Ipv6SetAllPotentialRouters @ 0x1C01A5140 (Ipv6SetAllPotentialRouters.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0060450 (RtlAcquireReadLock.c)
 */

volatile signed __int32 *__fastcall IppFindInterfaceByLuid(__int64 a1, _QWORD *a2)
{
  _QWORD *i; // r8
  volatile signed __int32 *v5; // rbx
  KIRQL NewIrql; // [rsp+30h] [rbp+8h]

  RtlAcquireReadLock((PKSPIN_LOCK)(a1 + 19856));
  for ( i = *(_QWORD **)(a1 + 19872); ; i = (_QWORD *)*i )
  {
    if ( i == (_QWORD *)(a1 + 19872) )
    {
      v5 = 0LL;
      goto LABEL_7;
    }
    v5 = (volatile signed __int32 *)(i - 19);
    if ( *a2 == *(i - 17) )
      break;
  }
  _InterlockedIncrement(v5 + 36);
LABEL_7:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 19864));
  KeLowerIrql(NewIrql);
  return v5;
}
