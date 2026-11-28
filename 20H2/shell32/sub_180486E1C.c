/*
 * XREFs of sub_180486E1C @ 0x180486E1C
 * Callers:
 *     sub_1804852D0 @ 0x1804852D0 (sub_1804852D0.c)
 * Callees:
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180486A2C @ 0x180486A2C (sub_180486A2C.c)
 *     sub_180486AC0 @ 0x180486AC0 (sub_180486AC0.c)
 *     sub_180486C30 @ 0x180486C30 (sub_180486C30.c)
 *     sub_180486D94 @ 0x180486D94 (sub_180486D94.c)
 *     sub_180486FC8 @ 0x180486FC8 (sub_180486FC8.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180486E1C(__int64 a1, char a2, __int64 *a3)
{
  char v6; // r14
  int v7; // esi
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  LPVOID pv; // [rsp+20h] [rbp-20h] BYREF
  LPVOID v17; // [rsp+28h] [rbp-18h] BYREF

  v6 = 1;
  if ( a2 )
  {
    v17 = 0LL;
    sub_180058D2C(&v17, 0LL);
    v7 = sub_180486D94(a1, v8, v9, (char **)&v17);
    if ( v7 >= 0 )
    {
      v7 = sub_180486A2C(v10, (const WCHAR *)v17, a3);
      v6 = 0;
    }
    if ( !*(_BYTE *)(a1 + 140) && v7 < 0 )
    {
      pv = 0LL;
      sub_180058D2C(&pv, 0LL);
      v7 = sub_180486AC0(v11, *(const WCHAR **)(a1 + 152), (char **)&pv);
      if ( v7 >= 0 )
      {
        v7 = sub_180486A2C(v12, (const WCHAR *)pv, a3);
        v6 = 0;
      }
      if ( pv )
        CoTaskMemFree(pv);
      if ( v7 < 0 )
      {
        pv = 0LL;
        sub_180058D2C(&pv, 0LL);
        v7 = sub_180486C30(a1, *(const WCHAR **)(a1 + 152), &pv);
        if ( v7 >= 0 )
        {
          v7 = sub_180486A2C(v14, (const WCHAR *)pv, a3);
          v6 = 0;
        }
        if ( pv )
          CoTaskMemFree(pv);
        if ( v7 < 0 && v6 )
        {
          LOBYTE(v13) = a2;
          v7 = sub_180486FC8(a1, v13, a3);
        }
      }
    }
    if ( v17 )
      CoTaskMemFree(v17);
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v7;
}
