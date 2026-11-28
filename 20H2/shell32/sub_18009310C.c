/*
 * XREFs of sub_18009310C @ 0x18009310C
 * Callers:
 *     sub_18009309C @ 0x18009309C (sub_18009309C.c)
 *     sub_1804D9F04 @ 0x1804D9F04 (sub_1804D9F04.c)
 *     sub_1804D9F9C @ 0x1804D9F9C (sub_1804D9F9C.c)
 *     sub_1804DBC80 @ 0x1804DBC80 (sub_1804DBC80.c)
 *     sub_1804DBCE0 @ 0x1804DBCE0 (sub_1804DBCE0.c)
 * Callees:
 *     sub_1800AEE50 @ 0x1800AEE50 (sub_1800AEE50.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     atexit @ 0x180111EAC (atexit.c)
 */

__int64 *__fastcall sub_18009310C(__int64 a1, void (*a2)(void))
{
  __int64 *v4; // [rsp+20h] [rbp-28h] BYREF
  BOOL v5; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0LL;
  if ( InitOnceBeginInitialize(&stru_1806D8EA8, 0, &v5, (LPVOID *)&v4) && v5 )
  {
    v4 = &qword_1806D8EB0;
    qword_1806D8EB0 = (__int64)&off_1805914B0;
    qword_1806D8EC8 = (__int64)&unk_1806D5220;
    atexit(a2);
    sub_1800AEE50(&qword_1806D8EB0, qword_1806D8EC8);
    InitOnceComplete(&stru_1806D8EA8, 0, &qword_1806D8EB0);
  }
  return v4;
}
