/*
 * XREFs of sub_1C004D998 @ 0x1C004D998
 * Callers:
 *     ArbQueryConflict @ 0x1C006F090 (ArbQueryConflict.c)
 * Callees:
 *     <none>
 */

__int64 sub_1C004D998()
{
  __int64 result; // rax

  result = VslGetSecurePciEnabled();
  byte_1C00358E0 = (_BYTE)result != 0;
  return result;
}
