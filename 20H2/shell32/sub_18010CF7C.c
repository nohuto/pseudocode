/*
 * XREFs of sub_18010CF7C @ 0x18010CF7C
 * Callers:
 *     sub_18010CF00 @ 0x18010CF00 (sub_18010CF00.c)
 *     sub_18043FA20 @ 0x18043FA20 (sub_18043FA20.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

HKEY __fastcall sub_18010CF7C(HKEY a1, const WCHAR *a2, REGSAM a3)
{
  LSTATUS v3; // eax
  HKEY v4; // rcx
  HKEY phkResult; // [rsp+30h] [rbp-18h] BYREF

  v3 = RegOpenKeyExW(a1, a2, 0, a3, &phkResult);
  v4 = phkResult;
  if ( v3 )
    return 0LL;
  return v4;
}
