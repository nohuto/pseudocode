/*
 * XREFs of sub_18035A1AC @ 0x18035A1AC
 * Callers:
 *     sub_180357838 @ 0x180357838 (sub_180357838.c)
 *     sub_180358770 @ 0x180358770 (sub_180358770.c)
 *     sub_1803599C4 @ 0x1803599C4 (sub_1803599C4.c)
 *     sub_180359ADC @ 0x180359ADC (sub_180359ADC.c)
 *     sub_180359D30 @ 0x180359D30 (sub_180359D30.c)
 * Callees:
 *     sub_1800AEE50 @ 0x1800AEE50 (sub_1800AEE50.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     atexit @ 0x180111EAC (atexit.c)
 */

__int64 *__fastcall sub_18035A1AC(__int64 a1, void (*a2)(void))
{
  __int64 *v4; // [rsp+20h] [rbp-28h] BYREF
  BOOL v5; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0LL;
  if ( InitOnceBeginInitialize(&stru_1806D8CD0, 0, &v5, (LPVOID *)&v4) && v5 )
  {
    v4 = &qword_1806D8CD8;
    qword_1806D8CD8 = (__int64)&off_1805914B0;
    qword_1806D8CF0 = (__int64)&unk_1806D5078;
    atexit(a2);
    sub_1800AEE50(&qword_1806D8CD8, qword_1806D8CF0);
    InitOnceComplete(&stru_1806D8CD0, 0, &qword_1806D8CD8);
  }
  return v4;
}
