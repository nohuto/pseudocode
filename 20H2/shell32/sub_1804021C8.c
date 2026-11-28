/*
 * XREFs of sub_1804021C8 @ 0x1804021C8
 * Callers:
 *     sub_1804020BC @ 0x1804020BC (sub_1804020BC.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     atexit @ 0x180111EAC (atexit.c)
 *     sub_180400370 @ 0x180400370 (sub_180400370.c)
 */

__int64 *__fastcall sub_1804021C8(__int64 a1, void (*a2)(void))
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-38h] BYREF
  int v5; // [rsp+28h] [rbp-30h]
  __int64 *v6; // [rsp+30h] [rbp-28h] BYREF
  BOOL v7; // [rsp+38h] [rbp-20h] BYREF

  v6 = 0LL;
  if ( InitOnceBeginInitialize(&stru_1806D8D68, 0, &v7, (LPVOID *)&v6) && v7 )
  {
    v4 = &stru_1806D8D68;
    v6 = &qword_1806D8D70;
    qword_1806D8D70 = (__int64)&off_180591490;
    atexit(a2);
    v5 = 0;
    sub_180400370((__int64)&v4);
  }
  return v6;
}
