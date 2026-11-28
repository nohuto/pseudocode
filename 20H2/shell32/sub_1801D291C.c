/*
 * XREFs of sub_1801D291C @ 0x1801D291C
 * Callers:
 *     sub_1801D54E8 @ 0x1801D54E8 (sub_1801D54E8.c)
 *     sub_1801D5E94 @ 0x1801D5E94 (sub_1801D5E94.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

int __fastcall sub_1801D291C(__int64 a1, _DWORD *a2)
{
  int result; // eax
  bool v4; // sf
  DWORD v5; // [rsp+30h] [rbp-18h] BYREF
  int v6; // [rsp+34h] [rbp-14h] BYREF

  *a2 = 1;
  v5 = 4;
  result = SHGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning",
             L"Auto Eject",
             0LL,
             &v6,
             &v5);
  v4 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v4 = result < 0;
  }
  if ( !v4 )
    *a2 = v6;
  return result;
}
