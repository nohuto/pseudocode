/*
 * XREFs of sub_18043FAD0 @ 0x18043FAD0
 * Callers:
 *     sub_18010CF00 @ 0x18010CF00 (sub_18010CF00.c)
 *     sub_18043F710 @ 0x18043F710 (sub_18043F710.c)
 *     sub_18043FA20 @ 0x18043FA20 (sub_18043FA20.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

HKEY __fastcall sub_18043FAD0(HKEY a1, const WCHAR *a2, REGSAM a3, DWORD a4)
{
  LSTATUS v4; // eax
  HKEY v5; // rcx
  HKEY v7; // [rsp+50h] [rbp-28h] BYREF
  DWORD v8; // [rsp+58h] [rbp-20h] BYREF

  v4 = RegCreateKeyExW(a1, a2, 0, 0LL, a4, a3, 0LL, &v7, &v8);
  v5 = v7;
  if ( v4 )
    return 0LL;
  return v5;
}
