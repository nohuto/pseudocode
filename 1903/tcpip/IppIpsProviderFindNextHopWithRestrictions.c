/*
 * XREFs of IppIpsProviderFindNextHopWithRestrictions @ 0x1C018F9A4
 * Callers:
 *     IpIpsProviderFindNextHop @ 0x1C018D460 (IpIpsProviderFindNextHop.c)
 * Callees:
 *     IppFindNextHopAtDpc @ 0x1C0077050 (IppFindNextHopAtDpc.c)
 *     IppDereferenceNeighbor @ 0x1C007ADF4 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C007CB4C (IppDereferenceLocalAddress.c)
 *     IppDereferenceRoute @ 0x1C0091A30 (IppDereferenceRoute.c)
 *     IppAllocateAndInitializeRouteLookupContext @ 0x1C00B5C5C (IppAllocateAndInitializeRouteLookupContext.c)
 *     IppCleanupRouteListInLookupContext @ 0x1C00B5CC4 (IppCleanupRouteListInLookupContext.c)
 *     IppGetRouteKey @ 0x1C00B6128 (IppGetRouteKey.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 */

__int64 __fastcall IppIpsProviderFindNextHopWithRestrictions(
        __int64 a1,
        _BYTE *a2,
        char *a3,
        unsigned int a4,
        char a5,
        unsigned int a6,
        _QWORD *a7)
{
  _BYTE *v8; // rsi
  __int64 v9; // rdi
  int NextHopAtDpc; // r12d
  _DWORD *v11; // rax
  __int64 v12; // r8
  void *v13; // r14
  _QWORD **v15; // r15
  _QWORD *v16; // rcx
  _QWORD *v17; // rax
  __int64 v18; // rdi
  __int64 v19; // rax
  _DWORD *v20; // rsi
  int v21; // ecx
  bool v22; // zf
  char v23; // al
  char v26[8]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v27; // [rsp+68h] [rbp-98h] BYREF
  _DWORD *v28; // [rsp+70h] [rbp-90h] BYREF
  char *v29; // [rsp+78h] [rbp-88h]
  _BYTE v30[48]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v31[80]; // [rsp+B0h] [rbp-50h] BYREF

  *(_DWORD *)v26 = 0;
  v8 = a2;
  v29 = a3;
  v9 = a1;
  NextHopAtDpc = -1073741275;
  *a7 = 0LL;
  v11 = IppAllocateAndInitializeRouteLookupContext();
  v13 = v11;
  if ( !v11 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
      McTemplateK0z(
        (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v12,
        L"IPS route lookup context (IPNG)");
    return 3221225626LL;
  }
  v15 = (_QWORD **)(v11 + 6);
  while ( 1 )
  {
    v27 = 0LL;
    v16 = *v15;
    if ( *v15 == v15 )
    {
      NextHopAtDpc = IppFindNextHopAtDpc(v9, v8, 0LL, v29, a4, a6, (__int64)v13, (__int64 *)&v28, v26, &v27);
      if ( NextHopAtDpc < 0 )
        goto LABEL_39;
      v18 = v27;
      v20 = v28;
    }
    else
    {
      if ( (_QWORD **)v16[1] != v15 || (v17 = (_QWORD *)*v16, *(_QWORD **)(*v16 + 8LL) != v16) )
        __fastfail(3u);
      *v15 = v17;
      v18 = 0LL;
      v17[1] = v15;
      v19 = v16[2];
      v20 = (_DWORD *)v16[3];
      v28 = v20;
      if ( v19 )
        v18 = v19;
      if ( (v16[5] & 1) != 0 )
        ExFreePoolWithTag(v16, 0);
    }
    if ( (a5 & 1) != 0 )
    {
      v21 = *v20;
      if ( *v20 == 1634496585 )
        goto LABEL_25;
      if ( !v18 || !*(_QWORD *)(v18 + 144) )
      {
        if ( v21 == 1634496585 )
          goto LABEL_25;
        v22 = v21 == 1701736521;
        goto LABEL_23;
      }
    }
    if ( (a5 & 2) == 0 )
      break;
    if ( v18 )
    {
      if ( *(char **)(a1 + 40) == Ipv4Global )
      {
        memset(v30, 0, sizeof(v30));
        IppGetRouteKey(v18, (__int64)v30);
        v23 = v30[8];
      }
      else
      {
        memset(v31, 0, 0x48uLL);
        IppGetRouteKey(v18, (__int64)v31);
        v23 = v31[20];
      }
      if ( !v23 )
        break;
    }
    if ( *v20 == 1634496585 )
    {
LABEL_25:
      IppDereferenceLocalAddress((__int64)v20);
      goto LABEL_26;
    }
    v22 = *v20 == 1701736521;
LABEL_23:
    if ( v22 )
      IppDereferenceNeighbor((__int64)v20);
LABEL_26:
    v8 = a2;
    if ( v18 )
      IppDereferenceRoute(v18);
    v9 = a1;
  }
  *a7 = v20;
  if ( v18 )
    IppDereferenceRoute(v18);
LABEL_39:
  IppCleanupRouteListInLookupContext((__int64)v13);
  ExFreePoolWithTag(v13, 0);
  return (unsigned int)NextHopAtDpc;
}
