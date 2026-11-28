/*
 * XREFs of sub_1802848AC @ 0x1802848AC
 * Callers:
 *     sub_18000BC80 @ 0x18000BC80 (sub_18000BC80.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180285980 @ 0x180285980 (sub_180285980.c)
 */

bool sub_1802848AC()
{
  bool v0; // bl
  HKEY hKey; // [rsp+30h] [rbp-448h] BYREF
  WCHAR SubKey[264]; // [rsp+40h] [rbp-438h] BYREF
  _BYTE v4[528]; // [rsp+250h] [rbp-228h] BYREF

  o_wcscpy_s(SubKey, 260LL, L"Software\\Microsoft\\EdgeUpdate\\Clients\\");
  o_wcscat_s(SubKey, 260LL, L"{56EB18F8-B008-4CBD-B6D2-8C97FE7E9062}");
  v0 = 0;
  if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x20219u, &hKey) )
  {
    v0 = (unsigned __int8)sub_180285980(hKey, v4) != 0;
    RegCloseKey(hKey);
  }
  return v0;
}
