/*
 * XREFs of sub_1802912AC @ 0x1802912AC
 * Callers:
 *     sub_18029169C @ 0x18029169C (sub_18029169C.c)
 *     sub_180291AA4 @ 0x180291AA4 (sub_180291AA4.c)
 * Callees:
 *     sub_1800AA85C @ 0x1800AA85C (sub_1800AA85C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802903CC @ 0x1802903CC (sub_1802903CC.c)
 *     sub_180290F28 @ 0x180290F28 (sub_180290F28.c)
 */

__int64 __fastcall sub_1802912AC(const WCHAR *a1, int a2, int a3, __int64 a4, LPVOID *a5)
{
  int v7; // ebx
  const wchar_t *v9; // [rsp+30h] [rbp-38h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-30h]

  *a5 = 0LL;
  v7 = sub_180290F28(a4, a3);
  if ( v7 >= 0 )
  {
    v7 = sub_1802903CC(a2, &v9);
    if ( v7 >= 0 )
    {
      v7 = sub_1800AA85C(hKey, v9, a1, 2u, a5);
      if ( v7 == -2147024894 )
        v7 = -2147024809;
    }
    RegCloseKey(hKey);
  }
  return (unsigned int)v7;
}
