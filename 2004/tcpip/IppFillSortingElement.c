/*
 * XREFs of IppFillSortingElement @ 0x1C009A2E4
 * Callers:
 *     IppEvaluateSortInformationEx @ 0x1C0099FA8 (IppEvaluateSortInformationEx.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0022B94 (RtlAcquireReadLock.c)
 *     IppLookupPrefixPolicy @ 0x1C009A608 (IppLookupPrefixPolicy.c)
 *     CommonPrefixLength @ 0x1C009A730 (CommonPrefixLength.c)
 *     IppProcessInternetConnectivityFlags @ 0x1C009A798 (IppProcessInternetConnectivityFlags.c)
 *     IppGetRouteKey @ 0x1C009A860 (IppGetRouteKey.c)
 *     IppAddressFromNextHop @ 0x1C009AA30 (IppAddressFromNextHop.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     memcmp @ 0x1C009FE00 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A0340 (memset.c)
 *     IppFindWolContext @ 0x1C016521C (IppFindWolContext.c)
 */

void __fastcall IppFillSortingElement(__int64 a1, int a2, int a3, void *a4, __int64 a5, __int64 a6, __int64 a7)
{
  __int64 v9; // r13
  _DWORD *Hop; // r12
  int v11; // eax
  __int64 v12; // r8
  _BYTE *v13; // rbx
  __int64 v14; // rcx
  char v15; // dl
  char v16; // cl
  char v17; // al
  void *v18; // r12
  char v19; // al
  __int64 v20; // r8
  char v21; // dl
  char v22; // r15
  unsigned __int8 v23; // al
  unsigned int v24; // ecx
  int v25; // r15d
  char v26; // al
  __int64 v27; // rdx
  __int64 v28; // rdx
  __int64 v29; // r8
  __int64 v30; // rcx
  int v31; // eax
  volatile signed __int32 *v32; // rcx
  __int64 WolContext; // rax
  KIRQL NewIrql[4]; // [rsp+20h] [rbp-A1h] BYREF
  _DWORD Size[3]; // [rsp+24h] [rbp-9Dh] BYREF
  int v36; // [rsp+30h] [rbp-91h]
  void *Buf1; // [rsp+38h] [rbp-89h]
  _OWORD v38[3]; // [rsp+40h] [rbp-81h] BYREF
  _BYTE v39[80]; // [rsp+70h] [rbp-51h] BYREF

  v36 = a3;
  Buf1 = a4;
  *(_QWORD *)&Size[1] = 0LL;
  memset(v38, 0, sizeof(v38));
  memset(v39, 0, 0x48uLL);
  v9 = *(_QWORD *)(**(_QWORD **)(a6 + 8) + 40LL);
  Hop = (_DWORD *)IppAddressFromNextHop(a6);
  v11 = v36;
  v12 = *(unsigned __int16 *)(*(_QWORD *)(v9 + 16) + 6LL);
  *(_DWORD *)a1 = a2;
  v13 = (_BYTE *)(a1 + 8);
  *(_DWORD *)(a1 + 4) = v11;
  *(_WORD *)(a1 + 8) = 0;
  v14 = *(_QWORD *)(a6 + 8);
  Size[0] = v12;
  *(_DWORD *)(a1 + 12) = *(_DWORD *)(v14 + 416);
  v15 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a6 + 8) + 48LL) + 20LL) != 131 ? 0 : 0x80;
  *(_BYTE *)(a1 + 8) = v15;
  if ( *(_DWORD *)a6 == 1701736521 )
  {
    if ( a7 )
    {
      IppProcessInternetConnectivityFlags(a7, a6, a1 + 8);
      v15 = *(_BYTE *)(a1 + 8);
      v12 = Size[0];
    }
    if ( *(_BYTE *)(a6 + 68)
      || *(_DWORD *)(*(_QWORD *)(a6 + 16) + 88LL) != 1
      || (*(_BYTE *)(*(_QWORD *)(a6 + 8) + 411LL) & 8) != 0 )
    {
      *v13 = v15 | 1;
    }
  }
  if ( (char *)v9 == Ipv4Global && *(_DWORD *)Buf1 != *Hop )
    *(_BYTE *)(a1 + 28) = CommonPrefixLength(Hop, **(_QWORD **)(a5 + 16), v12);
  if ( !memcmp(Buf1, Hop, Size[0]) || (v31 = memcmp((const void *)(a5 + 172), Hop, Size[0]), v16 = 2, !v31) )
    v16 = 0;
  *(_BYTE *)(a1 + 9) = v16 | *(_BYTE *)(a1 + 9) & 0xFD;
  *(_DWORD *)(a1 + 32) = *(_DWORD *)(a5 + 168);
  if ( a7 )
  {
    if ( (char *)v9 == Ipv4Global )
    {
      IppGetRouteKey(a7, v38);
      v17 = BYTE8(v38[0]);
    }
    else
    {
      IppGetRouteKey(a7, v39);
      v17 = v39[20];
    }
    *(_BYTE *)(a1 + 36) = v17;
  }
  else
  {
    *(_BYTE *)(a1 + 36) = 0;
  }
  v18 = Buf1;
  *(_DWORD *)(a1 + 40) = v36;
  *(_DWORD *)(a1 + 24) = *(_DWORD *)(a5 + 104);
  *(_BYTE *)(a1 + 22) = *(_DWORD *)(*(_QWORD *)(a5 + 16) + 8LL) >> 28;
  v19 = (*(__int64 (__fastcall **)(void *))(v9 + 152))(v18);
  v20 = Size[0];
  *(_BYTE *)(a1 + 20) = v19;
  v21 = *v13 & 0xDF | (*(_QWORD *)(a6 + 8) != *(_QWORD *)(a5 + 8) ? 0x20 : 0);
  *v13 = v21;
  v22 = v21 & 0xBF | (*(_BYTE *)(a5 + 60) != 69 ? 0 : 0x40);
  *v13 = v22;
  v23 = CommonPrefixLength(v18, **(_QWORD **)(a5 + 16), v20);
  v24 = Size[0];
  *(_BYTE *)(a1 + 21) = v23;
  if ( v23 == 8 * v24 )
    *v13 = v22 | 0x10;
  if ( (unsigned int)v23 > *(_DWORD *)(a5 + 156) )
    *(_BYTE *)(a1 + 21) = *(_BYTE *)(a5 + 156);
  if ( *(_BYTE *)(v9 + 17617) )
    *(_BYTE *)(a1 + 21) = 0;
  IppLookupPrefixPolicy(v18, v24, &Size[1]);
  v25 = Size[2];
  *(_DWORD *)(a1 + 16) = Size[1];
  v26 = (*(__int64 (__fastcall **)(void *))(v9 + 152))(v18);
  v27 = Size[0];
  *(_BYTE *)(a1 + 20) = v26;
  IppLookupPrefixPolicy(**(_QWORD **)(a5 + 16), v27, &Size[1]);
  if ( v25 != Size[2] && v25 != -1 && Size[2] != -1 )
    *v13 |= 8u;
  v30 = *(_DWORD *)(*(_QWORD *)(a5 + 16) + 8LL) >> 28;
  LOBYTE(v30) = *(_BYTE *)(a1 + 20) - v30;
  LOBYTE(v28) = *v13 & 0xFD | ((_BYTE)v30 != 0 ? 2 : 0);
  *v13 = v28;
  if ( *(_DWORD *)(a5 + 104) != 4 )
  {
    LOBYTE(v28) = v28 | 4;
    *v13 = v28;
  }
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v30, v28, v29) )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a6 + 8) + 48LL) + 36LL) & 0x1400) == 0x1400 )
    {
      v32 = (volatile signed __int32 *)(*(_QWORD *)(a5 + 8) + 392LL);
      NewIrql[0] = 0;
      RtlAcquireReadLock(v32, NewIrql);
      WolContext = IppFindWolContext(a5);
      if ( !WolContext || !*(_DWORD *)(WolContext + 16) )
        *(_BYTE *)(a1 + 9) |= 4u;
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a5 + 8) + 400LL));
      KeLowerIrql(NewIrql[0]);
    }
    else
    {
      *(_BYTE *)(a1 + 9) |= 4u;
    }
  }
}
