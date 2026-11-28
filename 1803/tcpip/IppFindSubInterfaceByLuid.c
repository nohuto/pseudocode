/*
 * XREFs of IppFindSubInterfaceByLuid @ 0x1C000A2D4
 * Callers:
 *     IpGetAllNeighborParameters @ 0x1C002F9D0 (IpGetAllNeighborParameters.c)
 *     IpGetAllSubInterfaceParameters @ 0x1C002FAE0 (IpGetAllSubInterfaceParameters.c)
 *     IppValidateSetAllSubInterfaceParameters @ 0x1C014BB7C (IppValidateSetAllSubInterfaceParameters.c)
 *     IpSetAllNeighborParameters @ 0x1C01578A0 (IpSetAllNeighborParameters.c)
 *     Ipv4SetAllRouteParameters @ 0x1C017D900 (Ipv4SetAllRouteParameters.c)
 *     Ipv6SetAllRouteParameters @ 0x1C01865C0 (Ipv6SetAllRouteParameters.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C000E01C (RtlAcquireReadLockAtDpcLevel.c)
 *     IppDereferenceInterface @ 0x1C0039C78 (IppDereferenceInterface.c)
 */

volatile signed __int32 *__fastcall IppFindSubInterfaceByLuid(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  volatile signed __int32 *v6; // rdi
  KIRQL v7; // bp
  _QWORD *i; // r9
  _QWORD *v9; // rbx
  KIRQL v10; // si
  volatile signed __int32 *j; // rdx

  v6 = 0LL;
  v7 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)(a1 + 17760));
  for ( i = *(_QWORD **)(a1 + 17776); ; i = (_QWORD *)*i )
  {
    if ( i == (_QWORD *)(a1 + 17776) )
    {
      v9 = 0LL;
      goto LABEL_7;
    }
    v9 = i - 19;
    if ( *a2 == *(i - 17) )
      break;
  }
  _InterlockedIncrement((volatile signed __int32 *)v9 + 36);
LABEL_7:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 17768));
  KeLowerIrql(v7);
  if ( !v9 )
    return 0LL;
  v10 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel(v9 + 36);
  for ( j = (volatile signed __int32 *)v9[45]; j != (volatile signed __int32 *)(v9 + 45); j = *(volatile signed __int32 **)j )
  {
    if ( *((_QWORD *)j - 6) == *a3 )
    {
      v6 = j - 16;
      _InterlockedIncrement(j - 15);
      break;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)v9 + 74);
  KeLowerIrql(v10);
  IppDereferenceInterface(v9);
  return v6;
}
