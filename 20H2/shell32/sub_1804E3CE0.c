/*
 * XREFs of sub_1804E3CE0 @ 0x1804E3CE0
 * Callers:
 *     sub_1804EA328 @ 0x1804EA328 (sub_1804EA328.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1804E3CE0(__int64 a1, __int64 a2, const WCHAR *a3, const WCHAR *a4)
{
  unsigned int v6; // edi
  LSTATUS v7; // ebx
  HKEY hKey; // [rsp+30h] [rbp-28h] BYREF

  v6 = 0;
  if ( (int)SHCORE_120(a1, L"DefaultIcon", 1LL, 1LL, 131078, &hKey) < 0 )
    return 0LL;
  v7 = SHRegSetPathW(hKey, 0LL, a3, a4, 0);
  RegCloseKey(hKey);
  LOBYTE(v6) = v7 == 0;
  return v6;
}
