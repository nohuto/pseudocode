/*
 * XREFs of sub_1800C368C @ 0x1800C368C
 * Callers:
 *     sub_1800C3614 @ 0x1800C3614 (sub_1800C3614.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

_BOOL8 __fastcall sub_1800C368C(__int64 a1)
{
  BOOL v2; // ebx
  HKEY hKey; // [rsp+30h] [rbp-18h] BYREF

  v2 = 1;
  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", 0, 0xF003Fu, &hKey) )
  {
    v2 = RegDeleteValueW(hKey, (LPCWSTR)(a1 + 1148)) != 0;
    RegCloseKey(hKey);
  }
  return v2;
}
