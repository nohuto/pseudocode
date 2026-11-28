/*
 * XREFs of sub_18031F410 @ 0x18031F410
 * Callers:
 *     sub_1803210F0 @ 0x1803210F0 (sub_1803210F0.c)
 * Callees:
 *     sub_180296550 @ 0x180296550 (sub_180296550.c)
 */

_QWORD *__fastcall sub_18031F410(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  sub_180296550((__int64)a1, *(void **)(a2 + 88), a3, a4, 0LL);
  a1[264] = a2;
  *a1 = off_1805BBD38;
  a1[1] = off_1805B6818;
  a1[2] = off_1805B68E0;
  a1[3] = off_1805B68C0;
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 80));
  return a1;
}
