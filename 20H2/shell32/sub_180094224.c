/*
 * XREFs of sub_180094224 @ 0x180094224
 * Callers:
 *     sub_18005CE20 @ 0x18005CE20 (sub_18005CE20.c)
 *     sub_180093EF0 @ 0x180093EF0 (sub_180093EF0.c)
 *     sub_180094150 @ 0x180094150 (sub_180094150.c)
 *     sub_1800941BC @ 0x1800941BC (sub_1800941BC.c)
 *     sub_1800943D8 @ 0x1800943D8 (sub_1800943D8.c)
 *     sub_1800A7370 @ 0x1800A7370 (sub_1800A7370.c)
 *     ?getTemplateArgumentList@UnDecorator@@CA?AVDName@@XZ_0 @ 0x1800A840C (-getTemplateArgumentList@UnDecorator@@CA-AVDName@@XZ_0.c)
 *     sub_1800A84FC @ 0x1800A84FC (sub_1800A84FC.c)
 *     sub_1801243FC @ 0x1801243FC (sub_1801243FC.c)
 *     sub_1801C60C0 @ 0x1801C60C0 (sub_1801C60C0.c)
 *     sub_1801C6810 @ 0x1801C6810 (sub_1801C6810.c)
 *     sub_1801C70BC @ 0x1801C70BC (sub_1801C70BC.c)
 *     sub_1801C71CC @ 0x1801C71CC (sub_1801C71CC.c)
 *     sub_1801C72DC @ 0x1801C72DC (sub_1801C72DC.c)
 *     sub_1801C73F0 @ 0x1801C73F0 (sub_1801C73F0.c)
 *     sub_1801C7610 @ 0x1801C7610 (sub_1801C7610.c)
 *     sub_1801C7AF8 @ 0x1801C7AF8 (sub_1801C7AF8.c)
 *     sub_18028D3FC @ 0x18028D3FC (sub_18028D3FC.c)
 *     sub_18028EE10 @ 0x18028EE10 (sub_18028EE10.c)
 *     sub_18028F150 @ 0x18028F150 (sub_18028F150.c)
 *     sub_18028F824 @ 0x18028F824 (sub_18028F824.c)
 *     sub_18028F8DC @ 0x18028F8DC (sub_18028F8DC.c)
 *     sub_18028F9F4 @ 0x18028F9F4 (sub_18028F9F4.c)
 *     sub_18028FCA0 @ 0x18028FCA0 (sub_18028FCA0.c)
 *     sub_18028FEC0 @ 0x18028FEC0 (sub_18028FEC0.c)
 *     sub_1803B110C @ 0x1803B110C (sub_1803B110C.c)
 *     sub_1803B11A0 @ 0x1803B11A0 (sub_1803B11A0.c)
 *     sub_1803B1250 @ 0x1803B1250 (sub_1803B1250.c)
 *     sub_1803B1480 @ 0x1803B1480 (sub_1803B1480.c)
 *     sub_1803F1908 @ 0x1803F1908 (sub_1803F1908.c)
 *     sub_1803F19A0 @ 0x1803F19A0 (sub_1803F19A0.c)
 * Callees:
 *     sub_1800AEE50 @ 0x1800AEE50 (sub_1800AEE50.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     atexit @ 0x180111EAC (atexit.c)
 */

__int64 *__fastcall sub_180094224(__int64 a1, void (*a2)(void))
{
  __int64 *v4; // [rsp+20h] [rbp-28h] BYREF
  BOOL v5; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0LL;
  if ( InitOnceBeginInitialize(&stru_1806D7928, 0, &v5, (LPVOID *)&v4) && v5 )
  {
    v4 = &qword_1806D7930;
    qword_1806D7930 = (__int64)&off_180590DA8;
    qword_1806D7948 = (__int64)&unk_1806D4D30;
    atexit(a2);
    sub_1800AEE50(&qword_1806D7930, qword_1806D7948);
    InitOnceComplete(&stru_1806D7928, 0, &qword_1806D7930);
  }
  return v4;
}
