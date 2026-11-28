/*
 * XREFs of sub_1804C2220 @ 0x1804C2220
 * Callers:
 *     sub_1804C18A0 @ 0x1804C18A0 (sub_1804C18A0.c)
 *     sub_1804C2300 @ 0x1804C2300 (sub_1804C2300.c)
 * Callees:
 *     sub_1800B0A1C @ 0x1800B0A1C (sub_1800B0A1C.c)
 *     sub_1804E7DC0 @ 0x1804E7DC0 (sub_1804E7DC0.c)
 */

__int64 __fastcall sub_1804C2220(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _WORD *a5, unsigned int a6)
{
  *a5 = 0;
  if ( sub_1800B0A1C(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"Wallpaper", 2u, a5, a6) < 0 )
    return 1LL;
  else
    return sub_1804E7DC0(a5, a6);
}
