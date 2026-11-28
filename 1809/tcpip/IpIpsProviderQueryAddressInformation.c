/*
 * XREFs of IpIpsProviderQueryAddressInformation @ 0x1C018C290
 * Callers:
 *     <none>
 * Callees:
 *     IppGetScopeId @ 0x1C0042048 (IppGetScopeId.c)
 *     IppDereferenceCompartment @ 0x1C0066600 (IppDereferenceCompartment.c)
 *     IppFindInterfaceByIndex @ 0x1C0067FCC (IppFindInterfaceByIndex.c)
 *     IppDereferenceInterface @ 0x1C0068378 (IppDereferenceInterface.c)
 *     IppFindCompartmentById @ 0x1C00CC0C4 (IppFindCompartmentById.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_SD @ 0x1C018EBF4 (WPP_SF_SD_ea_1C018EBF4.c)
 *     WPP_SF_SDD @ 0x1C018EC78 (WPP_SF_SDD.c)
 */

PDEVICE_OBJECT *__fastcall IpIpsProviderQueryAddressInformation(__int64 a1, int a2, int a3, __int64 a4, _DWORD *a5)
{
  __int64 v5; // rbx
  int v6; // ebp
  PDEVICE_OBJECT *result; // rax
  volatile signed __int32 *CompartmentById; // rax
  volatile signed __int32 *v12; // rbx
  volatile signed __int32 *InterfaceByIndex; // rax
  int v14; // edx
  int v15; // r8d
  volatile signed __int32 *v16; // rdi

  v5 = *(_QWORD *)(a1 + 16);
  v6 = a1;
  result = (PDEVICE_OBJECT *)(*(__int64 (__fastcall **)(__int64))(v5 + 168))(a4);
  *a5 = (_DWORD)result;
  if ( a3 )
  {
    CompartmentById = IppFindCompartmentById(v5, a2);
    v12 = CompartmentById;
    if ( CompartmentById )
    {
      InterfaceByIndex = IppFindInterfaceByIndex((__int64)CompartmentById, a3);
      v16 = InterfaceByIndex;
      if ( InterfaceByIndex )
      {
        a5[1] = IppGetScopeId(InterfaceByIndex, a4);
        IppDereferenceInterface((PVOID)v16);
      }
      else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
             && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
             && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
      {
        WPP_SF_SDD(*((_QWORD *)WPP_GLOBAL_Control + 3), v14, v15, v6 + 28, a3, a2);
      }
      return (PDEVICE_OBJECT *)IppDereferenceCompartment((PVOID)v12);
    }
    else
    {
      result = &WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
      {
        return (PDEVICE_OBJECT *)WPP_SF_SD(
                                   *((_QWORD *)WPP_GLOBAL_Control + 3),
                                   63,
                                   (unsigned int)&WPP_0b67eb8230c33221029e2a105dc8c324_Traceguids,
                                   v6 + 28,
                                   a2);
      }
    }
  }
  return result;
}
