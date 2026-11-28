/*
 * XREFs of sub_1800D13D4 @ 0x1800D13D4
 * Callers:
 *     sub_1800D1368 @ 0x1800D1368 (sub_1800D1368.c)
 *     sub_18041CD84 @ 0x18041CD84 (sub_18041CD84.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

char __fastcall sub_1800D13D4(__int64 a1)
{
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  ppvOut = 0LL;
  sub_18001DEC0((__int64 *)&ppvOut);
  LOBYTE(a1) = IUnknown_QueryService(*(IUnknown **)(a1 + 448), &SID_SCommDlgBrowser, &stru_1805F7790, &ppvOut) >= 0;
  sub_18001DEC0((__int64 *)&ppvOut);
  return a1;
}
