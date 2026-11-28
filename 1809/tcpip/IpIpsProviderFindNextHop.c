/*
 * XREFs of IpIpsProviderFindNextHop @ 0x1C018BC30
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C0061C24 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C006211C (IppDereferenceLocalAddress.c)
 *     IppDereferenceCompartment @ 0x1C0066600 (IppDereferenceCompartment.c)
 *     IppFindInterfaceByIndex @ 0x1C0067FCC (IppFindInterfaceByIndex.c)
 *     IppDereferenceInterface @ 0x1C0068378 (IppDereferenceInterface.c)
 *     IppFindNextHopAtDpc @ 0x1C007E240 (IppFindNextHopAtDpc.c)
 *     IppFindCompartmentById @ 0x1C00CC0C4 (IppFindCompartmentById.c)
 *     IppCreateForwardPath @ 0x1C017A060 (IppCreateForwardPath.c)
 *     IppFindNextHopInForwardPathSet @ 0x1C017A4A0 (IppFindNextHopInForwardPathSet.c)
 *     IpIpsAcquireClientRundownProtection @ 0x1C018B258 (IpIpsAcquireClientRundownProtection.c)
 *     IppIpsLogRouteLookupFailures @ 0x1C018DDF0 (IppIpsLogRouteLookupFailures.c)
 *     IppIpsProviderFindNextHopWithRestrictions @ 0x1C018E170 (IppIpsProviderFindNextHopWithRestrictions.c)
 *     WPP_SF_SDDd @ 0x1C018ED18 (WPP_SF_SDDd.c)
 *     WPP_SF_SDd @ 0x1C018EDC8 (WPP_SF_SDd_ea_1C018EDC8.c)
 *     WPP_SF_Sd @ 0x1C018EFBC (WPP_SF_Sd_ea_1C018EFBC.c)
 */

__int64 __fastcall IpIpsProviderFindNextHop(
        __int64 a1,
        int a2,
        void *a3,
        int a4,
        __int64 a5,
        unsigned int a6,
        unsigned int a7,
        _DWORD *a8,
        _DWORD *a9,
        _QWORD *a10)
{
  __int64 v12; // rcx
  char v13; // bl
  __int64 *InterfaceByIndex; // r12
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
  int v25; // eax
  int NextHopWithRestrictions; // eax
  int v27; // r8d
  ULONG_PTR NextHopInForwardPathSet; // [rsp+50h] [rbp-48h] BYREF
  const void *v30; // [rsp+58h] [rbp-40h]

  v12 = *(_QWORD *)(a1 + 16);
  v13 = a2;
  InterfaceByIndex = 0LL;
  v15 = 0LL;
  *a8 = 0;
  *a9 = 0;
  *a10 = 0LL;
  CompartmentById = IppFindCompartmentById(v12, a2);
  v18 = (__int64)CompartmentById;
  if ( !CompartmentById )
  {
    v19 = -1073741584;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
    {
      WPP_SF_SDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 57, v17, a1 + 28, v13, 240);
    }
    return (unsigned int)v19;
  }
  if ( a4 )
  {
    InterfaceByIndex = (__int64 *)IppFindInterfaceByIndex((__int64)CompartmentById, a4);
    if ( !InterfaceByIndex )
    {
      v19 = -1073741583;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
      {
        WPP_SF_SDDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 58, v20, a1 + 28, a4, v13, 241);
      }
      goto LABEL_37;
    }
  }
  v21 = a7 & 4;
  v22 = a7 & 0xFFFFFFFB;
  if ( (a7 & 4) == 0 )
    v22 = a7;
  *a9 = *(_DWORD *)(v18 + 20);
  v23 = v21 != 0 ? 2 : -1;
  v24 = !v22 && *(_BYTE *)(*(_QWORD *)(v18 + 40) + 19717LL);
  v25 = v21 != 0 ? 2 : -1;
  if ( (a7 & 4) == 0 )
    v25 = 1;
  v30 = (const void *)(a5 & -(__int64)v24);
  NextHopInForwardPathSet = IppFindNextHopInForwardPathSet(v18, v30, a3, a6, v25, a4);
  v15 = (_DWORD *)NextHopInForwardPathSet;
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
        WPP_SF_Sd(*((_QWORD *)WPP_GLOBAL_Control + 3), 59, v27, a1 + 28, 163);
      }
    }
    goto LABEL_37;
  }
  if ( v22 )
    NextHopWithRestrictions = IppIpsProviderFindNextHopWithRestrictions(
                                v18,
                                (_DWORD)a3,
                                (_DWORD)InterfaceByIndex,
                                a6,
                                v22,
                                v23,
                                (__int64)&NextHopInForwardPathSet);
  else
    NextHopWithRestrictions = IppFindNextHopAtDpc(
                                (_QWORD *)v18,
                                a3,
                                (__int64)v30,
                                InterfaceByIndex,
                                a6,
                                v23,
                                0LL,
                                (__int64 *)&NextHopInForwardPathSet,
                                (char *)&a9,
                                0LL);
  v19 = NextHopWithRestrictions;
  if ( NextHopWithRestrictions >= 0 )
  {
    v15 = (_DWORD *)NextHopInForwardPathSet;
    if ( (a7 & 4) == 0 )
      v23 = 1;
    IppCreateForwardPath(v18, v30, a3, a6, v23, a4, NextHopInForwardPathSet);
    goto LABEL_29;
  }
  IppIpsLogRouteLookupFailures(
    a1,
    (unsigned int)"IpIpsProviderFindNextHop",
    v18,
    (_DWORD)a3,
    a4,
    v23,
    NextHopWithRestrictions);
  v15 = (_DWORD *)NextHopInForwardPathSet;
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
