/*
 * XREFs of IppFindNextHopAtDpcHelper @ 0x1C0076E04
 * Callers:
 *     IppFindOrCreatePath @ 0x1C00715B0 (IppFindOrCreatePath.c)
 *     IppGetAllBestRouteParameters @ 0x1C0073894 (IppGetAllBestRouteParameters.c)
 *     IpNlpQueryPathInformation @ 0x1C00764D0 (IpNlpQueryPathInformation.c)
 *     IppFindNextHopAndSourceAtDpc @ 0x1C0092EB8 (IppFindNextHopAndSourceAtDpc.c)
 * Callees:
 *     IppFindNextHopAtDpc @ 0x1C0077EE0 (IppFindNextHopAtDpc.c)
 *     IppDereferenceNeighbor @ 0x1C007BC84 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C007D9DC (IppDereferenceLocalAddress.c)
 *     IppDereferenceRoute @ 0x1C0093100 (IppDereferenceRoute.c)
 *     IppFindBestSourceAddressOnInterface @ 0x1C0093130 (IppFindBestSourceAddressOnInterface.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     IppLogRouteLookupEvent @ 0x1C017D16C (IppLogRouteLookupEvent.c)
 */

__int64 __fastcall IppFindNextHopAtDpcHelper(
        __int64 a1,
        __int64 a2,
        void *a3,
        int a4,
        __int64 a5,
        int a6,
        __int64 a7,
        __int64 *a8,
        _QWORD *a9,
        _DWORD *a10)
{
  void *v12; // r10
  __int64 v13; // rbp
  int v14; // eax
  _QWORD *v15; // r15
  _DWORD *v16; // r12
  __int64 v17; // r8
  int NextHopAtDpc; // r13d
  __int64 v19; // rdi
  __int64 BestSourceAddressOnInterface; // rax
  __int64 v22; // r9
  __int64 v23; // [rsp+90h] [rbp+8h]
  int v24; // [rsp+98h] [rbp+10h]

  v23 = a1;
  v12 = a3;
  v13 = a2;
  v24 = 0;
  if ( (_BYTE)a6 )
  {
    if ( a2 )
    {
      if ( (*(_BYTE *)(a2 + 400) & 0x30) != 0 )
      {
        v14 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)(a1 + 40) + 160LL))(a3);
        v12 = a3;
        v24 = v14;
        a1 = v23;
        if ( (unsigned int)(v14 - 3) > 1 )
          v13 = 0LL;
      }
    }
  }
  v15 = a9;
  *a8 = 0LL;
  if ( v15 )
    *v15 = 0LL;
  v16 = a10;
  while ( 1 )
  {
    a6 = 0;
    if ( a5 )
      v17 = **(_QWORD **)(a5 + 16);
    else
      v17 = 0LL;
    NextHopAtDpc = IppFindNextHopAtDpc(a1, v12, v17, v13, a4, -1, 0LL, &a10, &a6, &a9);
    v19 = (__int64)a10;
    if ( (byte_1C020ACB5 & 2) != 0 )
    {
      if ( a5 )
        v22 = **(_QWORD **)(a5 + 16);
      else
        LODWORD(v22) = 0;
      IppLogRouteLookupEvent(
        v23,
        (unsigned int)"IppFindNextHopAtDpcHelper",
        (_DWORD)a3,
        v22,
        a2,
        (__int64)a10,
        a2 != v13,
        *v16,
        NextHopAtDpc);
    }
    if ( v16 )
      *v16 = a6;
    if ( NextHopAtDpc >= 0 )
      break;
    if ( NextHopAtDpc != -1073741275 || v13 || !a2 )
    {
      if ( a5 )
      {
        if ( v16 )
        {
          BestSourceAddressOnInterface = IppFindBestSourceAddressOnInterface(a2, a3, 0LL);
          *(_BYTE *)v16 |= (BestSourceAddressOnInterface == a5) + 1;
          if ( BestSourceAddressOnInterface )
            IppDereferenceLocalAddress(BestSourceAddressOnInterface);
        }
      }
      return (unsigned int)NextHopAtDpc;
    }
LABEL_36:
    v12 = a3;
    v13 = a2;
    a1 = v23;
  }
  if ( a2 && *(_DWORD *)v19 == 1634496585 && *(_DWORD *)(v19 + 24) == 4 && *(_QWORD *)(v19 + 8) != a2 )
  {
    v24 = 4;
    IppDereferenceLocalAddress(v19);
    if ( a9 )
      IppDereferenceRoute(a9);
    goto LABEL_36;
  }
  if ( v24 != 4 )
    goto LABEL_18;
  if ( *(_DWORD *)v19 == 1634496585 )
  {
    if ( *(_DWORD *)(v19 + 24) == 4 )
    {
LABEL_18:
      *a8 = v19;
      if ( v15 )
        *v15 = a9;
      return (unsigned int)NextHopAtDpc;
    }
    IppDereferenceLocalAddress(v19);
  }
  else if ( *(_DWORD *)v19 == 1701736521 )
  {
    IppDereferenceNeighbor(v19);
  }
  if ( a9 )
    IppDereferenceRoute(a9);
  return 3221226045LL;
}
