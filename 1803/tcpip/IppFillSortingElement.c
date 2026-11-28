/*
 * XREFs of IppFillSortingElement @ 0x1C002F2A0
 * Callers:
 *     IppEvaluateSortInformationEx @ 0x1C002EF2C (IppEvaluateSortInformationEx.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0009E84 (RtlAcquireReadLock.c)
 *     IppAddressFromNextHop @ 0x1C002F284 (IppAddressFromNextHop.c)
 *     IppLookupPrefixPolicy @ 0x1C002F5D0 (IppLookupPrefixPolicy.c)
 *     CommonPrefixLength @ 0x1C002F710 (CommonPrefixLength.c)
 *     IppProcessInternetConnectivityFlags @ 0x1C002F778 (IppProcessInternetConnectivityFlags.c)
 *     IppGetRouteKey @ 0x1C0030D40 (IppGetRouteKey.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memcmp @ 0x1C0094E90 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     IppFindWolContext @ 0x1C015B3E4 (IppFindWolContext.c)
 */

void __fastcall IppFillSortingElement(__int64 a1, int a2, int a3, void *a4, __int64 a5, __int64 a6, __int64 a7)
{
  __int64 v9; // r13
  _DWORD *Hop; // r12
  int v11; // eax
  unsigned int v12; // r8d
  _BYTE *v13; // rbx
  __int64 v14; // rcx
  char v15; // dl
  char v16; // cl
  char v17; // al
  void *v18; // r12
  char v19; // dl
  char v20; // r15
  unsigned __int8 v21; // al
  unsigned int v22; // ecx
  unsigned int v23; // edx
  unsigned int v24; // eax
  int v25; // r15d
  char v26; // al
  __int64 v27; // rdx
  __int64 v28; // rdx
  __int64 v29; // r8
  __int64 v30; // rcx
  __int64 WolContext; // rax
  KIRQL NewIrql[4]; // [rsp+20h] [rbp-A1h] BYREF
  unsigned int Size; // [rsp+24h] [rbp-9Dh]
  int Size_4; // [rsp+28h] [rbp-99h] BYREF
  int v35; // [rsp+2Ch] [rbp-95h]
  void *Buf1; // [rsp+30h] [rbp-91h]
  _BYTE v37[56]; // [rsp+38h] [rbp-89h] BYREF
  _BYTE v38[80]; // [rsp+70h] [rbp-51h] BYREF

  Size_4 = a3;
  Buf1 = a4;
  memset(v37, 0, 0x30uLL);
  memset(v38, 0, 0x48uLL);
  v9 = *(_QWORD *)(**(_QWORD **)(a6 + 8) + 40LL);
  Hop = IppAddressFromNextHop(a6);
  v11 = Size_4;
  v12 = *(unsigned __int16 *)(*(_QWORD *)(v9 + 16) + 6LL);
  *(_DWORD *)a1 = a2;
  v13 = (_BYTE *)(a1 + 8);
  *(_DWORD *)(a1 + 4) = v11;
  *(_WORD *)(a1 + 8) = 0;
  v14 = *(_QWORD *)(a6 + 8);
  Size = v12;
  *(_DWORD *)(a1 + 12) = *(_DWORD *)(v14 + 408);
  v15 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a6 + 8) + 40LL) + 20LL) != 131 ? 0 : 0x80;
  *(_BYTE *)(a1 + 8) = v15;
  if ( *(_DWORD *)a6 == 1701736521 )
  {
    if ( a7 )
    {
      IppProcessInternetConnectivityFlags(a7, a6, a1 + 8);
      v15 = *(_BYTE *)(a1 + 8);
    }
    if ( *(_BYTE *)(a6 + 68)
      || *(_DWORD *)(*(_QWORD *)(a6 + 16) + 88LL) != 1
      || (*(_BYTE *)(*(_QWORD *)(a6 + 8) + 403LL) & 8) != 0 )
    {
      *v13 = v15 | 1;
    }
  }
  if ( (int *)v9 == &Ipv4Global && *(_DWORD *)Buf1 != *Hop )
    *(_BYTE *)(a1 + 28) = CommonPrefixLength(Hop, **(_QWORD **)(a5 + 16));
  if ( !memcmp(Buf1, Hop, Size) || !memcmp((const void *)(a5 + 172), Hop, Size) )
    v16 = 0;
  else
    v16 = 2;
  *(_BYTE *)(a1 + 9) = v16 | *(_BYTE *)(a1 + 9) & 0xFD;
  *(_DWORD *)(a1 + 32) = *(_DWORD *)(a5 + 168);
  if ( a7 )
  {
    if ( (int *)v9 == &Ipv4Global )
    {
      IppGetRouteKey(a7, v37);
      v17 = v37[8];
    }
    else
    {
      IppGetRouteKey(a7, v38);
      v17 = v38[20];
    }
    *(_BYTE *)(a1 + 36) = v17;
  }
  else
  {
    *(_BYTE *)(a1 + 36) = 0;
  }
  v18 = Buf1;
  *(_DWORD *)(a1 + 40) = Size_4;
  *(_DWORD *)(a1 + 24) = *(_DWORD *)(a5 + 104);
  *(_BYTE *)(a1 + 22) = *(_DWORD *)(*(_QWORD *)(a5 + 16) + 8LL) >> 28;
  *(_BYTE *)(a1 + 20) = (*(__int64 (__fastcall **)(void *))(v9 + 168))(v18);
  v19 = *v13 & 0xDF | (*(_QWORD *)(a6 + 8) != *(_QWORD *)(a5 + 8) ? 0x20 : 0);
  *v13 = v19;
  v20 = v19 & 0xBF | (*(_BYTE *)(a5 + 60) != 69 ? 0 : 0x40);
  *v13 = v20;
  v21 = CommonPrefixLength(v18, **(_QWORD **)(a5 + 16));
  v22 = Size;
  v23 = v21;
  *(_BYTE *)(a1 + 21) = v21;
  if ( v21 == 8 * v22 )
    *v13 = v20 | 0x10;
  v24 = *(_DWORD *)(a5 + 156);
  if ( v23 > v24 )
    *(_BYTE *)(a1 + 21) = v24;
  if ( *(_BYTE *)(v9 + 17625) )
    *(_BYTE *)(a1 + 21) = 0;
  IppLookupPrefixPolicy(v18, v22, &Size_4);
  v25 = v35;
  *(_DWORD *)(a1 + 16) = Size_4;
  v26 = (*(__int64 (__fastcall **)(void *))(v9 + 168))(v18);
  v27 = Size;
  *(_BYTE *)(a1 + 20) = v26;
  IppLookupPrefixPolicy(**(_QWORD **)(a5 + 16), v27, &Size_4);
  if ( v25 != v35 && v25 != -1 && v35 != -1 )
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
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a6 + 8) + 40LL) + 36LL) & 0x1400) == 0x1400 )
    {
      RtlAcquireReadLock((volatile signed __int32 *)(*(_QWORD *)(a5 + 8) + 384LL), NewIrql);
      WolContext = IppFindWolContext(a5);
      if ( !WolContext || !*(_DWORD *)(WolContext + 16) )
        *(_BYTE *)(a1 + 9) |= 4u;
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a5 + 8) + 392LL));
      KeLowerIrql(NewIrql[0]);
    }
    else
    {
      *(_BYTE *)(a1 + 9) |= 4u;
    }
  }
}
