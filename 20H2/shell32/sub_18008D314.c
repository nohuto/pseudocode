/*
 * XREFs of sub_18008D314 @ 0x18008D314
 * Callers:
 *     sub_18008D228 @ 0x18008D228 (sub_18008D228.c)
 *     sub_180103248 @ 0x180103248 (sub_180103248.c)
 *     sub_1804ECF30 @ 0x1804ECF30 (sub_1804ECF30.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18008D314(PCWSTR pwszValue)
{
  unsigned int v1; // ebx
  int v3; // [rsp+30h] [rbp-18h] BYREF
  DWORD v4; // [rsp+34h] [rbp-14h] BYREF

  v3 = 0;
  v4 = 4;
  v1 = 1;
  if ( !SHRegGetValueFromHKCUHKLM(
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
          pwszValue,
          24,
          0LL,
          &v3,
          &v4) )
    return v3 != 0;
  return v1;
}
