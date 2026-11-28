/*
 * XREFs of sub_180437448 @ 0x180437448
 * Callers:
 *     sub_1804345C0 @ 0x1804345C0 (sub_1804345C0.c)
 * Callees:
 *     sub_180005070 @ 0x180005070 (sub_180005070.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180437448(__int64 a1, int *a2)
{
  __int64 *v2; // rcx
  __int64 result; // rax
  int v5; // [rsp+20h] [rbp-18h] BYREF

  v2 = *(__int64 **)(a1 + 64);
  v5 = *a2;
  result = sub_180005070(v2, word_1806D54E0, &v5, 4u);
  if ( (int)result >= 0 && *a2 == 2 )
    *a2 = 0;
  return result;
}
