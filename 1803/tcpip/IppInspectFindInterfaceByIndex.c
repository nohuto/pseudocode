/*
 * XREFs of IppInspectFindInterfaceByIndex @ 0x1C0149578
 * Callers:
 *     ShimGetFwdLayerArrivalIFInfo @ 0x1C011E62C (ShimGetFwdLayerArrivalIFInfo.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C01A86A4 (WfpGetProfileIdFromPacketInbound.c)
 *     WfpIpAddressCheckAndAdd @ 0x1C01A8768 (WfpIpAddressCheckAndAdd.c)
 *     IdpGetArrivalIfLuid @ 0x1C023202C (IdpGetArrivalIfLuid.c)
 * Callees:
 *     IppFindCompartmentById @ 0x1C0009EC4 (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1C000E0C0 (IppDereferenceCompartment.c)
 *     IppFindInterfaceByIndex @ 0x1C0078C3C (IppFindInterfaceByIndex.c)
 */

__int64 __fastcall IppInspectFindInterfaceByIndex(int a1, __int64 a2, unsigned int a3)
{
  bool v4; // zf
  int *v5; // rcx
  __int64 CompartmentById; // rax
  void *v7; // rdi
  __int64 InterfaceByIndex; // rbx

  v4 = a1 == 0;
  v5 = &Ipv4Global;
  if ( !v4 )
    v5 = &Ipv6Global;
  CompartmentById = IppFindCompartmentById((__int64)v5, a2, (__int64)&Ipv6Global);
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
