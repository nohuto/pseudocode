/*
 * XREFs of sub_18002DED4 @ 0x18002DED4
 * Callers:
 *     sub_18002D7A0 @ 0x18002D7A0 (sub_18002D7A0.c)
 *     sub_18002DA8C @ 0x18002DA8C (sub_18002DA8C.c)
 *     sub_18002DC90 @ 0x18002DC90 (sub_18002DC90.c)
 *     sub_18002DCD0 @ 0x18002DCD0 (sub_18002DCD0.c)
 *     sub_18002DD60 @ 0x18002DD60 (sub_18002DD60.c)
 *     sub_18002DE5C @ 0x18002DE5C (sub_18002DE5C.c)
 *     sub_18057A960 @ 0x18057A960 (sub_18057A960.c)
 *     sub_18057AB84 @ 0x18057AB84 (sub_18057AB84.c)
 *     sub_18057B010 @ 0x18057B010 (sub_18057B010.c)
 *     sub_18057B910 @ 0x18057B910 (sub_18057B910.c)
 *     sub_18057BA88 @ 0x18057BA88 (sub_18057BA88.c)
 *     sub_18057BB90 @ 0x18057BB90 (sub_18057BB90.c)
 *     sub_18057D1B4 @ 0x18057D1B4 (sub_18057D1B4.c)
 *     sub_18057D250 @ 0x18057D250 (sub_18057D250.c)
 *     sub_18057D2E8 @ 0x18057D2E8 (sub_18057D2E8.c)
 *     sub_18057D384 @ 0x18057D384 (sub_18057D384.c)
 *     sub_18057D3E4 @ 0x18057D3E4 (sub_18057D3E4.c)
 *     sub_18057D47C @ 0x18057D47C (sub_18057D47C.c)
 *     sub_180580E20 @ 0x180580E20 (sub_180580E20.c)
 *     sub_18058201C @ 0x18058201C (sub_18058201C.c)
 * Callees:
 *     sub_1800AEE50 @ 0x1800AEE50 (sub_1800AEE50.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     atexit @ 0x180111EAC (atexit.c)
 */

__int64 *__fastcall sub_18002DED4(__int64 a1, void (*a2)(void))
{
  __int64 *v4; // [rsp+20h] [rbp-28h] BYREF
  BOOL v5; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0LL;
  if ( InitOnceBeginInitialize(&stru_1806D89C8, 0, &v5, (LPVOID *)&v4) && v5 )
  {
    v4 = &qword_1806D89D0;
    qword_1806D89D0 = (__int64)&off_1805914B0;
    qword_1806D89E8 = (__int64)&unk_1806D5370;
    atexit(a2);
    sub_1800AEE50(&qword_1806D89D0, qword_1806D89E8);
    InitOnceComplete(&stru_1806D89C8, 0, &qword_1806D89D0);
  }
  return v4;
}
