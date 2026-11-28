/*
 * XREFs of sub_1800FB3E4 @ 0x1800FB3E4
 * Callers:
 *     sub_1800FAE50 @ 0x1800FAE50 (sub_1800FAE50.c)
 *     sub_1800FB190 @ 0x1800FB190 (sub_1800FB190.c)
 *     sub_1800FB39C @ 0x1800FB39C (sub_1800FB39C.c)
 *     sub_18039CE08 @ 0x18039CE08 (sub_18039CE08.c)
 *     sub_1804545D0 @ 0x1804545D0 (sub_1804545D0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800FB3E4(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return sub_180045DDC(result);
  return result;
}
