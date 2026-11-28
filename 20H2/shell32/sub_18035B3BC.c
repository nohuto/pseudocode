/*
 * XREFs of sub_18035B3BC @ 0x18035B3BC
 * Callers:
 *     sub_18035C178 @ 0x18035C178 (sub_18035C178.c)
 * Callees:
 *     sub_1800A91C4 @ 0x1800A91C4 (sub_1800A91C4.c)
 *     sub_18035FA30 @ 0x18035FA30 (sub_18035FA30.c)
 */

__int64 __fastcall sub_18035B3BC(__int64 *a1, __int64 a2, unsigned __int16 *a3)
{
  __int64 result; // rax
  __int64 v5; // rcx

  result = sub_1800A91C4(a3, a1 + 2);
  if ( (int)result >= 0 )
  {
    v5 = a1[3];
    a1[4] = 0LL;
    return sub_18035FA30(v5, (__int64)(a1 + 4));
  }
  return result;
}
