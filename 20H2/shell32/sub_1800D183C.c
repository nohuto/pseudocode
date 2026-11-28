/*
 * XREFs of sub_1800D183C @ 0x1800D183C
 * Callers:
 *     sub_1800D0D48 @ 0x1800D0D48 (sub_1800D0D48.c)
 * Callees:
 *     SHGetSetSettings @ 0x18008D560 (SHGetSetSettings.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 sub_1800D183C()
{
  struct $D321FDA48A4D82B6F6ABB6499405B63E v1; // [rsp+20h] [rbp-38h] BYREF

  memset(&v1, 0, sizeof(v1));
  SHGetSetSettings(&v1, 1u, 0);
  return ((*(_BYTE *)&v1 & 1) << 7) | 0x20u;
}
