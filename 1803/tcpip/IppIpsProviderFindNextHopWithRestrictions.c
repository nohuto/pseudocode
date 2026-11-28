/*
 * XREFs of IppIpsProviderFindNextHopWithRestrictions @ 0x1C0165B9C
 * Callers:
 *     IpIpsProviderFindNextHop @ 0x1C0163F20 (IpIpsProviderFindNextHop.c)
 * Callees:
 *     IppAllocateAndInitializeRouteLookupContext @ 0x1C002EBFC (IppAllocateAndInitializeRouteLookupContext.c)
 *     IppCleanupRouteListInLookupContext @ 0x1C002EC60 (IppCleanupRouteListInLookupContext.c)
 *     IppDereferenceRoute @ 0x1C002F25C (IppDereferenceRoute.c)
 *     IppGetRouteKey @ 0x1C0030D40 (IppGetRouteKey.c)
 *     IppDereferenceLocalAddress @ 0x1C0032CA8 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C00339B8 (IppDereferenceNeighbor.c)
 *     IppFindNextHopAtDpc @ 0x1C0036D40 (IppFindNextHopAtDpc.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 */

__int64 __fastcall IppIpsProviderFindNextHopWithRestrictions(
        __int64 a1,
        char *a2,
        __int64 a3,
        unsigned int a4,
        char a5,
        int a6,
        _QWORD *a7)
{
  char *v8; // rsi
  _QWORD *v9; // rdi
  int NextHopAtDpc; // r12d
  _DWORD *v11; // rax
  void *v12; // r14
  _QWORD **v14; // r15
  _QWORD *v15; // rcx
  _QWORD *v16; // rax
  __int64 v17; // rdi
  __int64 v18; // rax
  _DWORD *v19; // rsi
  int v20; // ecx
  bool v21; // zf
  char v22; // al
  __int64 v25; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD *v26; // [rsp+68h] [rbp-98h] BYREF
  char v27[8]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v28; // [rsp+78h] [rbp-88h]
  _BYTE v29[48]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v30[80]; // [rsp+B0h] [rbp-50h] BYREF

  v28 = a3;
  v8 = a2;
  v9 = (_QWORD *)a1;
  NextHopAtDpc = -1073741275;
  *a7 = 0LL;
  v11 = IppAllocateAndInitializeRouteLookupContext();
  v12 = v11;
  if ( !v11 )
    return 3221225626LL;
  v14 = (_QWORD **)(v11 + 6);
  while ( 1 )
  {
    v25 = 0LL;
    v15 = *v14;
    if ( *v14 == v14 )
    {
      NextHopAtDpc = IppFindNextHopAtDpc(v9, v8, 0LL, v28, a4, a6, (__int64)v12, &v26, v27, &v25);
      if ( NextHopAtDpc < 0 )
        goto LABEL_36;
      v17 = v25;
      v19 = v26;
    }
    else
    {
      if ( (_QWORD **)v15[1] != v14 || (v16 = (_QWORD *)*v15, *(_QWORD **)(*v15 + 8LL) != v15) )
        __fastfail(3u);
      *v14 = v16;
      v17 = 0LL;
      v16[1] = v14;
      v18 = v15[2];
      v19 = (_DWORD *)v15[3];
      v26 = v19;
      if ( v18 )
        v17 = v18;
      if ( (v15[5] & 1) != 0 )
        ExFreePoolWithTag(v15, 0);
    }
    if ( (a5 & 1) != 0 )
    {
      v20 = *v19;
      if ( *v19 == 1634496585 )
        goto LABEL_22;
      if ( !v17 || !*(_QWORD *)(v17 + 144) )
      {
        if ( v20 == 1634496585 )
          goto LABEL_22;
        v21 = v20 == 1701736521;
        goto LABEL_20;
      }
    }
    if ( (a5 & 2) == 0 )
      break;
    if ( v17 )
    {
      if ( *(int **)(a1 + 40) == &Ipv4Global )
      {
        memset(v29, 0, sizeof(v29));
        IppGetRouteKey(v17, (__int64)v29);
        v22 = v29[8];
      }
      else
      {
        memset(v30, 0, 0x48uLL);
        IppGetRouteKey(v17, (__int64)v30);
        v22 = v30[20];
      }
      if ( !v22 )
        break;
    }
    if ( *v19 == 1634496585 )
    {
LABEL_22:
      IppDereferenceLocalAddress((__int64)v19);
      goto LABEL_23;
    }
    v21 = *v19 == 1701736521;
LABEL_20:
    if ( v21 )
      IppDereferenceNeighbor((__int64)v19);
LABEL_23:
    v8 = a2;
    if ( v17 )
      IppDereferenceRoute(v17);
    v9 = (_QWORD *)a1;
  }
  *a7 = v19;
  if ( v17 )
    IppDereferenceRoute(v17);
LABEL_36:
  IppCleanupRouteListInLookupContext((__int64)v12);
  ExFreePoolWithTag(v12, 0);
  return (unsigned int)NextHopAtDpc;
}
