/*
 * XREFs of sub_1802FF9F0 @ 0x1802FF9F0
 * Callers:
 *     <none>
 * Callees:
 *     SHGetSetSettings @ 0x18008D560 (SHGetSetSettings.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802FFDE0 @ 0x1802FFDE0 (sub_1802FFDE0.c)
 */

__int64 __fastcall sub_1802FF9F0(__int64 a1)
{
  struct $D321FDA48A4D82B6F6ABB6499405B63E v3; // [rsp+20h] [rbp-38h] BYREF

  memset(&v3, 0, sizeof(v3));
  sub_1802FFDE0(a1 - 16, &v3);
  SHGetSetSettings(&v3, *(_DWORD *)(a1 + 64), 1);
  return 0LL;
}
