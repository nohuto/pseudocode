/*
 * XREFs of sub_1800FB4AC @ 0x1800FB4AC
 * Callers:
 *     sub_180046860 @ 0x180046860 (sub_180046860.c)
 *     sub_1800F9EFC @ 0x1800F9EFC (sub_1800F9EFC.c)
 *     sub_1800FA404 @ 0x1800FA404 (sub_1800FA404.c)
 *     sub_1800FA6F8 @ 0x1800FA6F8 (sub_1800FA6F8.c)
 *     sub_1800FAB00 @ 0x1800FAB00 (sub_1800FAB00.c)
 *     sub_1800FAE50 @ 0x1800FAE50 (sub_1800FAE50.c)
 *     sub_1800FB190 @ 0x1800FB190 (sub_1800FB190.c)
 *     sub_1800FB39C @ 0x1800FB39C (sub_1800FB39C.c)
 *     sub_1802A1948 @ 0x1802A1948 (sub_1802A1948.c)
 *     sub_18039C878 @ 0x18039C878 (sub_18039C878.c)
 *     sub_18039C958 @ 0x18039C958 (sub_18039C958.c)
 *     sub_18039D400 @ 0x18039D400 (sub_18039D400.c)
 *     sub_18039D564 @ 0x18039D564 (sub_18039D564.c)
 *     sub_180454820 @ 0x180454820 (sub_180454820.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800FB4AC(__int64 a1, unsigned int a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( a2 <= 0x19 )
    return a1 + 32LL * (int)a2;
  return result;
}
