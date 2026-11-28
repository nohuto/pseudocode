/*
 * XREFs of TcpNlClientAddCompartment @ 0x1C00CDDB0
 * Callers:
 *     <none>
 * Callees:
 *     InetCreateOrReferenceCompartmentById @ 0x1C00CDDF0 (InetCreateOrReferenceCompartmentById.c)
 */

__int64 __fastcall TcpNlClientAddCompartment(__int64 a1)
{
  return InetCreateOrReferenceCompartmentById(TcpCompartmentSet, *(unsigned int *)(a1 + 8));
}
