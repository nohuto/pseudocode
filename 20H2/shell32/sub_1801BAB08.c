/*
 * XREFs of sub_1801BAB08 @ 0x1801BAB08
 * Callers:
 *     sub_1801BC330 @ 0x1801BC330 (sub_1801BC330.c)
 *     sub_1801DFE50 @ 0x1801DFE50 (sub_1801DFE50.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _alloca_probe @ 0x18012D820 (_alloca_probe.c)
 *     sub_1801BAB78 @ 0x1801BAB78 (sub_1801BAB78.c)
 */

__int64 __fastcall sub_1801BAB08(int a1, int a2, int a3)
{
  __int16 v4; // [rsp+50h] [rbp-1018h] BYREF

  v4 = 0;
  return sub_1801BAB78(a1, a2, a3, (unsigned int)&v4);
}
