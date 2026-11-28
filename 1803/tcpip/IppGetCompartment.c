/*
 * XREFs of IppGetCompartment @ 0x1C0093214
 * Callers:
 *     IppFindInterfaceByRequest @ 0x1C0089760 (IppFindInterfaceByRequest.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C009261C (Ipv4SetEchoRequestCreate.c)
 *     IppProcessHeaderIncludeHeader @ 0x1C01541A8 (IppProcessHeaderIncludeHeader.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C0186F9C (Ipv6SetEchoRequestCreate.c)
 * Callees:
 *     IppFindCompartmentById @ 0x1C0009EC4 (IppFindCompartmentById.c)
 */

__int64 __fastcall IppGetCompartment(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  result = *(_QWORD *)a2;
  if ( !*(_QWORD *)a2 )
    return IppFindCompartmentById(a1, *(unsigned int *)(a2 + 8), a3);
  _InterlockedIncrement((volatile signed __int32 *)(result + 32));
  return result;
}
