/*
 * XREFs of sub_18055C040 @ 0x18055C040
 * Callers:
 *     sub_18013A960 @ 0x18013A960 (sub_18013A960.c)
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     sub_18055BD4C @ 0x18055BD4C (sub_18055BD4C.c)
 */

_QWORD *__fastcall sub_18055C040(_QWORD *lpMem, char a2)
{
  sub_18055BD4C(lpMem);
  if ( (a2 & 1) != 0 )
    sub_1800687A0(lpMem);
  return lpMem;
}
