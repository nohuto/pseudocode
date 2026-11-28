/*
 * XREFs of sub_1804F1F6C @ 0x1804F1F6C
 * Callers:
 *     sub_1804F07AC @ 0x1804F07AC (sub_1804F07AC.c)
 *     sub_1804F0E10 @ 0x1804F0E10 (sub_1804F0E10.c)
 *     sub_1804F1628 @ 0x1804F1628 (sub_1804F1628.c)
 *     sub_1804F16E0 @ 0x1804F16E0 (sub_1804F16E0.c)
 *     sub_1804F17F0 @ 0x1804F17F0 (sub_1804F17F0.c)
 *     sub_1804F2244 @ 0x1804F2244 (sub_1804F2244.c)
 *     sub_1804F809C @ 0x1804F809C (sub_1804F809C.c)
 *     sub_1804F8160 @ 0x1804F8160 (sub_1804F8160.c)
 * Callees:
 *     sub_1800AEE50 @ 0x1800AEE50 (sub_1800AEE50.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     atexit @ 0x180111EAC (atexit.c)
 */

__int64 *__fastcall sub_1804F1F6C(__int64 a1, void (*a2)(void))
{
  __int64 *v4; // [rsp+20h] [rbp-28h] BYREF
  BOOL v5; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0LL;
  if ( InitOnceBeginInitialize(&stru_1806D8988, 0, &v5, (LPVOID *)&v4) && v5 )
  {
    v4 = &qword_1806D8990;
    qword_1806D8990 = (__int64)&off_1805914B0;
    qword_1806D89A8 = (__int64)&unk_1806D52C8;
    atexit(a2);
    sub_1800AEE50(&qword_1806D8990, qword_1806D89A8);
    InitOnceComplete(&stru_1806D8988, 0, &qword_1806D8990);
  }
  return v4;
}
