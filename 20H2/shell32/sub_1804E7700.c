/*
 * XREFs of sub_1804E7700 @ 0x1804E7700
 * Callers:
 *     sub_1804E5468 @ 0x1804E5468 (sub_1804E5468.c)
 *     sub_1804E69A8 @ 0x1804E69A8 (sub_1804E69A8.c)
 * Callees:
 *     sub_1800AEE50 @ 0x1800AEE50 (sub_1800AEE50.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     atexit @ 0x180111EAC (atexit.c)
 */

__int64 *__fastcall sub_1804E7700(__int64 a1, void (*a2)(void))
{
  __int64 *v4; // [rsp+20h] [rbp-28h] BYREF
  BOOL v5; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0LL;
  if ( InitOnceBeginInitialize(&stru_1806D8F28, 0, &v5, (LPVOID *)&v4) && v5 )
  {
    v4 = &qword_1806D8F30;
    qword_1806D8F30 = (__int64)&off_1805914B0;
    qword_1806D8F48 = (__int64)&unk_1806D5258;
    atexit(a2);
    sub_1800AEE50(&qword_1806D8F30, qword_1806D8F48);
    InitOnceComplete(&stru_1806D8F28, 0, &qword_1806D8F30);
  }
  return v4;
}
