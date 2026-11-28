/*
 * XREFs of IppFindInterfaceByRequest @ 0x1C0093750
 * Callers:
 *     IpNlpQueryInterface @ 0x1C00769C0 (IpNlpQueryInterface.c)
 *     IpNlpQueryInterfaceProperty @ 0x1C008B930 (IpNlpQueryInterfaceProperty.c)
 *     IpNlpSetInterfaceProperty @ 0x1C009C240 (IpNlpSetInterfaceProperty.c)
 *     IpNlpReferenceInterface @ 0x1C014FCF0 (IpNlpReferenceInterface.c)
 * Callees:
 *     IppDereferenceCompartment @ 0x1C0029BF0 (IppDereferenceCompartment.c)
 *     IppFindInterfaceByIndex @ 0x1C0029C20 (IppFindInterfaceByIndex.c)
 *     IppGetCompartment @ 0x1C007CB28 (IppGetCompartment.c)
 */

__int64 __fastcall IppFindInterfaceByRequest(__int64 a1)
{
  __int64 result; // rax
  void *v3; // rdi
  volatile signed __int32 *InterfaceByIndex; // rbx

  result = *(_QWORD *)(a1 + 24);
  if ( result )
  {
    _InterlockedIncrement((volatile signed __int32 *)(result + 152));
  }
  else
  {
    result = IppGetCompartment(**(_QWORD **)a1, a1 + 8);
    v3 = (void *)result;
    if ( result )
    {
      InterfaceByIndex = IppFindInterfaceByIndex(result, *(_DWORD *)(a1 + 32));
      IppDereferenceCompartment(v3);
      return (__int64)InterfaceByIndex;
    }
  }
  return result;
}
