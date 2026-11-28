/*
 * XREFs of IpIpsProviderQueryAddressInformation @ 0x1C01643C0
 * Callers:
 *     <none>
 * Callees:
 *     IppFindCompartmentById @ 0x1C0009EC4 (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1C000E0C0 (IppDereferenceCompartment.c)
 *     IppDereferenceInterface @ 0x1C0039C78 (IppDereferenceInterface.c)
 *     IppFindInterfaceByIndex @ 0x1C0078C3C (IppFindInterfaceByIndex.c)
 *     IppGetScopeId @ 0x1C008CFC0 (IppGetScopeId.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IpIpsProviderQueryAddressInformation(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        _DWORD *a5)
{
  __int64 v5; // rbx
  __int64 result; // rax
  __int64 v10; // r8
  void *v11; // rbx
  unsigned int *InterfaceByIndex; // rax
  unsigned int *v13; // rdi

  v5 = *(_QWORD *)(a1 + 16);
  result = (*(__int64 (__fastcall **)(__int64))(v5 + 176))(a4);
  *a5 = result;
  if ( a3 )
  {
    result = IppFindCompartmentById(v5, a2, v10);
    v11 = (void *)result;
    if ( result )
    {
      InterfaceByIndex = (unsigned int *)IppFindInterfaceByIndex(result, a3);
      v13 = InterfaceByIndex;
      if ( InterfaceByIndex )
      {
        a5[1] = IppGetScopeId(InterfaceByIndex, a4);
        IppDereferenceInterface(v13);
      }
      return IppDereferenceCompartment(v11);
    }
  }
  return result;
}
