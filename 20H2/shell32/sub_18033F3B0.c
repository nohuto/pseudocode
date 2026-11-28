/*
 * XREFs of sub_18033F3B0 @ 0x18033F3B0
 * Callers:
 *     sub_18033FA74 @ 0x18033FA74 (sub_18033FA74.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 *     sub_18037780C @ 0x18037780C (sub_18037780C.c)
 *     sub_18047ED94 @ 0x18047ED94 (sub_18047ED94.c)
 *     sub_18047F928 @ 0x18047F928 (sub_18047F928.c)
 *     sub_18047F9EC @ 0x18047F9EC (sub_18047F9EC.c)
 */

__int64 __fastcall sub_18033F3B0(__int64 a1, __int64 a2)
{
  const WCHAR *v4; // rdi
  const WCHAR *v5; // rdx
  unsigned int v6; // esi
  const WCHAR *v7; // rdi
  const WCHAR *v8; // rdx
  int v9; // eax
  __int64 v10; // xmm1_8
  int v12; // [rsp+30h] [rbp+8h] BYREF

  v12 = 0;
  if ( *(_DWORD *)(a1 + 1296) )
  {
    sub_18047F928(a1, a2, a2);
    v7 = &pszStart;
    v8 = &pszStart;
    if ( *(_QWORD *)(a1 + 24) )
      v8 = *(const WCHAR **)(a1 + 24);
    v6 = sub_18047ED94(a1, v8);
    if ( *(_QWORD *)(a1 + 24) )
      v7 = *(const WCHAR **)(a1 + 24);
    SHChangeNotify(4096, 5u, v7, 0LL);
    sub_18047F9EC(a1);
  }
  else
  {
    v4 = &pszStart;
    v5 = &pszStart;
    if ( *(_QWORD *)(a1 + 24) )
      v5 = *(const WCHAR **)(a1 + 24);
    v6 = sub_18037780C(a1, v5, a2, &v12);
    sub_1800444F8((__int64 *)(a1 + 1424));
    if ( v12 )
    {
      if ( *(_QWORD *)(a1 + 24) )
        v4 = *(const WCHAR **)(a1 + 24);
      SHChangeNotify(0x2000, 5u, v4, 0LL);
    }
  }
  if ( v6 )
  {
    v9 = *(_DWORD *)(a1 + 1356);
    v10 = *(_QWORD *)(a1 + 1348);
    *(_OWORD *)(a1 + 1304) = *(_OWORD *)(a1 + 1332);
    *(_QWORD *)(a1 + 1320) = v10;
    *(_DWORD *)(a1 + 1328) = v9;
  }
  SHChangeNotify(0, 0x1000u, 0LL, 0LL);
  return v6;
}
