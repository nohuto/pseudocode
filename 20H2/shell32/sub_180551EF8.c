/*
 * XREFs of sub_180551EF8 @ 0x180551EF8
 * Callers:
 *     sub_1805519A0 @ 0x1805519A0 (sub_1805519A0.c)
 *     sub_1805528F0 @ 0x1805528F0 (sub_1805528F0.c)
 *     sub_1805529E0 @ 0x1805529E0 (sub_1805529E0.c)
 *     sub_180552ED0 @ 0x180552ED0 (sub_180552ED0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180551EF8(__int64 a1, int a2)
{
  HWND v2; // rcx
  __int64 v3; // rbx
  LPARAM lParam[2]; // [rsp+20h] [rbp-48h] BYREF
  __int128 v6; // [rsp+30h] [rbp-38h]
  __int128 v7; // [rsp+40h] [rbp-28h]

  v2 = *(HWND *)(a1 + 16);
  lParam[1] = 0LL;
  lParam[0] = 0x1000000030LL;
  v3 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  if ( (int)SendMessageW(v2, 0x43Fu, a2, (LPARAM)lParam) >= 0 )
    return *((_QWORD *)&v6 + 1);
  return v3;
}
