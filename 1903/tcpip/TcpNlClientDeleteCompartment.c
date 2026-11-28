/*
 * XREFs of TcpNlClientDeleteCompartment @ 0x1C014DD50
 * Callers:
 *     <none>
 * Callees:
 *     InetDereferenceCompartmentById @ 0x1C01BF40C (InetDereferenceCompartmentById.c)
 *     InetIsCompartmentAvailable @ 0x1C01BF4B8 (InetIsCompartmentAvailable.c)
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
