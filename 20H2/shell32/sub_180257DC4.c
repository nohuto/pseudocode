/*
 * XREFs of sub_180257DC4 @ 0x180257DC4
 * Callers:
 *     sub_180257A94 @ 0x180257A94 (sub_180257A94.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 sub_180257DC4()
{
  unsigned int v0; // ebx
  HKEY hKey; // [rsp+30h] [rbp-78h] BYREF
  WCHAR SubKey[40]; // [rsp+40h] [rbp-68h] BYREF

  v0 = 0;
  api_ms_win_shlwapi_ie_l1_1_0_24(&unk_1805FE480, SubKey, 39LL);
  if ( !RegOpenKeyExW(HKEY_CLASSES_ROOT, L"TypeLib", 0, 0x10000u, &hKey) )
  {
    v0 = RegDeleteKeyExW(hKey, SubKey, 0, 0);
    RegCloseKey(hKey);
  }
  return v0;
}
