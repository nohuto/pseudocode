/*
 * XREFs of IpIpsProviderQueryInterfaceInformation @ 0x1C018D5D0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C006AD60 (IppDereferenceInterface.c)
 *     IppFindInterfaceByIndex @ 0x1C006BDA4 (IppFindInterfaceByIndex.c)
 *     IppDereferenceCompartment @ 0x1C006F7C0 (IppDereferenceCompartment.c)
 *     IppFindCompartmentById @ 0x1C00B0A74 (IppFindCompartmentById.c)
 *     WPP_SF_SDDd @ 0x1C018FF38 (WPP_SF_SDDd.c)
 *     WPP_SF_SDd @ 0x1C018FFE8 (WPP_SF_SDd_ea_1C018FFE8.c)
 */

__int64 __fastcall IpIpsProviderQueryInterfaceInformation(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  int v4; // r15d
  char v7; // bp
  unsigned int v8; // edi
  volatile signed __int32 *CompartmentById; // rax
  volatile signed __int32 *v10; // rsi
  volatile signed __int32 *InterfaceByIndex; // rax
  volatile signed __int32 *v12; // rbx

  v4 = a1;
  v7 = a2;
  v8 = 0;
  CompartmentById = IppFindCompartmentById(*(_QWORD *)(a1 + 16), a2);
  v10 = CompartmentById;
  if ( CompartmentById )
  {
    InterfaceByIndex = IppFindInterfaceByIndex((__int64)CompartmentById, a3);
    v12 = InterfaceByIndex;
    if ( InterfaceByIndex )
    {
      *(_DWORD *)a4 = *(_DWORD *)(*((_QWORD *)InterfaceByIndex + 5) + 20LL);
      *(_DWORD *)(a4 + 4) = *(_DWORD *)(*((_QWORD *)InterfaceByIndex + 5) + 28LL);
      *(_BYTE *)(a4 + 8) = *(_BYTE *)(*((_QWORD *)InterfaceByIndex + 5) + 8LL);
      *(_BYTE *)(a4 + 9) = *(_BYTE *)(*((_QWORD *)InterfaceByIndex + 5) + 10LL);
    }
    else
    {
      v8 = -1073741275;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
      {
        WPP_SF_SDDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 64, -1073741275, v4 + 28, a3, v7, 37);
      }
    }
    IppDereferenceCompartment((PVOID)v10);
    if ( v12 )
      IppDereferenceInterface((PVOID)v12);
  }
  else
  {
    v8 = -1073741275;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
    {
      WPP_SF_SDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 63, -1073741275, v4 + 28, v7, 37);
    }
  }
  return v8;
}
