/*
 * XREFs of UdpNlClientAddCompartment @ 0x1C00CDDD0
 * Callers:
 *     <none>
 * Callees:
 *     InetCreateOrReferenceCompartmentById @ 0x1C00CDDF0 (InetCreateOrReferenceCompartmentById.c)
 */

__int64 __fastcall UdpNlClientAddCompartment(__int64 a1)
{
  return InetCreateOrReferenceCompartmentById(UdpCompartmentSet, *(unsigned int *)(a1 + 8));
}
