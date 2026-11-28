/*
 * XREFs of IppFindInterfaceByRequest @ 0x1C0093B24
 * Callers:
 *     IpNlpQueryInterface @ 0x1C0060E30 (IpNlpQueryInterface.c)
 *     IpNlpSetInterfaceProperty @ 0x1C0093A70 (IpNlpSetInterfaceProperty.c)
 *     IpNlpReferenceInterface @ 0x1C00CFEC0 (IpNlpReferenceInterface.c)
 * Callees:
 *     IppFindInterfaceByIndex @ 0x1C006BDA4 (IppFindInterfaceByIndex.c)
 *     IppDereferenceCompartment @ 0x1C006F7C0 (IppDereferenceCompartment.c)
 *     IppGetCompartment @ 0x1C006F7F0 (IppGetCompartment.c)
 */

volatile signed __int32 *__fastcall IppFindInterfaceByRequest(__int64 a1)
{
  volatile signed __int32 *result; // rax
  volatile signed __int32 *v3; // rdi
  volatile signed __int32 *InterfaceByIndex; // rbx

  result = *(volatile signed __int32 **)(a1 + 24);
  if ( result )
  {
    _InterlockedIncrement(result + 36);
  }
  else
  {
    result = IppGetCompartment(**(_QWORD **)a1, a1 + 8);
    v3 = result;
    if ( result )
    {
      InterfaceByIndex = IppFindInterfaceByIndex((__int64)result, *(_DWORD *)(a1 + 32));
      IppDereferenceCompartment((PVOID)v3);
      return InterfaceByIndex;
    }
  }
  return result;
}
