/*
 * XREFs of TcpNlClientAddCompartment @ 0x1C01193D0
 * Callers:
 *     <none>
 * Callees:
 *     InetCreateOrReferenceCompartmentById @ 0x1C01B97DC (InetCreateOrReferenceCompartmentById.c)
 */

__int64 __fastcall TcpNlClientAddCompartment(__int64 a1)
{
  return InetCreateOrReferenceCompartmentById(TcpCompartmentSet, *(unsigned int *)(a1 + 8));
}
