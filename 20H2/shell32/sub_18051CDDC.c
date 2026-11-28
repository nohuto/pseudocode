/*
 * XREFs of sub_18051CDDC @ 0x18051CDDC
 * Callers:
 *     sub_180369FEC @ 0x180369FEC (sub_180369FEC.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18051CA9C @ 0x18051CA9C (sub_18051CA9C.c)
 *     sub_18051D45C @ 0x18051D45C (sub_18051D45C.c)
 */

__int64 __fastcall sub_18051CDDC(__int64 a1, char **a2)
{
  int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned __int64 v6; // r9
  __int64 v8; // [rsp+20h] [rbp-248h]
  unsigned __int64 v9; // [rsp+30h] [rbp-238h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-230h] BYREF
  WCHAR v11[264]; // [rsp+40h] [rbp-228h] BYREF

  *a2 = 0LL;
  v3 = sub_18051D45C(a1, &pv, &v9);
  if ( v3 >= 0 )
  {
    sub_18051CA9C(&v9, (unsigned __int8 *)pv, v9);
    v3 = sub_180056860((char *)v11, 260LL, (const char *)L"%0I64x", v9);
    if ( v3 >= 0 )
    {
      v6 = -1LL;
      do
        ++v6;
      while ( v11[v6] );
      v3 = sub_180062A10(v5, v4, v11, v6, v8, a2);
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)v3;
}
