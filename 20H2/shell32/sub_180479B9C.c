/*
 * XREFs of sub_180479B9C @ 0x180479B9C
 * Callers:
 *     sub_180475008 @ 0x180475008 (sub_180475008.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     atexit @ 0x180111EAC (atexit.c)
 *     sub_180471CA0 @ 0x180471CA0 (sub_180471CA0.c)
 */

__int64 *__fastcall sub_180479B9C(__int64 a1, void (*a2)(void))
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-38h] BYREF
  int v5; // [rsp+28h] [rbp-30h]
  __int64 *v6; // [rsp+30h] [rbp-28h] BYREF
  BOOL v7; // [rsp+38h] [rbp-20h] BYREF

  v6 = 0LL;
  if ( InitOnceBeginInitialize(&stru_1806D8DB8, 0, &v7, (LPVOID *)&v6) && v7 )
  {
    v4 = &stru_1806D8DB8;
    v6 = &qword_1806D8DC0;
    qword_1806D8DC0 = (__int64)&off_180591490;
    atexit(a2);
    v5 = 0;
    sub_180471CA0((__int64)&v4);
  }
  return v6;
}
