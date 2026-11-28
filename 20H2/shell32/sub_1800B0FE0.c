/*
 * XREFs of sub_1800B0FE0 @ 0x1800B0FE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800B0FE0(float *a1, float *a2)
{
  __int64 result; // rax

  result = 0xFFFFFFFFLL;
  if ( (int)a1[1] + 10000 * (int)*a1 >= (int)a2[1] + 10000 * (int)*a2 )
    return 1LL;
  return result;
}
