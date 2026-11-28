/*
 * XREFs of IppGetCompartment @ 0x1C007CB28
 * Callers:
 *     IpNlpReferenceLocalAddress @ 0x1C007C7A0 (IpNlpReferenceLocalAddress.c)
 *     IppFindInterfaceByRequest @ 0x1C0093750 (IppFindInterfaceByRequest.c)
 *     IppProcessHeaderIncludeHeader @ 0x1C015DAB0 (IppProcessHeaderIncludeHeader.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C018D334 (Ipv4SetEchoRequestCreate.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C01969F4 (Ipv6SetEchoRequestCreate.c)
 * Callees:
 *     IppFindCompartmentById @ 0x1C0029CDC (IppFindCompartmentById.c)
 */

__int64 __fastcall IppGetCompartment(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_QWORD *)a2;
  if ( !*(_QWORD *)a2 )
    return IppFindCompartmentById(a1, *(_DWORD *)(a2 + 8));
  _InterlockedIncrement((volatile signed __int32 *)(result + 32));
  return result;
}
