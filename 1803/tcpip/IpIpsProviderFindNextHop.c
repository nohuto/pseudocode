/*
 * XREFs of IpIpsProviderFindNextHop @ 0x1C0163F20
 * Callers:
 *     <none>
 * Callees:
 *     IppFindCompartmentById @ 0x1C0009EC4 (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1C000E0C0 (IppDereferenceCompartment.c)
 *     IppDereferenceLocalAddress @ 0x1C0032CA8 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C00339B8 (IppDereferenceNeighbor.c)
 *     IppFindNextHopAtDpc @ 0x1C0036D40 (IppFindNextHopAtDpc.c)
 *     IppDereferenceInterface @ 0x1C0039C78 (IppDereferenceInterface.c)
 *     IppFindInterfaceByIndex @ 0x1C0078C3C (IppFindInterfaceByIndex.c)
 *     IppCreateForwardPath @ 0x1C014D0D4 (IppCreateForwardPath.c)
 *     IppFindNextHopInForwardPathSet @ 0x1C014DAC4 (IppFindNextHopInForwardPathSet.c)
 *     IpIpsAcquireClientRundownProtection @ 0x1C0163990 (IpIpsAcquireClientRundownProtection.c)
 *     IppIpsProviderFindNextHopWithRestrictions @ 0x1C0165B9C (IppIpsProviderFindNextHopWithRestrictions.c)
 */

__int64 __fastcall IpIpsProviderFindNextHop(
        __int64 a1,
        __int64 a2,
        void *a3,
        unsigned int a4,
        KSPIN_LOCK *a5,
        unsigned int a6,
        unsigned int a7,
        _DWORD *a8,
        _DWORD *a9,
        _QWORD *a10)
{
  __int64 v10; // rcx
  _DWORD *v11; // rax
  void *InterfaceByIndex; // rbp
  _DWORD *v15; // rdi
  __int64 CompartmentById; // rax
  __int64 v17; // r14
  int v18; // esi
  unsigned int v19; // esi
  int v20; // r15d
  int v21; // eax
  KSPIN_LOCK *v22; // rcx
  int NextHopWithRestrictions; // eax
  _DWORD *NextHopInForwardPathSet; // [rsp+50h] [rbp-38h] BYREF
  KSPIN_LOCK *v26; // [rsp+58h] [rbp-30h]

  v10 = *(_QWORD *)(a1 + 16);
  v11 = a9;
  InterfaceByIndex = 0LL;
  v15 = 0LL;
  *a8 = 0;
  *v11 = 0;
  *a10 = 0LL;
  CompartmentById = IppFindCompartmentById(v10, a2, (__int64)a3);
  v17 = CompartmentById;
  if ( !CompartmentById )
    return (unsigned int)-1073741584;
  if ( !a4 || (InterfaceByIndex = (void *)IppFindInterfaceByIndex(CompartmentById, a4)) != 0LL )
  {
    v19 = a7 & 0xFFFFFFFB;
    if ( (a7 & 4) == 0 )
      v19 = a7;
    *a9 = *(_DWORD *)(v17 + 20);
    v20 = (a7 & 4) != 0 ? 2 : -1;
    v21 = v20;
    if ( (a7 & 4) == 0 )
      v21 = 1;
    v22 = a5;
    if ( v19 )
      v22 = 0LL;
    v26 = v22;
    NextHopInForwardPathSet = (_DWORD *)IppFindNextHopInForwardPathSet(v17, v22, a3, a6, v21);
    v15 = NextHopInForwardPathSet;
    if ( !NextHopInForwardPathSet )
    {
      if ( v19 )
        NextHopWithRestrictions = IppIpsProviderFindNextHopWithRestrictions(
                                    v17,
                                    (_DWORD)a3,
                                    (_DWORD)InterfaceByIndex,
                                    a6,
                                    v19,
                                    v20,
                                    (__int64)&NextHopInForwardPathSet);
      else
        NextHopWithRestrictions = IppFindNextHopAtDpc(
                                    (_QWORD *)v17,
                                    (char *)a3,
                                    a5,
                                    (__int64)InterfaceByIndex,
                                    a6,
                                    v20,
                                    0LL,
                                    &NextHopInForwardPathSet,
                                    (char *)&a9,
                                    0LL);
      v18 = NextHopWithRestrictions;
      if ( NextHopWithRestrictions < 0 )
      {
        v15 = NextHopInForwardPathSet;
        goto LABEL_26;
      }
      v15 = NextHopInForwardPathSet;
      if ( (a7 & 4) == 0 )
        v20 = 1;
      IppCreateForwardPath(v17, v26, a3, a6, v20, (__int64)NextHopInForwardPathSet);
    }
    if ( IpIpsAcquireClientRundownProtection(a1) )
    {
      if ( *v15 == 1634496585 )
        *a8 |= 1u;
      v18 = 0;
      *a10 = v15;
    }
    else
    {
      v18 = -1073741661;
    }
    goto LABEL_26;
  }
  v18 = -1073741583;
LABEL_26:
  IppDereferenceCompartment((PVOID)v17);
  if ( InterfaceByIndex )
    IppDereferenceInterface(InterfaceByIndex);
  if ( v18 < 0 && v15 )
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
  return (unsigned int)v18;
}
