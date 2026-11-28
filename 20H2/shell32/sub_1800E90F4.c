/*
 * XREFs of sub_1800E90F4 @ 0x1800E90F4
 * Callers:
 *     sub_1800E9010 @ 0x1800E9010 (sub_1800E9010.c)
 * Callees:
 *     sub_1800D759C @ 0x1800D759C (sub_1800D759C.c)
 */

__int64 __fastcall sub_1800E90F4(__int64 a1)
{
  sub_1800D759C(a1);
  *(_DWORD *)(a1 + 396) = -2147467259;
  *(_QWORD *)a1 = &off_180594E48;
  *(_QWORD *)(a1 + 200) = off_180594E30;
  *(_QWORD *)(a1 + 208) = off_180594E08;
  *(_QWORD *)(a1 + 224) = off_180594DD0;
  *(_QWORD *)(a1 + 232) = off_180594D98;
  *(_QWORD *)(a1 + 376) = off_180594D40;
  return a1;
}
