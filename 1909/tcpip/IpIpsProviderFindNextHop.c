/*
 * XREFs of IpIpsProviderFindNextHop @ 0x1C018CE50
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C006AD60 (IppDereferenceInterface.c)
 *     IppFindInterfaceByIndex @ 0x1C006BDA4 (IppFindInterfaceByIndex.c)
 *     IppDereferenceCompartment @ 0x1C006F7C0 (IppDereferenceCompartment.c)
 *     IppFindNextHopAtDpc @ 0x1C0077EE0 (IppFindNextHopAtDpc.c)
 *     IppDereferenceNeighbor @ 0x1C007BC84 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C007D9DC (IppDereferenceLocalAddress.c)
 *     IppFindCompartmentById @ 0x1C00B0A74 (IppFindCompartmentById.c)
 *     IppCreateForwardPath @ 0x1C017B530 (IppCreateForwardPath.c)
 *     IppFindNextHopInForwardPathSet @ 0x1C017BC4C (IppFindNextHopInForwardPathSet.c)
 *     IpIpsAcquireClientRundownProtection @ 0x1C018C478 (IpIpsAcquireClientRundownProtection.c)
 *     IppIpsLogRouteLookupFailures @ 0x1C018F010 (IppIpsLogRouteLookupFailures.c)
 *     IppIpsProviderFindNextHopWithRestrictions @ 0x1C018F394 (IppIpsProviderFindNextHopWithRestrictions.c)
 *     WPP_SF_SDDd @ 0x1C018FF38 (WPP_SF_SDDd.c)
 *     WPP_SF_SDd @ 0x1C018FFE8 (WPP_SF_SDd_ea_1C018FFE8.c)
 *     WPP_SF_Sd @ 0x1C01901DC (WPP_SF_Sd_ea_1C01901DC.c)
 */

__int64 __fastcall IpIpsProviderFindNextHop(
        __int64 a1,
        __int64 a2,
        _BYTE *a3,
        int a4,
        __int64 a5,
        int a6,
        unsigned int a7,
        _DWORD *a8,
        _DWORD *NextHopInForwardPathSet,
        _QWORD *a10)
{
  __int64 v11; // rcx
  char v13; // bl
  char *InterfaceByIndex; // r12
  _DWORD *v15; // rsi
  volatile signed __int32 *CompartmentById; // rax
  int v17; // r8d
  __int64 v18; // rbp
  int v19; // edi
  int v20; // r8d
  int v21; // edx
  unsigned int v22; // edi
  int v23; // r14d
  bool v24; // cl
  unsigned int v25; // ebx
  int v26; // eax
  int v27; // esi
  int NextHopWithRestrictions; // eax
  int v29; // r8d
  int v31; // [rsp+50h] [rbp-48h]
  const void *v32; // [rsp+58h] [rbp-40h]
  int v33; // [rsp+A0h] [rbp+8h] BYREF
  _BYTE *v34; // [rsp+B0h] [rbp+18h]

  v34 = a3;
  v11 = *(_QWORD *)(a1 + 16);
  v33 = 0;
  v13 = a2;
  InterfaceByIndex = 0LL;
  v15 = 0LL;
  *a8 = 0;
  *NextHopInForwardPathSet = 0;
  *a10 = 0LL;
  CompartmentById = IppFindCompartmentById(v11, a2);
  v18 = (__int64)CompartmentById;
  if ( !CompartmentById )
  {
    v19 = -1073741584;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
    {
      WPP_SF_SDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 56, v17, a1 + 28, v13, 240);
    }
    return (unsigned int)v19;
  }
  if ( a4 )
  {
    InterfaceByIndex = (char *)IppFindInterfaceByIndex((__int64)CompartmentById, a4);
    if ( !InterfaceByIndex )
    {
      v19 = -1073741583;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
      {
        WPP_SF_SDDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 57, v20, a1 + 28, a4, v13, 241);
      }
      goto LABEL_37;
    }
  }
  v21 = a7 & 4;
  v22 = a7 & 0xFFFFFFFB;
  v31 = v21;
  if ( (a7 & 4) == 0 )
    v22 = a7;
  *NextHopInForwardPathSet = *(_DWORD *)(v18 + 20);
  v23 = v21 != 0 ? 2 : -1;
  v24 = !v22 && *(_BYTE *)(*(_QWORD *)(v18 + 40) + 17621LL);
  v25 = a6;
  v26 = v21 != 0 ? 2 : -1;
  if ( !v21 )
    v26 = 1;
  v32 = (const void *)(a5 & -(__int64)v24);
  NextHopInForwardPathSet = (_DWORD *)IppFindNextHopInForwardPathSet(v18, v32, v34, a6, v26, a4);
  v15 = NextHopInForwardPathSet;
  if ( NextHopInForwardPathSet )
  {
LABEL_29:
    if ( IpIpsAcquireClientRundownProtection(a1) )
    {
      if ( *v15 == 1634496585 )
        *a8 |= 1u;
      v19 = 0;
      *a10 = v15;
    }
    else
    {
      v19 = -1073741661;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
      {
        WPP_SF_Sd(*((_QWORD *)WPP_GLOBAL_Control + 3), 58, v29, a1 + 28, 163);
      }
    }
    goto LABEL_37;
  }
  v27 = (int)v34;
  if ( v22 )
    NextHopWithRestrictions = IppIpsProviderFindNextHopWithRestrictions(
                                v18,
                                (_DWORD)v34,
                                (_DWORD)InterfaceByIndex,
                                v25,
                                v22,
                                v23,
                                (__int64)&NextHopInForwardPathSet);
  else
    NextHopWithRestrictions = IppFindNextHopAtDpc(
                                v18,
                                v34,
                                (__int64)v32,
                                InterfaceByIndex,
                                v25,
                                v23,
                                0LL,
                                (__int64 *)&NextHopInForwardPathSet,
                                (char *)&v33,
                                0LL);
  v19 = NextHopWithRestrictions;
  if ( NextHopWithRestrictions >= 0 )
  {
    v15 = NextHopInForwardPathSet;
    if ( !v31 )
      v23 = 1;
    IppCreateForwardPath(v18, v32, v34, v25, v23, a4, (ULONG_PTR)NextHopInForwardPathSet);
    goto LABEL_29;
  }
  IppIpsLogRouteLookupFailures(a1, (unsigned int)"IpIpsProviderFindNextHop", v18, v27, a4, v23, NextHopWithRestrictions);
  v15 = NextHopInForwardPathSet;
LABEL_37:
  IppDereferenceCompartment((PVOID)v18);
  if ( InterfaceByIndex )
    IppDereferenceInterface(InterfaceByIndex);
  if ( v19 < 0 && v15 )
  {
    if ( *v15 == 1634496585 )
    {
      IppDereferenceLocalAddress((__int64)v15);
    }
    else if ( *v15 == 1701736521 )
    {
      IppDereferenceNeighbor((__int64)v15);
    }
  }
  return (unsigned int)v19;
}
