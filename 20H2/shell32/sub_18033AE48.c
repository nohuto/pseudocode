/*
 * XREFs of sub_18033AE48 @ 0x18033AE48
 * Callers:
 *     sub_18033D310 @ 0x18033D310 (sub_18033D310.c)
 * Callees:
 *     sub_1800D3790 @ 0x1800D3790 (sub_1800D3790.c)
 */

__int64 __fastcall sub_18033AE48(__int64 a1)
{
  sub_1800D3790(a1 + 8);
  *(_QWORD *)a1 = off_1805BD058;
  *(_QWORD *)(a1 + 8) = off_1805BD018;
  *(_DWORD *)(a1 + 72) = 1;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)(a1 + 168) = 0LL;
  return a1;
}
