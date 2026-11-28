/*
 * XREFs of sub_180426FF4 @ 0x180426FF4
 * Callers:
 *     sub_180427018 @ 0x180427018 (sub_180427018.c)
 *     sub_1804278D8 @ 0x1804278D8 (sub_1804278D8.c)
 *     sub_180427E70 @ 0x180427E70 (sub_180427E70.c)
 * Callees:
 *     sub_180220A40 @ 0x180220A40 (sub_180220A40.c)
 */

volatile signed __int32 *__fastcall sub_180426FF4(volatile signed __int32 **a1)
{
  volatile signed __int32 *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (volatile signed __int32 *)sub_180220A40(result);
  return result;
}
