/*
 * XREFs of sub_180092FF4 @ 0x180092FF4
 * Callers:
 *     sub_180092FD0 @ 0x180092FD0 (sub_180092FD0.c)
 *     sub_1804DB750 @ 0x1804DB750 (sub_1804DB750.c)
 * Callees:
 *     sub_18009309C @ 0x18009309C (sub_18009309C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     atexit @ 0x180111EAC (atexit.c)
 */

__int64 *__fastcall sub_180092FF4(__int64 a1, void (*a2)(void))
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-38h] BYREF
  int v5; // [rsp+28h] [rbp-30h]
  __int64 *v6; // [rsp+30h] [rbp-28h] BYREF
  BOOL v7; // [rsp+38h] [rbp-20h] BYREF

  v6 = 0LL;
  if ( InitOnceBeginInitialize(&stru_1806D8ED0, 0, &v7, (LPVOID *)&v6) && v7 )
  {
    v4 = &stru_1806D8ED0;
    v6 = &qword_1806D8ED8;
    qword_1806D8ED8 = (__int64)&off_180591490;
    atexit(a2);
    v5 = 0;
    sub_18009309C(&v4);
  }
  return v6;
}
