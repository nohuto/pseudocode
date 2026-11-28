/*
 * XREFs of sub_18058209C @ 0x18058209C
 * Callers:
 *     sub_18057E400 @ 0x18057E400 (sub_18057E400.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

void __fastcall sub_18058209C(__int64 a1)
{
  _TP_TIMER *v2; // rcx
  _FILETIME pftDueTime; // [rsp+20h] [rbp-18h] BYREF

  SHCORE_131(58LL);
  v2 = *(_TP_TIMER **)(a1 + 64);
  pftDueTime = (_FILETIME)-20000000LL;
  SetThreadpoolTimer(v2, &pftDueTime, 0, 0);
}
