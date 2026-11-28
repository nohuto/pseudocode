/*
 * XREFs of sub_18009488C @ 0x18009488C
 * Callers:
 *     sub_18005B5F0 @ 0x18005B5F0 (sub_18005B5F0.c)
 * Callees:
 *     sub_180094998 @ 0x180094998 (sub_180094998.c)
 *     sub_180094BD0 @ 0x180094BD0 (sub_180094BD0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

BOOL __fastcall sub_18009488C(__int64 a1, WPARAM a2, LPARAM a3)
{
  int pvAttribute; // [rsp+20h] [rbp-28h] BYREF

  pvAttribute = 1;
  DwmSetWindowAttribute(*(HWND *)(a1 + 136), 0xCu, &pvAttribute, 4u);
  sub_180094BD0(a1 + 64, 0LL, 8LL);
  sub_180094998(a1);
  return PostMessageW(*(HWND *)(a1 + 224), 0x574u, a2, a3);
}
