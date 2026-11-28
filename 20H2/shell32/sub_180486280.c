/*
 * XREFs of sub_180486280 @ 0x180486280
 * Callers:
 *     sub_1804866D0 @ 0x1804866D0 (sub_1804866D0.c)
 *     sub_18048690C @ 0x18048690C (sub_18048690C.c)
 * Callees:
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_1800A9940 @ 0x1800A9940 (sub_1800A9940.c)
 *     sub_1800E2EEC @ 0x1800E2EEC (sub_1800E2EEC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804860A4 @ 0x1804860A4 (sub_1804860A4.c)
 *     sub_180486C30 @ 0x180486C30 (sub_180486C30.c)
 *     sub_1804876FC @ 0x1804876FC (sub_1804876FC.c)
 *     sub_180487AD8 @ 0x180487AD8 (sub_180487AD8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180486280(__int64 a1, IShellFolder *a2, ITEMIDLIST *a3, unsigned int a4, __int64 *a5)
{
  WCHAR *v9; // rbx
  __int64 v10; // r8
  unsigned int v11; // edi
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rcx
  const WCHAR *v17; // [rsp+40h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-20h] BYREF
  FILETIME v19; // [rsp+50h] [rbp-18h] BYREF

  v9 = 0LL;
  v19 = 0LL;
  if ( (unsigned int)sub_1800A9940(a2, &a3->mkid.cb, (__int64)a3, 805306368) )
  {
    v11 = 1;
    if ( !(unsigned int)sub_1800A9940(a2, &a3->mkid.cb, v10, 0x10000) )
    {
      pv = 0LL;
      v17 = 0LL;
      sub_180058D2C(&pv, 0LL);
      if ( (int)sub_1800E2EEC(a2, a3, 0x8000u, &pv) >= 0 )
      {
        sub_180058D2C((void **)&v17, 0LL);
        v12 = sub_180486C30(a1, pv, &v17);
        v9 = (WCHAR *)v17;
        if ( v12 >= 0 )
        {
          sub_1804860A4(v13, a5, 0LL, 0LL, v17, a4, v19);
          v11 = 0;
        }
      }
      if ( v9 )
        CoTaskMemFree(v9);
      if ( pv )
        CoTaskMemFree(pv);
    }
  }
  else if ( (unsigned __int8)sub_1804876FC(a1, a2, a3) )
  {
    sub_180487AD8(a2, a3, v14, &v19);
    sub_1804860A4(v15, a5, a2, a3, 0LL, a4, v19);
    return 0;
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v11;
}
