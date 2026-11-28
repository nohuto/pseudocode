/*
 * XREFs of IppInspectFindInterfaceByIndex @ 0x1C00B4F44
 * Callers:
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C0037974 (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpIpAddressCheckAndAdd @ 0x1C00B4D04 (WfpIpAddressCheckAndAdd.c)
 *     ShimGetFwdLayerArrivalIFInfo @ 0x1C0155CF4 (ShimGetFwdLayerArrivalIFInfo.c)
 *     IdpGetArrivalIfLuid @ 0x1C0257144 (IdpGetArrivalIfLuid.c)
 * Callees:
 *     IppFindInterfaceByIndex @ 0x1C006AF14 (IppFindInterfaceByIndex.c)
 *     IppDereferenceCompartment @ 0x1C006E930 (IppDereferenceCompartment.c)
 *     IppFindCompartmentById @ 0x1C00B5094 (IppFindCompartmentById.c)
 */

volatile signed __int32 *__fastcall IppInspectFindInterfaceByIndex(int a1, __int64 a2, int a3)
{
  bool v4; // zf
  char *v5; // rcx
  __int64 CompartmentById; // rax
  void *v7; // rdi
  volatile signed __int32 *InterfaceByIndex; // rbx

  v4 = a1 == 0;
  v5 = Ipv4Global;
  if ( !v4 )
    v5 = Ipv6Global;
  CompartmentById = IppFindCompartmentById(v5, a2);
  v7 = (void *)CompartmentById;
  if ( CompartmentById
    && (InterfaceByIndex = IppFindInterfaceByIndex(CompartmentById, a3), IppDereferenceCompartment(v7), InterfaceByIndex) )
  {
    return InterfaceByIndex;
  }
  else
  {
    return 0LL;
  }
}
