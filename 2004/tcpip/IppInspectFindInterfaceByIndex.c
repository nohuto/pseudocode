/*
 * XREFs of IppInspectFindInterfaceByIndex @ 0x1C0152094
 * Callers:
 *     ShimGetFwdLayerArrivalIFInfo @ 0x1C01255B8 (ShimGetFwdLayerArrivalIFInfo.c)
 *     WfpIpAddressCheckAndAdd @ 0x1C01C00F0 (WfpIpAddressCheckAndAdd.c)
 *     IdpGetArrivalIfLuid @ 0x1C02550D0 (IdpGetArrivalIfLuid.c)
 * Callees:
 *     IppDereferenceCompartment @ 0x1C0029BF0 (IppDereferenceCompartment.c)
 *     IppFindInterfaceByIndex @ 0x1C0029C20 (IppFindInterfaceByIndex.c)
 *     IppFindCompartmentById @ 0x1C0029CDC (IppFindCompartmentById.c)
 */

volatile signed __int32 *__fastcall IppInspectFindInterfaceByIndex(int a1, unsigned int a2, int a3)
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
  CompartmentById = IppFindCompartmentById((__int64)v5, a2);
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
