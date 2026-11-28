/*
 * XREFs of sub_1804C9808 @ 0x1804C9808
 * Callers:
 *     sub_1804C9578 @ 0x1804C9578 (sub_1804C9578.c)
 *     sub_1804C9E84 @ 0x1804C9E84 (sub_1804C9E84.c)
 * Callees:
 *     sub_1800B0A1C @ 0x1800B0A1C (sub_1800B0A1C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804C8F48 @ 0x1804C8F48 (sub_1804C8F48.c)
 *     sub_1804CA910 @ 0x1804CA910 (sub_1804CA910.c)
 */

__int64 __fastcall sub_1804C9808(HKEY a1, __int64 a2)
{
  HKEY hKey; // [rsp+30h] [rbp-18h] BYREF

  *(_DWORD *)(a2 + 16) = 0;
  if ( !RegOpenKeyExW(a1, L"Config", 0, 0x20019u, &hKey) )
  {
    sub_1804C8F48(hKey, (_DWORD *)(a2 + 16));
    RegCloseKey(hKey);
  }
  sub_1800B0A1C(a1, 0LL, L"HelpText", 2u, (_WORD *)(a2 + 148), 0x104u);
  return sub_1804CA910(a1, L"MenuText", a2 + 20, 64LL);
}
