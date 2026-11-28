/*
 * XREFs of sub_1804E2210 @ 0x1804E2210
 * Callers:
 *     sub_1804E2628 @ 0x1804E2628 (sub_1804E2628.c)
 * Callees:
 *     sub_1800638BC @ 0x1800638BC (sub_1800638BC.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180129914 @ 0x180129914 (sub_180129914.c)
 */

__int64 __fastcall sub_1804E2210(int **a1, const RECT *a2)
{
  __int64 v2; // rbx
  int i; // edi
  __int64 v6; // rsi
  RECT rc1; // [rsp+20h] [rbp-38h] BYREF

  v2 = 0LL;
  for ( i = 0; i < (int)sub_180129914((unsigned int **)a1); ++i )
  {
    v6 = sub_1800A7B40(*a1, i);
    if ( (unsigned int)sub_1800638BC(*(HMONITOR *)(v6 + 1480), &rc1, 0) && EqualRect(&rc1, a2) )
      return v6;
  }
  return v2;
}
