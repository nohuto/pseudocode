/*
 * XREFs of IppFindInterfaceForThread @ 0x1C0098134
 * Callers:
 *     IpGetAllInterfaceHopParameters @ 0x1C00398F0 (IpGetAllInterfaceHopParameters.c)
 *     IpGetAllRouteParameters @ 0x1C0073930 (IpGetAllRouteParameters.c)
 *     IpGetAllNeighborParameters @ 0x1C007B080 (IpGetAllNeighborParameters.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1C00945B4 (IppValidateSetAllLocalAddressParameters.c)
 *     IpGetAllResolveNeighborParameters @ 0x1C00948C0 (IpGetAllResolveNeighborParameters.c)
 *     IppGetAllLocalAddressParameters @ 0x1C009644C (IppGetAllLocalAddressParameters.c)
 *     IppValidateSetAllInterfaceParameters @ 0x1C0097E7C (IppValidateSetAllInterfaceParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C00BAD00 (Ipv4SetAllPathParameters.c)
 *     IpSetAllDisconnectInterfaceParameters @ 0x1C0177F40 (IpSetAllDisconnectInterfaceParameters.c)
 *     IpSetAllWakeUpPatternParameters @ 0x1C0178260 (IpSetAllWakeUpPatternParameters.c)
 *     IppValidateSetAllInterfaceUnprivilegedParameters @ 0x1C017A960 (IppValidateSetAllInterfaceUnprivilegedParameters.c)
 *     IpSetAllNeighborParameters @ 0x1C0184CA0 (IpSetAllNeighborParameters.c)
 *     IpSetAllLocalMulticastAddressParameters @ 0x1C0186570 (IpSetAllLocalMulticastAddressParameters.c)
 *     IpSetAllProxyNeighborParameters @ 0x1C0191030 (IpSetAllProxyNeighborParameters.c)
 *     IppGetExactProxyNeighbor @ 0x1C019139C (IppGetExactProxyNeighbor.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C0069ED0 (IppDereferenceInterface.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C006DCA0 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1C007BA5C (IppIsCompartmentAccessibleByThread.c)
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
