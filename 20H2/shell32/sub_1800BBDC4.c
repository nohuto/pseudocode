/*
 * XREFs of sub_1800BBDC4 @ 0x1800BBDC4
 * Callers:
 *     sub_1800BBD80 @ 0x1800BBD80 (sub_1800BBD80.c)
 * Callees:
 *     sub_1800AEE50 @ 0x1800AEE50 (sub_1800AEE50.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     atexit @ 0x180111EAC (atexit.c)
 */

__int64 *__fastcall sub_1800BBDC4(__int64 a1, void (*a2)(void))
{
  __int64 *v4; // [rsp+20h] [rbp-28h] BYREF
  BOOL v5; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0LL;
  if ( InitOnceBeginInitialize(&stru_1806D8658, 0, &v5, (LPVOID *)&v4) && v5 )
  {
    v4 = &qword_1806D8660;
    qword_1806D8660 = (__int64)&off_1805914B0;
    qword_1806D8678 = (__int64)&unk_1806D4EB8;
    atexit(a2);
    sub_1800AEE50(&qword_1806D8660, qword_1806D8678);
    InitOnceComplete(&stru_1806D8658, 0, &qword_1806D8660);
  }
  return v4;
}
