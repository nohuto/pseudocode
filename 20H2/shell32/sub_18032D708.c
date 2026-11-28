/*
 * XREFs of sub_18032D708 @ 0x18032D708
 * Callers:
 *     sub_18032BB10 @ 0x18032BB10 (sub_18032BB10.c)
 *     sub_18032C374 @ 0x18032C374 (sub_18032C374.c)
 *     sub_18032C460 @ 0x18032C460 (sub_18032C460.c)
 *     sub_18032CBB0 @ 0x18032CBB0 (sub_18032CBB0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     atexit @ 0x180111EAC (atexit.c)
 *     sub_18032B7D4 @ 0x18032B7D4 (sub_18032B7D4.c)
 */

__int64 *__fastcall sub_18032D708(__int64 a1, void (*a2)(void))
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-38h] BYREF
  int v5; // [rsp+28h] [rbp-30h]
  __int64 *v6; // [rsp+30h] [rbp-28h] BYREF
  BOOL v7; // [rsp+38h] [rbp-20h] BYREF

  v6 = 0LL;
  if ( InitOnceBeginInitialize(&stru_1806D8CB0, 0, &v7, (LPVOID *)&v6) && v7 )
  {
    v4 = &stru_1806D8CB0;
    v6 = &qword_1806D8CB8;
    qword_1806D8CB8 = (__int64)&off_180591490;
    atexit(a2);
    v5 = 0;
    sub_18032B7D4((__int64)&v4);
  }
  return v6;
}
