/*
 * XREFs of IppValidateForwardPathUnderLock @ 0x1C017E804
 * Callers:
 *     IppFindNextHopInForwardPathSet @ 0x1C017BC4C (IppFindNextHopInForwardPathSet.c)
 *     IppValidatePaths @ 0x1C017EA4C (IppValidatePaths.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C006AD60 (IppDereferenceInterface.c)
 *     IppFindInterfaceByIndex @ 0x1C006BDA4 (IppFindInterfaceByIndex.c)
 *     IppFindNextHopAtDpc @ 0x1C0077EE0 (IppFindNextHopAtDpc.c)
 *     IppDereferenceNeighbor @ 0x1C007BC84 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C007D9DC (IppDereferenceLocalAddress.c)
 *     WPP_SF__IPV4__IPV4_DD_IPV4_d @ 0x1C017F98C (WPP_SF__IPV4__IPV4_DD_IPV4_d.c)
 *     WPP_SF__IPV6__IPV6_DD_IPV6_d @ 0x1C017FA38 (WPP_SF__IPV6__IPV6_DD_IPV6_d.c)
 */

char __fastcall IppValidateForwardPathUnderLock(__int64 a1, __int64 a2)
{
  int v2; // r12d
  _DWORD *v3; // rbx
  int v5; // edx
  char *InterfaceByIndex; // rsi
  char v7; // r15
  int v9; // r8d
  int NextHopAtDpc; // eax
  _DWORD *v11; // rcx
  const IN_ADDR *v12; // rdx
  const IN_ADDR *v13; // rbx
  const IN6_ADDR *v14; // r8
  const IN6_ADDR *v15; // rbx
  int v17; // [rsp+80h] [rbp+8h] BYREF
  _DWORD *v18; // [rsp+88h] [rbp+10h] BYREF

  v2 = *(_DWORD *)(a1 + 20);
  v3 = 0LL;
  v17 = 0;
  v5 = *(_DWORD *)(a2 + 48);
  InterfaceByIndex = 0LL;
  v7 = 0;
  v18 = 0LL;
  if ( !v5 || (InterfaceByIndex = (char *)IppFindInterfaceByIndex(a1, v5)) != 0LL )
  {
    NextHopAtDpc = IppFindNextHopAtDpc(
                     a1,
                     *(_BYTE **)(a2 + 32),
                     *(_QWORD *)(a2 + 40),
                     InterfaceByIndex,
                     *(_DWORD *)(a2 + 28),
                     *(_DWORD *)(a2 + 52),
                     0LL,
                     (__int64 *)&v18,
                     (char *)&v17,
                     0LL);
    v3 = v18;
    if ( NextHopAtDpc >= 0 && v18 )
    {
      v11 = *(_DWORD **)(a2 + 64);
      if ( v18 == v11 )
      {
        if ( *v18 == 1634496585 )
        {
          IppDereferenceLocalAddress((__int64)v18);
        }
        else if ( *v18 == 1701736521 )
        {
          IppDereferenceNeighbor((__int64)v18);
        }
      }
      else
      {
        if ( *v11 == 1634496585 )
        {
          IppDereferenceLocalAddress((__int64)v11);
        }
        else if ( *v11 == 1701736521 )
        {
          IppDereferenceNeighbor((__int64)v11);
        }
        *(_QWORD *)(a2 + 64) = v3;
      }
      *(_DWORD *)(a2 + 60) = v2;
      v7 = 1;
    }
    if ( InterfaceByIndex )
      IppDereferenceInterface(InterfaceByIndex);
  }
  if ( *(char **)(a1 + 40) == Ipv4Global )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      v12 = &in4addr_any;
      if ( v3 )
      {
        if ( *v3 == 1701736521 )
          v13 = (const IN_ADDR *)(v3 + 34);
        else
          v13 = (const IN_ADDR *)**((_QWORD **)v3 + 2);
      }
      else
      {
        v13 = &in4addr_any;
      }
      if ( *(_QWORD *)(a2 + 40) )
        v12 = *(const IN_ADDR **)(a2 + 40);
      WPP_SF__IPV4__IPV4_DD_IPV4_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        (_DWORD)v12,
        v9,
        *(_QWORD *)(a2 + 32),
        (__int64)v12,
        *(_DWORD *)(a2 + 48),
        *(_DWORD *)(a2 + 52),
        (__int64)v13);
    }
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    v14 = &in6addr_any;
    if ( v3 )
    {
      if ( *v3 == 1701736521 )
        v15 = (const IN6_ADDR *)(v3 + 34);
      else
        v15 = (const IN6_ADDR *)**((_QWORD **)v3 + 2);
    }
    else
    {
      v15 = &in6addr_any;
    }
    if ( *(_QWORD *)(a2 + 40) )
      v14 = *(const IN6_ADDR **)(a2 + 40);
    WPP_SF__IPV6__IPV6_DD_IPV6_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      *(_DWORD *)(a2 + 48),
      (_DWORD)v14,
      *(_QWORD *)(a2 + 32),
      (__int64)v14,
      *(_DWORD *)(a2 + 48),
      *(_DWORD *)(a2 + 52),
      (__int64)v15);
  }
  return v7;
}
