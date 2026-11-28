/*
 * XREFs of sub_180262B88 @ 0x180262B88
 * Callers:
 *     sub_1802620D0 @ 0x1802620D0 (sub_1802620D0.c)
 *     sub_180265530 @ 0x180265530 (sub_180265530.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180262B88(__int64 a1, _DWORD *a2)
{
  LSTATUS v3; // eax
  int v4; // ecx
  int v5; // edx
  __int64 result; // rax
  DWORD v7; // [rsp+30h] [rbp-18h] BYREF
  int v8; // [rsp+34h] [rbp-14h] BYREF

  v7 = 4;
  v3 = SHGetValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         L"AlwaysShowMenus",
         0LL,
         &v8,
         &v7);
  v4 = v8;
  v5 = 0;
  if ( v3 )
    v4 = 0;
  LOBYTE(v5) = v4 != 0;
  result = 0LL;
  *a2 = v5;
  return result;
}
