/*
 * XREFs of sub_1802013FC @ 0x1802013FC
 * Callers:
 *     sub_1801E6984 @ 0x1801E6984 (sub_1801E6984.c)
 *     sub_1801EB6B4 @ 0x1801EB6B4 (sub_1801EB6B4.c)
 *     sub_1802F41F4 @ 0x1802F41F4 (sub_1802F41F4.c)
 *     sub_1802F4F10 @ 0x1802F4F10 (sub_1802F4F10.c)
 *     sub_1802F61BC @ 0x1802F61BC (sub_1802F61BC.c)
 *     sub_1802F61FC @ 0x1802F61FC (sub_1802F61FC.c)
 * Callees:
 *     sub_18008478C @ 0x18008478C (sub_18008478C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     atexit @ 0x180111EAC (atexit.c)
 */

__int64 *__fastcall sub_1802013FC(__int64 a1, void (*a2)(void))
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-38h] BYREF
  int v5; // [rsp+28h] [rbp-30h]
  __int64 *v6; // [rsp+30h] [rbp-28h] BYREF
  BOOL v7; // [rsp+38h] [rbp-20h] BYREF

  v6 = 0LL;
  if ( InitOnceBeginInitialize(&stru_1806D7A18, 0, &v7, (LPVOID *)&v6) && v7 )
  {
    v4 = &stru_1806D7A18;
    v6 = &qword_1806D7A20;
    qword_1806D7A20 = (__int64)&off_1805A6BB0;
    atexit(a2);
    v5 = 0;
    sub_18008478C((__int64)&v4);
  }
  return v6;
}
