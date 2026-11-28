/*
 * XREFs of UdpNlClientAddCompartment @ 0x1C011DE80
 * Callers:
 *     <none>
 * Callees:
 *     InetCreateOrReferenceCompartmentById @ 0x1C01B97DC (InetCreateOrReferenceCompartmentById.c)
 */

__int64 __fastcall UdpNlClientAddCompartment(__int64 a1)
{
  return InetCreateOrReferenceCompartmentById(UdpCompartmentSet, *(unsigned int *)(a1 + 8));
}
