/*
 * XREFs of sub_1C001EB2C @ 0x1C001EB2C
 * Callers:
 *     sub_1C001ED58 @ 0x1C001ED58 (sub_1C001ED58.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C001EB2C(unsigned int a1, int a2, __int64 a3, char a4, unsigned int a5, _QWORD *a6, _QWORD *a7)
{
  __int64 v7; // rbx

  v7 = 1LL << a4;
  if ( a1 % a5 || (a2 - a1 + 1) % a5 )
    return 3221225485LL;
  *a6 = a3 + v7 * a1;
  *a7 = a3 + v7 * (a5 + (unsigned __int64)(a2 - a5 + 1)) - 1;
  return 0LL;
}
