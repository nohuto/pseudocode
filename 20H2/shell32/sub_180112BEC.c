/*
 * XREFs of sub_180112BEC @ 0x180112BEC
 * Callers:
 *     sub_1801BB80C @ 0x1801BB80C (sub_1801BB80C.c)
 * Callees:
 *     sub_1801111EC @ 0x1801111EC (sub_1801111EC.c)
 *     _o___stdio_common_vsnprintf_s @ 0x180112906 (_o___stdio_common_vsnprintf_s.c)
 */

__int64 sub_180112BEC()
{
  __int64 result; // rax

  sub_1801111EC();
  result = o___stdio_common_vsnprintf_s();
  if ( (int)result < 0 )
    return 0xFFFFFFFFLL;
  return result;
}
