/*
 * XREFs of sub_18011D908 @ 0x18011D908
 * Callers:
 *     sub_180414EC0 @ 0x180414EC0 (sub_180414EC0.c)
 * Callees:
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 */

__int64 __fastcall sub_18011D908(__int64 a1)
{
  sub_1800B14A0(a1);
  *(_QWORD *)(a1 + 8) = -1LL;
  *(_QWORD *)(a1 + 16) = -1LL;
  return a1;
}
