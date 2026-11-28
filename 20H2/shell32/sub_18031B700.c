/*
 * XREFs of sub_18031B700 @ 0x18031B700
 * Callers:
 *     sub_18031B870 @ 0x18031B870 (sub_18031B870.c)
 * Callees:
 *     sub_18001AAB4 @ 0x18001AAB4 (sub_18001AAB4.c)
 */

__int64 __fastcall sub_18031B700(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a1 + 8) = 0;
  *(_QWORD *)a1 = off_1805BB640;
  sub_18001AAB4((_QWORD *)(a1 + 16));
  *(_QWORD *)(a1 + 80) = a2;
  *(_QWORD *)(a1 + 16) = off_1805BB368;
  *(_QWORD *)(a1 + 24) = off_1805BB438;
  *(_QWORD *)(a1 + 32) = off_1805BB468;
  *(_QWORD *)(a1 + 40) = off_1805BB508;
  *(_QWORD *)(a1 + 48) = off_1805BB590;
  *(_QWORD *)(a1 + 56) = off_1805BB5B8;
  *(_QWORD *)(a1 + 64) = off_1805BB610;
  *(_QWORD *)(a1 + 120) = off_1805BB348;
  _InterlockedIncrement(&dword_1806D7E18);
  return a1;
}
