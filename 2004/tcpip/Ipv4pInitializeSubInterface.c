/*
 * XREFs of Ipv4pInitializeSubInterface @ 0x1C018EEC0
 * Callers:
 *     <none>
 * Callees:
 *     IppUpdateUnicastRoute @ 0x1C002FD38 (IppUpdateUnicastRoute.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C0162200 (IppSetAllNeighborParametersHelper.c)
 *     Ipv4pUpdateDefaultGateway @ 0x1C018F45C (Ipv4pUpdateDefaultGateway.c)
 */

__int64 __fastcall Ipv4pInitializeSubInterface(__int64 a1)
{
  __int64 *v1; // r14
  __int64 v3; // r15
  unsigned int i; // ebx
  _QWORD *v5; // r9
  __int64 v6; // rdx
  unsigned int v7; // ebx
  __int64 v8; // rdi
  __int64 v9; // r9
  __int64 v10; // rdx
  char v12; // [rsp+68h] [rbp-19h]
  int v13; // [rsp+68h] [rbp-19h]
  unsigned int v14; // [rsp+78h] [rbp-9h] BYREF
  __int64 v15; // [rsp+80h] [rbp-1h] BYREF
  __int64 v16; // [rsp+88h] [rbp+7h] BYREF
  __m128i si128; // [rsp+90h] [rbp+Fh] BYREF
  __m128i j; // [rsp+A0h] [rbp+1Fh]

  v1 = *(__int64 **)(a1 + 8);
  v12 = 0;
  v14 = 0;
  v3 = *(_QWORD *)(*v1 + 40);
  v15 = 0LL;
  v16 = 0LL;
  if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v3 + 32), 11LL, &v15, 24, 0LL, 0, 0LL, 0, 0LL, 0, &v14, v12) >= 0 )
  {
    for ( i = 0; i < v14; ++i )
    {
      si128 = 0LL;
      j = 0LL;
      v5 = (_QWORD *)(v15 + 24LL * i);
      if ( *v5 == v1[2] && v5[1] == *(_QWORD *)(a1 + 16) )
      {
        v6 = *(_QWORD *)(v3 + 32);
        si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
        j = si128;
        if ( (int)NsiGetAllParameters(0LL, v6, 11LL, v5, 24, &si128, 32, 0LL, 0, 0LL, 0) >= 0 )
          IppSetAllNeighborParametersHelper(a1, (IN6_ADDR *)(v15 + 16 + 24LL * i), &si128, 2);
      }
    }
    NsiFreeTable(v15, 0LL, 0LL, 0LL);
  }
  LOBYTE(v13) = 0;
  if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v3 + 32), 16LL, &v16, 48, 0LL, 0, 0LL, 0, 0LL, 0, &v14, v13) >= 0 )
  {
    v7 = 0;
    si128 = 0LL;
    for ( j = 0LL; v7 < v14; ++v7 )
    {
      v8 = 48LL * v7;
      v9 = v8 + v16;
      if ( *(_BYTE *)(v8 + v16 + 8) )
      {
        if ( *(_QWORD *)(v9 + 24) == v1[2] && *(_QWORD *)(v9 + 32) == *(_QWORD *)(a1 + 16) )
        {
          v10 = *(_QWORD *)(v3 + 32);
          si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
          j = si128;
          if ( (int)NsiGetAllParameters(0LL, v10, 16LL, v9, 48, &si128, 32, 0LL, 0, 0LL, 0) >= 0 )
            IppUpdateUnicastRoute(
              2u,
              v1,
              a1,
              v8 + v16 + 4,
              *(_BYTE *)(v8 + v16 + 8),
              v8 + v16 + 12,
              *(_BYTE *)(v8 + v16 + 16),
              0,
              (__int64)&si128,
              v8 + v16 + 40);
        }
      }
    }
    NsiFreeTable(v16, 0LL, 0LL, 0LL);
  }
  Ipv4pUpdateDefaultGateway(v1, a1);
  return 0LL;
}
