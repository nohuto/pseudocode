/*
 * XREFs of sub_1800C4094 @ 0x1800C4094
 * Callers:
 *     sub_1800C3FA0 @ 0x1800C3FA0 (sub_1800C3FA0.c)
 *     sub_18020B9B4 @ 0x18020B9B4 (sub_18020B9B4.c)
 *     sub_180456960 @ 0x180456960 (sub_180456960.c)
 *     sub_1804A8AF8 @ 0x1804A8AF8 (sub_1804A8AF8.c)
 *     sub_18052C7A0 @ 0x18052C7A0 (sub_18052C7A0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 sub_1800C4094()
{
  unsigned int v0; // ebx
  int v2; // [rsp+40h] [rbp-18h] BYREF
  DWORD v3; // [rsp+44h] [rbp-14h] BYREF

  v0 = 0;
  v3 = 4;
  v2 = 0;
  if ( !RegGetValueW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
          L"ServerAdminUI",
          0x18u,
          0LL,
          &v2,
          &v3) )
    return v2 != 0;
  return v0;
}
