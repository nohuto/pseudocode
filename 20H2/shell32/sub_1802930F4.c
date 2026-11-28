/*
 * XREFs of sub_1802930F4 @ 0x1802930F4
 * Callers:
 *     ?getZName@UnDecorator@@CA?AVDName@@_N0@Z_1 @ 0x1802937D0 (-getZName@UnDecorator@@CA-AVDName@@_N0@Z_1.c)
 * Callees:
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18020D80C @ 0x18020D80C (sub_18020D80C.c)
 *     sub_1802923AC @ 0x1802923AC (sub_1802923AC.c)
 */

__int64 __fastcall sub_1802930F4(__int64 a1, __int64 a2, int a3)
{
  __int64 result; // rax
  __int64 v6; // rax
  int v7; // [rsp+20h] [rbp-48h]
  int v8; // [rsp+40h] [rbp-28h] BYREF
  int v9; // [rsp+48h] [rbp-20h] BYREF

  v9 = a3;
  result = sub_18020D80C(a1 + 176, (__int64)&v9, 4u, 0LL, v7, &v8, 4);
  if ( (int)result >= 0 )
  {
    v6 = sub_1800A7B40(*(int **)(a1 + 160), v8);
    return sub_1802923AC(v6, a2);
  }
  return result;
}
