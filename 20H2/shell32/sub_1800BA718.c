/*
 * XREFs of sub_1800BA718 @ 0x1800BA718
 * Callers:
 *     sub_18003C3C8 @ 0x18003C3C8 (sub_18003C3C8.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180526C58 @ 0x180526C58 (sub_180526C58.c)
 */

int __fastcall sub_1800BA718(__int64 a1)
{
  int result; // eax
  bool v3; // sf
  HKEY hKey; // [rsp+30h] [rbp-238h] BYREF
  WCHAR SubKey[264]; // [rsp+40h] [rbp-228h] BYREF

  result = sub_180056860(
             (char *)SubKey,
             260LL,
             (const char *)L"Software\\Microsoft\\Windows\\Shell\\Associations\\UrlAssociations\\%s",
             *(_QWORD *)(a1 + 48));
  if ( result >= 0 )
  {
    result = RegOpenKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0x20019u, &hKey);
    v3 = result < 0;
    if ( result > 0 )
    {
      result = (unsigned __int16)result | 0x80070000;
      v3 = result < 0;
    }
    if ( !v3 )
    {
      RegCloseKey(hKey);
      return sub_180526C58(*(_QWORD *)(a1 + 48));
    }
  }
  return result;
}
