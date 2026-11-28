/*
 * XREFs of sub_18012BB60 @ 0x18012BB60
 * Callers:
 *     sub_180129CD0 @ 0x180129CD0 (sub_180129CD0.c)
 *     sub_180129D40 @ 0x180129D40 (sub_180129D40.c)
 * Callees:
 *     sub_1800AEE50 @ 0x1800AEE50 (sub_1800AEE50.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     atexit @ 0x180111EAC (atexit.c)
 */

__int64 *__fastcall sub_18012BB60(__int64 a1, void (*a2)(void))
{
  __int64 *v4; // [rsp+20h] [rbp-28h] BYREF
  BOOL v5; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0LL;
  if ( InitOnceBeginInitialize(&stru_1806D8DD8, 0, &v5, (LPVOID *)&v4) && v5 )
  {
    v4 = &qword_1806D8DE0;
    qword_1806D8DE0 = (__int64)&off_1805914B0;
    qword_1806D8DF8 = (__int64)&unk_1806D4278;
    atexit(a2);
    sub_1800AEE50(&qword_1806D8DE0, qword_1806D8DF8);
    InitOnceComplete(&stru_1806D8DD8, 0, &qword_1806D8DE0);
  }
  return v4;
}
