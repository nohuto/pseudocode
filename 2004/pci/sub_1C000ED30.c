/*
 * XREFs of sub_1C000ED30 @ 0x1C000ED30
 * Callers:
 *     sub_1C0003840 @ 0x1C0003840 (sub_1C0003840.c)
 *     sub_1C0009270 @ 0x1C0009270 (sub_1C0009270.c)
 *     sub_1C000D310 @ 0x1C000D310 (sub_1C000D310.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C000ED30(unsigned int *a1, unsigned int *a2)
{
  unsigned int v2; // r8d
  __int64 result; // rax

  v2 = *a1 & 0xFFFFFFFB;
  *a1 = v2;
  if ( a2 )
  {
    result = *a2;
    *a1 = v2 | 4;
    a1[4] = result;
  }
  return result;
}
