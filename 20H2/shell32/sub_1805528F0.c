/*
 * XREFs of sub_1805528F0 @ 0x1805528F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180551EF8 @ 0x180551EF8 (sub_180551EF8.c)
 */

__int64 __fastcall sub_1805528F0(__int64 a1, int a2)
{
  __int64 result; // rax

  result = sub_180551EF8(a1, a2);
  if ( result )
    return *(unsigned int *)(result + 8);
  return result;
}
