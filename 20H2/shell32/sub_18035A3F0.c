/*
 * XREFs of sub_18035A3F0 @ 0x18035A3F0
 * Callers:
 *     sub_18035AAB8 @ 0x18035AAB8 (sub_18035AAB8.c)
 * Callees:
 *     sub_18035F644 @ 0x18035F644 (sub_18035F644.c)
 */

_QWORD *__fastcall sub_18035A3F0(_QWORD *a1, __int64 a2)
{
  sub_18035F644();
  a1[11] = a2;
  *a1 = off_1805BDCF0;
  a1[1] = off_1805BDCD0;
  a1[2] = off_1805BDC80;
  a1[3] = off_1805BDC60;
  a1[4] = off_1805BDC30;
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 80));
  return a1;
}
