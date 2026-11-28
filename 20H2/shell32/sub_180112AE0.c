/*
 * XREFs of sub_180112AE0 @ 0x180112AE0
 * Callers:
 *     sub_180058BE0 @ 0x180058BE0 (sub_180058BE0.c)
 * Callees:
 *     sub_1801111EC @ 0x1801111EC (sub_1801111EC.c)
 *     _o___stdio_common_vswprintf @ 0x18011292A (_o___stdio_common_vswprintf.c)
 */

__int64 sub_180112AE0()
{
  __int64 result; // rax

  sub_1801111EC();
  result = o___stdio_common_vswprintf();
  if ( (int)result < 0 )
    return 0xFFFFFFFFLL;
  return result;
}
