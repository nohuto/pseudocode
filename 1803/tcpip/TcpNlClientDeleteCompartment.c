/*
 * XREFs of TcpNlClientDeleteCompartment @ 0x1C0110D50
 * Callers:
 *     <none>
 * Callees:
 *     InetDereferenceCompartmentById @ 0x1C01A4C88 (InetDereferenceCompartmentById.c)
 *     InetIsCompartmentAvailable @ 0x1C01A4DB8 (InetIsCompartmentAvailable.c)
 */

__int64 __fastcall TcpNlClientDeleteCompartment(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 result; // rax

  v1 = *(_DWORD *)(a1 + 8);
  result = InetIsCompartmentAvailable(TcpCompartmentSet, v1);
  if ( (_BYTE)result )
    return InetDereferenceCompartmentById(TcpCompartmentSet, v1);
  return result;
}
