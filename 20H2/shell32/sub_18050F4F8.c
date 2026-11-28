/*
 * XREFs of sub_18050F4F8 @ 0x18050F4F8
 * Callers:
 *     sub_18005F170 @ 0x18005F170 (sub_18005F170.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18022A85C @ 0x18022A85C (sub_18022A85C.c)
 */

bool __fastcall sub_18050F4F8(__int64 a1)
{
  bool v1; // bl
  HKEY hKey; // [rsp+30h] [rbp-98h] BYREF
  WCHAR SubKey[56]; // [rsp+40h] [rbp-88h] BYREF

  v1 = 0;
  if ( (int)sub_180056860((char *)SubKey, 49LL, (const char *)L"CLSID\\%s", a1) >= 0
    && !RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 1u, &hKey) )
  {
    v1 = sub_18022A85C(hKey, L"ContextMenuOptIn", 0LL);
    RegCloseKey(hKey);
  }
  return v1;
}
