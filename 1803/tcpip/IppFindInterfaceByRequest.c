/*
 * XREFs of IppFindInterfaceByRequest @ 0x1C0089760
 * Callers:
 *     IpNlpQueryInterface @ 0x1C0073070 (IpNlpQueryInterface.c)
 *     IpNlpQueryInterfaceProperty @ 0x1C00896F0 (IpNlpQueryInterfaceProperty.c)
 *     IpNlpReferenceInterface @ 0x1C0147130 (IpNlpReferenceInterface.c)
 *     IpNlpSetInterfaceProperty @ 0x1C01471C0 (IpNlpSetInterfaceProperty.c)
 * Callees:
 *     IppDereferenceCompartment @ 0x1C000E0C0 (IppDereferenceCompartment.c)
 *     IppFindInterfaceByIndex @ 0x1C0078C3C (IppFindInterfaceByIndex.c)
 *     IppGetCompartment @ 0x1C0093214 (IppGetCompartment.c)
 */

__int64 __fastcall IppFindInterfaceByRequest(__int64 a1)
{
  __int64 result; // rax
  void *v3; // rdi
  __int64 InterfaceByIndex; // rbx

  result = *(_QWORD *)(a1 + 24);
  if ( result )
  {
    _InterlockedIncrement((volatile signed __int32 *)(result + 144));
  }
  else
  {
    result = IppGetCompartment(**(_QWORD **)a1, a1 + 8);
    v3 = (void *)result;
    if ( result )
    {
      InterfaceByIndex = IppFindInterfaceByIndex(result, *(_DWORD *)(a1 + 32));
      IppDereferenceCompartment(v3);
      return InterfaceByIndex;
    }
  }
  return result;
}
