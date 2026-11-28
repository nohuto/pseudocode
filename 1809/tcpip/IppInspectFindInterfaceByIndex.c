/*
 * XREFs of IppInspectFindInterfaceByIndex @ 0x1C00CC024
 * Callers:
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C000D3E0 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C002EEE0 (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpIpAddressCheckAndAdd @ 0x1C00CBDF4 (WfpIpAddressCheckAndAdd.c)
 *     ShimGetFwdLayerArrivalIFInfo @ 0x1C01543AC (ShimGetFwdLayerArrivalIFInfo.c)
 *     IdpGetArrivalIfLuid @ 0x1C02530B8 (IdpGetArrivalIfLuid.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0065B60 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppDereferenceCompartment @ 0x1C0066600 (IppDereferenceCompartment.c)
 *     IppFindInterfaceByIndexUnderLock @ 0x1C00A102C (IppFindInterfaceByIndexUnderLock.c)
 *     IppFindCompartmentById @ 0x1C00CC0C4 (IppFindCompartmentById.c)
 */

volatile signed __int32 *__fastcall IppInspectFindInterfaceByIndex(int a1, __int64 a2, int a3)
{
  bool v4; // zf
  char *v5; // rcx
  volatile signed __int32 *CompartmentById; // rdi
  KIRQL v7; // bl
  volatile signed __int32 *InterfaceByIndexUnderLock; // rax
  volatile signed __int32 *v9; // rsi

  v4 = a1 == 0;
  v5 = Ipv4Global;
  if ( !v4 )
    v5 = Ipv6Global;
  CompartmentById = (volatile signed __int32 *)IppFindCompartmentById(v5, a2, Ipv6Global);
  if ( CompartmentById
    && (v7 = KfRaiseIrql(2u),
        RtlAcquireReadLockAtDpcLevel(CompartmentById + 36),
        InterfaceByIndexUnderLock = IppFindInterfaceByIndexUnderLock((__int64)CompartmentById, a3),
        _InterlockedDecrement(CompartmentById + 38),
        v9 = InterfaceByIndexUnderLock,
        KeLowerIrql(v7),
        IppDereferenceCompartment((PVOID)CompartmentById),
        v9) )
  {
    return v9;
  }
  else
  {
    return 0LL;
  }
}
