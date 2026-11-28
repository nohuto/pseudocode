/*
 * XREFs of sub_18036A6EC @ 0x18036A6EC
 * Callers:
 *     sub_1802B465C @ 0x1802B465C (sub_1802B465C.c)
 *     sub_1803781E4 @ 0x1803781E4 (sub_1803781E4.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 *     sub_18037780C @ 0x18037780C (sub_18037780C.c)
 *     sub_1803865C8 @ 0x1803865C8 (sub_1803865C8.c)
 *     sub_18047ED94 @ 0x18047ED94 (sub_18047ED94.c)
 *     sub_18047F928 @ 0x18047F928 (sub_18047F928.c)
 *     sub_18047F9EC @ 0x18047F9EC (sub_18047F9EC.c)
 */

__int64 __fastcall sub_18036A6EC(__int64 a1, __int64 a2, __int64 a3)
{
  const WCHAR *v4; // rdi
  const WCHAR *v5; // rdx
  unsigned int v6; // esi
  const WCHAR *v7; // rdi
  const WCHAR *v8; // rdx
  unsigned int v9; // eax
  const WCHAR *v10; // r8
  int v11; // eax
  __int64 v12; // xmm1_8
  int v14; // [rsp+30h] [rbp+8h] BYREF

  v14 = 0;
  if ( *(_DWORD *)(a1 + 1296) )
  {
    if ( (unsigned int)sub_18047F928(a1, a2, a3) )
    {
      v7 = &pszStart;
      v8 = &pszStart;
      if ( *(_QWORD *)(a1 + 24) )
        v8 = *(const WCHAR **)(a1 + 24);
      v9 = sub_18047ED94(a1, v8);
      v10 = &pszStart;
      v6 = v9;
      if ( *(_QWORD *)(a1 + 24) )
        v10 = *(const WCHAR **)(a1 + 24);
      SHChangeNotify(0x2000, 5u, v10, 0LL);
      if ( *(_QWORD *)(a1 + 24) )
        v7 = *(const WCHAR **)(a1 + 24);
      SHChangeNotify(4096, 5u, v7, 0LL);
      sub_18047F9EC(a1);
    }
    else
    {
      v6 = 0;
    }
  }
  else
  {
    v4 = &pszStart;
    v5 = &pszStart;
    if ( *(_QWORD *)(a1 + 24) )
      v5 = *(const WCHAR **)(a1 + 24);
    v6 = sub_18037780C(a1, v5, *(_QWORD *)(a1 + 1368), &v14);
    sub_1800444F8((__int64 *)(a1 + 1424));
    if ( v14 )
    {
      if ( *(_QWORD *)(a1 + 24) )
        v4 = *(const WCHAR **)(a1 + 24);
      SHChangeNotify(0x2000, 5u, v4, 0LL);
    }
  }
  if ( v6 )
  {
    sub_1803865C8(a1);
    v11 = *(_DWORD *)(a1 + 1356);
    v12 = *(_QWORD *)(a1 + 1348);
    *(_OWORD *)(a1 + 1304) = *(_OWORD *)(a1 + 1332);
    *(_QWORD *)(a1 + 1320) = v12;
    *(_DWORD *)(a1 + 1328) = v11;
  }
  SHChangeNotify(0, 0x1000u, 0LL, 0LL);
  return v6;
}
