/*
 * XREFs of sub_18032D7B0 @ 0x18032D7B0
 * Callers:
 *     sub_18032B7D4 @ 0x18032B7D4 (sub_18032B7D4.c)
 *     sub_18032BD60 @ 0x18032BD60 (sub_18032BD60.c)
 *     sub_18032BDD8 @ 0x18032BDD8 (sub_18032BDD8.c)
 *     sub_18032C648 @ 0x18032C648 (sub_18032C648.c)
 *     sub_18032C79C @ 0x18032C79C (sub_18032C79C.c)
 * Callees:
 *     sub_1800AEE50 @ 0x1800AEE50 (sub_1800AEE50.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     atexit @ 0x180111EAC (atexit.c)
 */

__int64 *__fastcall sub_18032D7B0(__int64 a1, void (*a2)(void))
{
  __int64 *v4; // [rsp+20h] [rbp-28h] BYREF
  BOOL v5; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0LL;
  if ( InitOnceBeginInitialize(&stru_1806D8C88, 0, &v5, (LPVOID *)&v4) && v5 )
  {
    v4 = &qword_1806D8C90;
    qword_1806D8C90 = (__int64)&off_1805914B0;
    qword_1806D8CA8 = (__int64)&unk_1806D5040;
    atexit(a2);
    sub_1800AEE50(&qword_1806D8C90, qword_1806D8CA8);
    InitOnceComplete(&stru_1806D8C88, 0, &qword_1806D8C90);
  }
  return v4;
}
