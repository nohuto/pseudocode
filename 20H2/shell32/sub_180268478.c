/*
 * XREFs of sub_180268478 @ 0x180268478
 * Callers:
 *     sub_1800B6E10 @ 0x1800B6E10 (sub_1800B6E10.c)
 *     sub_1800B6E60 @ 0x1800B6E60 (sub_1800B6E60.c)
 * Callees:
 *     sub_1800CD668 @ 0x1800CD668 (sub_1800CD668.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180268478(const WCHAR *a1, unsigned int a2)
{
  HKEY hKey; // [rsp+30h] [rbp-18h] BYREF

  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, L"Control Panel\\Desktop\\WindowMetrics", 0, 1u, &hKey) )
  {
    a2 = sub_1800CD668(hKey, a1, a2);
    RegCloseKey(hKey);
  }
  return a2;
}
