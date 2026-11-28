/*
 * XREFs of IppFindInterfaceByLuid @ 0x1C0091B80
 * Callers:
 *     IppGetAllBestRouteParameters @ 0x1C0073894 (IppGetAllBestRouteParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C00BCC40 (Ipv4SetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C00BF330 (Ipv6SetAllPathParameters.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C0178E24 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IpIpsProviderAttachToInterface @ 0x1C018C4F0 (IpIpsProviderAttachToInterface.c)
 *     IpIpsProviderDetachFromInterface @ 0x1C018CBD0 (IpIpsProviderDetachFromInterface.c)
 *     IppGetNextProxyNeighbor @ 0x1C0190EB8 (IppGetNextProxyNeighbor.c)
 *     Ipv6GetAllPotentialRouters @ 0x1C01A64E0 (Ipv6GetAllPotentialRouters.c)
 *     Ipv6SetAllPotentialRouters @ 0x1C01A6820 (Ipv6SetAllPotentialRouters.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C006EB30 (RtlAcquireReadLockAtDpcLevel.c)
 */

volatile signed __int32 *__fastcall IppFindInterfaceByLuid(__int64 a1, _QWORD *a2)
{
  KIRQL v4; // si
  _QWORD *i; // r8
  volatile signed __int32 *v6; // rbx

  v4 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 17752));
  for ( i = *(_QWORD **)(a1 + 17768); ; i = (_QWORD *)*i )
  {
    if ( i == (_QWORD *)(a1 + 17768) )
    {
      v6 = 0LL;
      goto LABEL_7;
    }
    v6 = (volatile signed __int32 *)(i - 19);
    if ( *a2 == *(i - 17) )
      break;
  }
  _InterlockedIncrement(v6 + 36);
LABEL_7:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 17760));
  KeLowerIrql(v4);
  return v6;
}
