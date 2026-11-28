/*
 * XREFs of sub_18008630C @ 0x18008630C
 * Callers:
 *     sub_180085E94 @ 0x180085E94 (sub_180085E94.c)
 *     sub_1800862B4 @ 0x1800862B4 (sub_1800862B4.c)
 *     sub_1801E9CB0 @ 0x1801E9CB0 (sub_1801E9CB0.c)
 *     sub_18020E934 @ 0x18020E934 (sub_18020E934.c)
 *     sub_18022FEC8 @ 0x18022FEC8 (sub_18022FEC8.c)
 * Callees:
 *     sub_180061F78 @ 0x180061F78 (sub_180061F78.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

char sub_18008630C()
{
  bool *v1; // [rsp+20h] [rbp-28h] BYREF
  char v2; // [rsp+28h] [rbp-20h] BYREF

  v2 = 1;
  v1 = (bool *)&v2;
  sub_180061F78(&v1);
  return v2;
}
