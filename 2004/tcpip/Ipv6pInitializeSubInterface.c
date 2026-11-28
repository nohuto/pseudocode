/*
 * XREFs of Ipv6pInitializeSubInterface @ 0x1C0198410
 * Callers:
 *     <none>
 * Callees:
 *     IppUpdateUnicastRoute @ 0x1C002FD38 (IppUpdateUnicastRoute.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C0162200 (IppSetAllNeighborParametersHelper.c)
 *     WPP_SF_D_IPV6_ @ 0x1C0198BF8 (WPP_SF_D_IPV6_.c)
 *     WPP_SF_D_IPV6_D @ 0x1C0198C58 (WPP_SF_D_IPV6_D.c)
 */

__int64 __fastcall Ipv6pInitializeSubInterface(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v3; // r15
  unsigned int i; // edi
  __int64 v5; // rbx
  __int64 v6; // r9
  __int64 v7; // rdx
  PDEVICE_OBJECT v8; // rcx
  int v9; // edx
  unsigned int j; // edi
  __int64 v11; // r9
  __int64 v12; // rdx
  PDEVICE_OBJECT v13; // rcx
  int v14; // edx
  char v16; // [rsp+68h] [rbp-19h]
  int v17; // [rsp+68h] [rbp-19h]
  unsigned int v18; // [rsp+78h] [rbp-9h] BYREF
  __int64 v19; // [rsp+80h] [rbp-1h] BYREF
  __int64 v20; // [rsp+88h] [rbp+7h] BYREF
  __m128i si128; // [rsp+90h] [rbp+Fh] BYREF
  __m128i v22; // [rsp+A0h] [rbp+1Fh]

  v1 = *(_QWORD *)(a1 + 8);
  v16 = 0;
  v18 = 0;
  v3 = *(_QWORD *)(*(_QWORD *)v1 + 40LL);
  v19 = 0LL;
  v20 = 0LL;
  if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v3 + 32), 11LL, &v19, 32, 0LL, 0, 0LL, 0, 0LL, 0, &v18, v16) >= 0 )
  {
    for ( i = 0; i < v18; ++i )
    {
      v5 = 32LL * i;
      v6 = v5 + v19;
      si128 = 0LL;
      v22 = 0LL;
      if ( *(_QWORD *)(v5 + v19) != *(_QWORD *)(v1 + 16) || *(_QWORD *)(v6 + 8) != *(_QWORD *)(a1 + 16) )
        continue;
      v7 = *(_QWORD *)(v3 + 32);
      si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
      v22 = si128;
      if ( (int)NsiGetAllParameters(0LL, v7, 11LL, v6, 32, &si128, 32, 0LL, 0, 0LL, 0) >= 0 )
      {
        if ( (int)IppSetAllNeighborParametersHelper(a1, (IN6_ADDR *)(v5 + v19 + 16), &si128, 2) >= 0 )
          continue;
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
        {
          continue;
        }
        v9 = 19;
      }
      else
      {
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
        {
          continue;
        }
        v9 = 18;
      }
      WPP_SF_D_IPV6_(*((_QWORD *)v8 + 3), v9, v5 + v19 + 16, *(_DWORD *)(v1 + 8), v5 + v19 + 16);
    }
    NsiFreeTable(v19, 0LL, 0LL, 0LL);
  }
  LOBYTE(v17) = 0;
  if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v3 + 32), 16LL, &v20, 72, 0LL, 0, 0LL, 0, 0LL, 0, &v18, v17) >= 0 )
  {
    for ( j = 0; j < v18; ++j )
    {
      si128 = 0LL;
      v22 = 0LL;
      v11 = v20 + 72LL * j;
      if ( *(_QWORD *)(v11 + 40) != *(_QWORD *)(v1 + 16) || *(_QWORD *)(v11 + 48) != *(_QWORD *)(a1 + 16) )
        continue;
      v12 = *(_QWORD *)(v3 + 32);
      si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
      v22 = si128;
      if ( (int)NsiGetAllParameters(0LL, v12, 16LL, v11, 72, &si128, 32, 0LL, 0, 0LL, 0) >= 0 )
      {
        if ( (int)IppUpdateUnicastRoute(
                    2u,
                    (__int64 *)v1,
                    a1,
                    v20 + 4 + 72LL * j,
                    *(_BYTE *)(v20 + 72LL * j + 20),
                    v20 + 22 + 72LL * j,
                    *(_BYTE *)(v20 + 72LL * j + 38),
                    0,
                    (__int64)&si128,
                    v20 + 56 + 72LL * j) >= 0 )
          continue;
        v13 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
        {
          continue;
        }
        v14 = 21;
      }
      else
      {
        v13 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
        {
          continue;
        }
        v14 = 20;
      }
      WPP_SF_D_IPV6_D(
        *((_QWORD *)v13 + 3),
        v14,
        *(unsigned __int8 *)(v20 + 72LL * j + 20),
        *(_DWORD *)(v1 + 8),
        v20 + 4 + 72LL * j);
    }
    NsiFreeTable(v20, 0LL, 0LL, 0LL);
  }
  return 0LL;
}
