/*
 * XREFs of sub_1802859EC @ 0x1802859EC
 * Callers:
 *     sub_180285980 @ 0x180285980 (sub_180285980.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

bool __fastcall sub_1802859EC(HKEY a1, const WCHAR *a2, void *a3, int a4)
{
  int v5; // [rsp+40h] [rbp-18h] BYREF
  DWORD v6; // [rsp+44h] [rbp-14h] BYREF

  v5 = 2 * a4;
  return RegGetValueW(a1, 0LL, a2, 2u, &v6, a3, (LPDWORD)&v5) == 0;
}
