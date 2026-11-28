/*
 * XREFs of IpIpsProviderQueryInterfaceInformation @ 0x1C0164470
 * Callers:
 *     <none>
 * Callees:
 *     IppFindCompartmentById @ 0x1C0009EC4 (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1C000E0C0 (IppDereferenceCompartment.c)
 *     IppDereferenceInterface @ 0x1C0039C78 (IppDereferenceInterface.c)
 *     IppFindInterfaceByIndex @ 0x1C0078C3C (IppFindInterfaceByIndex.c)
 */

__int64 __fastcall IpIpsProviderQueryInterfaceInformation(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v5; // edi
  unsigned int v6; // ebx
  __int64 CompartmentById; // rax
  void *v8; // rsi
  __int64 InterfaceByIndex; // rax
  void *v10; // rdi

  v5 = a3;
  v6 = 0;
  CompartmentById = IppFindCompartmentById(*(_QWORD *)(a1 + 16), a2, a3);
  v8 = (void *)CompartmentById;
  if ( CompartmentById )
  {
    InterfaceByIndex = IppFindInterfaceByIndex(CompartmentById, v5);
    v10 = (void *)InterfaceByIndex;
    if ( InterfaceByIndex )
    {
      *(_DWORD *)a4 = *(_DWORD *)(*(_QWORD *)(InterfaceByIndex + 40) + 20LL);
      *(_DWORD *)(a4 + 4) = *(_DWORD *)(*(_QWORD *)(InterfaceByIndex + 40) + 28LL);
      *(_BYTE *)(a4 + 8) = *(_BYTE *)(*(_QWORD *)(InterfaceByIndex + 40) + 8LL);
      *(_BYTE *)(a4 + 9) = *(_BYTE *)(*(_QWORD *)(InterfaceByIndex + 40) + 10LL);
    }
    else
    {
      v6 = -1073741275;
    }
    IppDereferenceCompartment(v8);
    if ( v10 )
      IppDereferenceInterface(v10);
  }
  else
  {
    return (unsigned int)-1073741275;
  }
  return v6;
}
