/*
 * XREFs of sub_180086504 @ 0x180086504
 * Callers:
 *     sub_180085F00 @ 0x180085F00 (sub_180085F00.c)
 *     sub_180086358 @ 0x180086358 (sub_180086358.c)
 *     sub_1800863CC @ 0x1800863CC (sub_1800863CC.c)
 *     sub_180086444 @ 0x180086444 (sub_180086444.c)
 *     sub_1800865A0 @ 0x1800865A0 (sub_1800865A0.c)
 * Callees:
 *     sub_18004D410 @ 0x18004D410 (sub_18004D410.c)
 */

_QWORD *__fastcall sub_180086504(_QWORD *a1, char *a2)
{
  if ( a2 )
    sub_18004D410(a1, a2, 0xFFFFFFFFFFFFFFFFuLL);
  else
    *a1 = 0LL;
  return a1;
}
