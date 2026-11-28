/*
 * XREFs of sub_180085DC8 @ 0x180085DC8
 * Callers:
 *     sub_180064630 @ 0x180064630 (sub_180064630.c)
 *     sub_180085D3C @ 0x180085D3C (sub_180085D3C.c)
 *     sub_1802B5A9C @ 0x1802B5A9C (sub_1802B5A9C.c)
 *     sub_180325BFC @ 0x180325BFC (sub_180325BFC.c)
 *     sub_180327350 @ 0x180327350 (sub_180327350.c)
 *     sub_1803276EC @ 0x1803276EC (sub_1803276EC.c)
 *     sub_180327798 @ 0x180327798 (sub_180327798.c)
 *     sub_180327C60 @ 0x180327C60 (sub_180327C60.c)
 *     sub_180328610 @ 0x180328610 (sub_180328610.c)
 *     sub_1803E8354 @ 0x1803E8354 (sub_1803E8354.c)
 *     sub_18041B4D8 @ 0x18041B4D8 (sub_18041B4D8.c)
 *     sub_18041B540 @ 0x18041B540 (sub_18041B540.c)
 *     sub_1804266C0 @ 0x1804266C0 (sub_1804266C0.c)
 *     sub_1804455C8 @ 0x1804455C8 (sub_1804455C8.c)
 *     sub_180445750 @ 0x180445750 (sub_180445750.c)
 *     sub_180445860 @ 0x180445860 (sub_180445860.c)
 * Callees:
 *     sub_1800AEE50 @ 0x1800AEE50 (sub_1800AEE50.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     atexit @ 0x180111EAC (atexit.c)
 */

__int64 *__fastcall sub_180085DC8(__int64 a1, void (*a2)(void))
{
  __int64 *v4; // [rsp+20h] [rbp-28h] BYREF
  BOOL v5; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0LL;
  if ( InitOnceBeginInitialize(&stru_1806D9560, 0, &v5, (LPVOID *)&v4) && v5 )
  {
    v4 = &qword_1806D9568;
    qword_1806D9568 = (__int64)&off_180590DA8;
    qword_1806D9580 = (__int64)&unk_1806D5008;
    atexit(a2);
    sub_1800AEE50(&qword_1806D9568, qword_1806D9580);
    InitOnceComplete(&stru_1806D9560, 0, &qword_1806D9568);
  }
  return v4;
}
