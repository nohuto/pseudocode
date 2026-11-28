/*
 * XREFs of Ipv6pAdvertiseRoute @ 0x1C0192DDC
 * Callers:
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C0194688 (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 * Callees:
 *     CopyPrefix @ 0x1C0020FF4 (CopyPrefix.c)
 *     Ipv6AddressScope @ 0x1C0073680 (Ipv6AddressScope.c)
 *     IppUpdateUnicastRouteLifetimes @ 0x1C0085FCC (IppUpdateUnicastRouteLifetimes.c)
 */

char __fastcall Ipv6pAdvertiseRoute(
        __int64 *a1,
        unsigned __int16 *a2,
        __int64 a3,
        char a4,
        unsigned int a5,
        __int64 a6,
        __m128i *a7,
        unsigned __int16 a8)
{
  char *v8; // r12
  int v13; // eax
  __int64 v14; // rbx
  __int64 v15; // r15
  __int64 v16; // rcx
  unsigned __int8 v17; // r10
  __int64 v18; // rdx
  char v19; // r8
  char v20; // r8
  char v21; // al
  char v22; // r8
  unsigned int v23; // ecx
  unsigned __int32 v24; // eax
  unsigned int v25; // eax
  unsigned __int32 v26; // ecx
  __int64 v27; // rax
  unsigned __int16 v29; // cx
  unsigned __int16 v30; // r8
  __int64 v31; // rdx
  __int64 v32; // rax
  int v33; // eax
  char v34; // cl
  char v35; // al
  unsigned int v36; // ecx

  v8 = (char *)a7;
  v13 = Ipv6AddressScope(a7);
  v14 = a6;
  a5 = 0;
  LODWORD(a7) = 0;
  v15 = v13;
  IppUpdateUnicastRouteLifetimes(v16, a6, (int *)&a5, &a7);
  v17 = 0x80;
  if ( a8 <= 0x80u )
    v17 = a8;
  if ( *(_QWORD *)(v14 + 144) || *(_QWORD *)(v14 + 48) != a3 )
  {
    if ( a4 )
    {
      v27 = *(_QWORD *)(v14 + 48);
      if ( v27 != a3 && *(_DWORD *)(a3 + 4 * v15 + 784) == *(_DWORD *)(v27 + 4 * v15 + 784) )
      {
        if ( !v17 )
          return 1;
        v29 = *a2;
        v30 = 16;
        if ( v17 > 0x40u )
          v30 = 24;
        if ( v29 >= v30 )
        {
          v31 = *a1;
          v32 = *a1 + v30;
          *a2 = v29 - v30;
          *a1 = v32;
          *(_BYTE *)(v31 + 1) = v30 >> 3;
          *(_BYTE *)v31 = 24;
          *(_BYTE *)(v31 + 2) = v17;
          v33 = *(_DWORD *)(v14 + 108);
          if ( v33 > 16 )
            v34 = v33 <= 256 ? 0 : 0x18;
          else
            v34 = 8;
          v35 = v34 | *(_BYTE *)(v31 + 3) & 0xE7;
          v36 = -1;
          *(_BYTE *)(v31 + 3) = v35;
          if ( (_DWORD)a7 != -1 )
            v36 = (unsigned int)a7 >> 1;
          *(_DWORD *)(v31 + 4) = _byteswap_ulong(v36);
          CopyPrefix(v31 + 8, v8, v17, v30 - 8);
        }
      }
    }
  }
  else if ( *a2 >= 0x20u )
  {
    v18 = *a1;
    *a2 -= 32;
    *(_BYTE *)(v18 + 3) = 0;
    *(_WORD *)v18 = 1027;
    *(_BYTE *)(v18 + 2) = v17;
    v19 = *(_BYTE *)(v14 + 28) & 0xF0;
    *a1 = v18 + 32;
    v20 = 8 * v19;
    *(_BYTE *)(v18 + 3) = v20;
    if ( (*(_BYTE *)(v14 + 28) & 8) != 0 && v17 + *(unsigned __int8 *)(*(_QWORD *)(a3 + 48) + 11LL) == 128 )
      v21 = 64;
    else
      v21 = 0;
    v22 = v21 | v20;
    v23 = -1;
    *(_BYTE *)(v18 + 3) = v22;
    if ( (*(_BYTE *)(v14 + 29) & 1) != 0 )
    {
      v24 = 9250560;
    }
    else
    {
      if ( (_DWORD)a7 == -1 )
        v25 = -1;
      else
        v25 = (unsigned int)a7 >> 1;
      v24 = _byteswap_ulong(v25);
    }
    *(_DWORD *)(v18 + 4) = v24;
    if ( (*(_BYTE *)(v14 + 29) & 2) != 0 )
    {
      v26 = -2143680256;
    }
    else
    {
      if ( a5 != -1 )
        v23 = a5 >> 1;
      v26 = _byteswap_ulong(v23);
    }
    *(_DWORD *)(v18 + 12) = 0;
    *(_DWORD *)(v18 + 8) = v26;
    if ( *(_BYTE *)(v14 + 64) )
    {
      *(_BYTE *)(v18 + 3) = v22 | 0x10;
      *(_BYTE *)(v18 + 15) = *(_BYTE *)(v14 + 64);
    }
    *(_OWORD *)(v18 + 16) = *(_OWORD *)v8;
  }
  return 0;
}
