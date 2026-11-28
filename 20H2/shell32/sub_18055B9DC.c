/*
 * XREFs of sub_18055B9DC @ 0x18055B9DC
 * Callers:
 *     sub_18055B89C @ 0x18055B89C (sub_18055B89C.c)
 * Callees:
 *     sub_180096264 @ 0x180096264 (sub_180096264.c)
 *     sub_18055C9A4 @ 0x18055C9A4 (sub_18055C9A4.c)
 */

_QWORD *__fastcall sub_18055B9DC(_QWORD *a1)
{
  sub_18055C9A4();
  sub_180096264((__int64)(a1 + 24));
  *a1 = off_1805D2148;
  a1[1] = off_1805D22C8;
  a1[2] = off_1805D1D78;
  a1[3] = off_1805D2208;
  a1[4] = off_1805D20B0;
  a1[16] = off_1805D2038;
  a1[17] = off_1805D24C8;
  a1[18] = off_1805D20F8;
  a1[24] = off_1805D23E0;
  return a1;
}
