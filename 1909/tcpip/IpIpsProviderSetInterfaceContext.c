/*
 * XREFs of IpIpsProviderSetInterfaceContext @ 0x1C018DD60
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C006AD60 (IppDereferenceInterface.c)
 *     IppFindInterfaceByIndex @ 0x1C006BDA4 (IppFindInterfaceByIndex.c)
 *     IppDereferenceCompartment @ 0x1C006F7C0 (IppDereferenceCompartment.c)
 *     IppFindCompartmentById @ 0x1C00B0A74 (IppFindCompartmentById.c)
 *     IpIpsAcquireServiceChainRundownProtection @ 0x1C0182F84 (IpIpsAcquireServiceChainRundownProtection.c)
 *     IpIpsAcquireClientRundownProtection @ 0x1C018C478 (IpIpsAcquireClientRundownProtection.c)
 *     IppFindIpsClientInServiceChain @ 0x1C018E5B4 (IppFindIpsClientInServiceChain.c)
 *     WPP_SF_SD @ 0x1C018FE14 (WPP_SF_SD_ea_1C018FE14.c)
 *     WPP_SF_SDDd @ 0x1C018FF38 (WPP_SF_SDDd.c)
 *     WPP_SF_SDd @ 0x1C018FFE8 (WPP_SF_SDd_ea_1C018FFE8.c)
 */

__int64 __fastcall IpIpsProviderSetInterfaceContext(__int64 a1, unsigned int a2, int a3, __int64 a4)
{
  __int64 v4; // rbx
  volatile signed __int32 *CompartmentById; // rax
  volatile signed __int32 *v10; // r12
  unsigned int v11; // ebx
  volatile signed __int32 *InterfaceByIndex; // rax
  volatile signed __int32 *v13; // r14
  __int64 v14; // rsi
  int v15; // r8d
  PDEVICE_OBJECT v16; // rcx
  int v17; // edx
  __int64 IpsClientInServiceChain; // rax
  __int64 v19; // rbx
  int v20; // r8d
  PDEVICE_OBJECT v21; // rcx
  int v22; // edx
  __int64 v23; // rax

  v4 = *(_QWORD *)(a1 + 16);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
  {
    WPP_SF_SD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      37,
      (unsigned int)&WPP_8081596673ba3cb6a1782eb08e816b0a_Traceguids,
      a1 + 28,
      a3);
  }
  CompartmentById = IppFindCompartmentById(v4, a2);
  v10 = CompartmentById;
  if ( !CompartmentById )
  {
    v11 = -1073741275;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
    {
      WPP_SF_SDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 38, -1073741275, a1 + 28, a2, 37);
    }
    return v11;
  }
  InterfaceByIndex = IppFindInterfaceByIndex((__int64)CompartmentById, a3);
  v13 = InterfaceByIndex;
  if ( !InterfaceByIndex )
  {
    v11 = -1073741275;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
    {
      WPP_SF_SDDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 39, -1073741275, a1 + 28, a3, a2, 37);
    }
    goto LABEL_43;
  }
  v14 = *((_QWORD *)InterfaceByIndex + 11);
  if ( !v14 )
  {
    v15 = -1073741275;
    v11 = -1073741275;
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
    {
      v17 = 40;
LABEL_20:
      WPP_SF_SDd(*((_QWORD *)v16 + 3), v17, v15, a1 + 28, a3, v15);
      goto LABEL_43;
    }
    goto LABEL_43;
  }
  if ( IpIpsAcquireServiceChainRundownProtection(*((_QWORD *)InterfaceByIndex + 11)) )
  {
    IpsClientInServiceChain = IppFindIpsClientInServiceChain(v14, a1);
    v19 = IpsClientInServiceChain;
    if ( !IpsClientInServiceChain )
    {
      v20 = -1073741275;
      v11 = -1073741275;
      v21 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) == 0 )
      {
        goto LABEL_42;
      }
      v22 = 42;
      goto LABEL_31;
    }
    v23 = *(_QWORD *)(IpsClientInServiceChain + 24);
    if ( a4 )
    {
      if ( !v23 && !IpIpsAcquireClientRundownProtection(a1) )
      {
        v20 = -1073741661;
        v11 = -1073741661;
        v21 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) == 0 )
        {
          goto LABEL_42;
        }
        v22 = 43;
LABEL_31:
        WPP_SF_SDd(*((_QWORD *)v21 + 3), v22, v20, a1 + 28, a3, v20);
LABEL_42:
        ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v14 + 16), 1u);
        goto LABEL_43;
      }
    }
    else if ( v23 )
    {
      ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 64), 1u);
    }
    *(_QWORD *)(v19 + 24) = a4;
    v11 = 0;
    goto LABEL_42;
  }
  v15 = -1073741661;
  v11 = -1073741661;
  v16 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
  {
    v17 = 41;
    goto LABEL_20;
  }
LABEL_43:
  IppDereferenceCompartment((PVOID)v10);
  if ( v13 )
    IppDereferenceInterface((PVOID)v13);
  return v11;
}
