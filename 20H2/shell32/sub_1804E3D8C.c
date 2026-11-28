/*
 * XREFs of sub_1804E3D8C @ 0x1804E3D8C
 * Callers:
 *     sub_1804D914C @ 0x1804D914C (sub_1804D914C.c)
 *     sub_1804E9B7C @ 0x1804E9B7C (sub_1804E9B7C.c)
 * Callees:
 *     sub_1800B0A1C @ 0x1800B0A1C (sub_1800B0A1C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802ACD04 @ 0x1802ACD04 (sub_1802ACD04.c)
 */

__int64 __fastcall sub_1804E3D8C(int a1, __int64 a2, __int64 a3, const WCHAR *a4, _WORD *a5)
{
  unsigned int v9; // ebx
  __int64 v10; // rdx
  int v11; // eax
  HKEY hKey; // [rsp+30h] [rbp-38h] BYREF

  v9 = 0;
  if ( (int)SHCORE_120(a2, a3, 1LL, 0LL, 1, &hKey) >= 0 || (int)SHCORE_120(a2, a3, 0LL, 0LL, 1, &hKey) >= 0 )
  {
    if ( a1 )
      v11 = sub_1802ACD04((__int64)hKey, v10, a5);
    else
      v11 = sub_1800B0A1C(hKey, 0LL, a4, 2u, a5, 0x104u);
    LOBYTE(v9) = v11 >= 0;
    RegCloseKey(hKey);
  }
  return v9;
}
