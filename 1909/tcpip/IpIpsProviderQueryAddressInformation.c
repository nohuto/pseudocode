/*
 * XREFs of IpIpsProviderQueryAddressInformation @ 0x1C018D490
 * Callers:
 *     <none>
 * Callees:
 *     IppGetScopeId @ 0x1C0065494 (IppGetScopeId.c)
 *     IppDereferenceInterface @ 0x1C006AD60 (IppDereferenceInterface.c)
 *     IppFindInterfaceByIndex @ 0x1C006BDA4 (IppFindInterfaceByIndex.c)
 *     IppDereferenceCompartment @ 0x1C006F7C0 (IppDereferenceCompartment.c)
 *     IppFindCompartmentById @ 0x1C00B0A74 (IppFindCompartmentById.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_SD @ 0x1C018FE14 (WPP_SF_SD_ea_1C018FE14.c)
 *     WPP_SF_SDD @ 0x1C018FE98 (WPP_SF_SDD.c)
 */

PDEVICE_OBJECT *__fastcall IpIpsProviderQueryAddressInformation(
        __int64 a1,
        unsigned int a2,
        int a3,
        __int64 a4,
        _DWORD *a5)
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
  result = (PDEVICE_OBJECT *)(*(__int64 (__fastcall **)(__int64))(v5 + 160))(a4);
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
                                   62,
                                   (unsigned int)&WPP_8081596673ba3cb6a1782eb08e816b0a_Traceguids,
                                   v6 + 28,
                                   a2);
      }
    }
  }
  return result;
}
