/*
 * XREFs of sub_180575BDC @ 0x180575BDC
 * Callers:
 *     sub_1805759C4 @ 0x1805759C4 (sub_1805759C4.c)
 * Callees:
 *     sub_180575A84 @ 0x180575A84 (sub_180575A84.c)
 */

__int64 __fastcall sub_180575BDC(__int64 a1)
{
  sub_180575A84(a1);
  *(_QWORD *)a1 = &off_1805D2B70;
  *(_QWORD *)(a1 + 40) = off_1805D2B50;
  *(_QWORD *)(a1 + 48) = off_1805D2AB8;
  *(_QWORD *)(a1 + 56) = off_1805D2B30;
  *(_QWORD *)(a1 + 64) = off_1805D29F8;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_DWORD *)(a1 + 112) = 0;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  return a1;
}
