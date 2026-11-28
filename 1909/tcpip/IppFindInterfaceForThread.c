/*
 * XREFs of IppFindInterfaceForThread @ 0x1C0099804
 * Callers:
 *     IpGetAllInterfaceHopParameters @ 0x1C005E5F0 (IpGetAllInterfaceHopParameters.c)
 *     IpGetAllRouteParameters @ 0x1C00747C0 (IpGetAllRouteParameters.c)
 *     IpGetAllNeighborParameters @ 0x1C007BF10 (IpGetAllNeighborParameters.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1C0095C84 (IppValidateSetAllLocalAddressParameters.c)
 *     IpGetAllResolveNeighborParameters @ 0x1C0095F90 (IpGetAllResolveNeighborParameters.c)
 *     IppGetAllLocalAddressParameters @ 0x1C0097B1C (IppGetAllLocalAddressParameters.c)
 *     IppValidateSetAllInterfaceParameters @ 0x1C009954C (IppValidateSetAllInterfaceParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C00BCC40 (Ipv4SetAllPathParameters.c)
 *     IpSetAllDisconnectInterfaceParameters @ 0x1C0177930 (IpSetAllDisconnectInterfaceParameters.c)
 *     IpSetAllWakeUpPatternParameters @ 0x1C0177C50 (IpSetAllWakeUpPatternParameters.c)
 *     IppValidateSetAllInterfaceUnprivilegedParameters @ 0x1C017A350 (IppValidateSetAllInterfaceUnprivilegedParameters.c)
 *     IpSetAllNeighborParameters @ 0x1C0184690 (IpSetAllNeighborParameters.c)
 *     IpSetAllLocalMulticastAddressParameters @ 0x1C0185F60 (IpSetAllLocalMulticastAddressParameters.c)
 *     IpSetAllProxyNeighborParameters @ 0x1C0190A20 (IpSetAllProxyNeighborParameters.c)
 *     IppGetExactProxyNeighbor @ 0x1C0190D8C (IppGetExactProxyNeighbor.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C006AD60 (IppDereferenceInterface.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C006EB30 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1C007C8EC (IppIsCompartmentAccessibleByThread.c)
 */

volatile signed __int32 *__fastcall IppFindInterfaceForThread(__int64 a1, __int64 *a2, char a3, _QWORD *a4)
{
  KIRQL v8; // bp
  _QWORD *i; // r10
  volatile signed __int32 *v10; // rbx

  v8 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 17752));
  for ( i = *(_QWORD **)(a1 + 17768); i != (_QWORD *)(a1 + 17768); i = (_QWORD *)*i )
  {
    v10 = (volatile signed __int32 *)(i - 19);
    if ( *a4 == *(i - 17) )
    {
      _InterlockedIncrement(v10 + 36);
      goto LABEL_6;
    }
  }
  v10 = 0LL;
LABEL_6:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 17760));
  KeLowerIrql(v8);
  if ( v10 && !IppIsCompartmentAccessibleByThread(*(_QWORD *)v10, a2, a3) )
  {
    IppDereferenceInterface((PVOID)v10);
    return 0LL;
  }
  return v10;
}
