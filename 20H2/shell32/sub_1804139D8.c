/*
 * XREFs of sub_1804139D8 @ 0x1804139D8
 * Callers:
 *     sub_180415810 @ 0x180415810 (sub_180415810.c)
 * Callees:
 *     sub_1800D3790 @ 0x1800D3790 (sub_1800D3790.c)
 */

__int64 __fastcall sub_1804139D8(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  sub_1800D3790(a1);
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)a1 = &off_1805C5980;
  *(_QWORD *)(a1 + 72) = a2;
  *(_QWORD *)(a1 + 64) = &off_1805C59C0;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_BYTE *)(a1 + 97) = a2 != 0;
  *(_QWORD *)(a1 + 80) = a3;
  *(_BYTE *)(a1 + 96) = a4;
  _InterlockedIncrement((volatile signed __int32 *)(a3 + 2112));
  return a1;
}
