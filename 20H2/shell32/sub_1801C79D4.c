/*
 * XREFs of sub_1801C79D4 @ 0x1801C79D4
 * Callers:
 *     sub_1800A8B70 @ 0x1800A8B70 (sub_1800A8B70.c)
 * Callees:
 *     sub_1800AEE50 @ 0x1800AEE50 (sub_1800AEE50.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     atexit @ 0x180111EAC (atexit.c)
 */

__int64 *__fastcall sub_1801C79D4(__int64 a1, void (*a2)(void))
{
  __int64 *v4; // [rsp+20h] [rbp-28h] BYREF
  BOOL v5; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0LL;
  if ( InitOnceBeginInitialize(&stru_1806D7950, 0, &v5, (LPVOID *)&v4) && v5 )
  {
    v4 = &qword_1806D7958;
    qword_1806D7958 = (__int64)&off_180590DA8;
    CallbackContext = &unk_1806D4D68;
    atexit(a2);
    sub_1800AEE50(&qword_1806D7958, (__int64)CallbackContext);
    InitOnceComplete(&stru_1806D7950, 0, &qword_1806D7958);
  }
  return v4;
}
