/*
 * XREFs of sub_18011DE1C @ 0x18011DE1C
 * Callers:
 *     sub_180071C40 @ 0x180071C40 (sub_180071C40.c)
 * Callees:
 *     sub_18009D000 @ 0x18009D000 (sub_18009D000.c)
 *     sub_180108710 @ 0x180108710 (sub_180108710.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18011DE1C(HWND **a1)
{
  char v2; // al
  __int64 v3; // rcx
  char v4; // al
  void *retaddr; // [rsp+38h] [rbp+0h]

  if ( (int)sub_18009D000() >= 0 )
  {
    v2 = UxTheme_132(retaddr);
    FlushThemeHandles(-(__int64)(v2 != 0) - 3);
    v4 = UxTheme_132(v3);
    SendMessageW(**a1, 0x31Au, -(__int64)(v4 != 0) - 3, 3LL);
    sub_180108710();
  }
  else
  {
    sub_1801E13B8(retaddr, 7064LL, "shell\\shell32\\defview.cpp");
  }
  return 0LL;
}
