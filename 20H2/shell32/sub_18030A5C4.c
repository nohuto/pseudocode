/*
 * XREFs of sub_18030A5C4 @ 0x18030A5C4
 * Callers:
 *     sub_180307630 @ 0x180307630 (sub_180307630.c)
 *     sub_1803133A4 @ 0x1803133A4 (sub_1803133A4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18030A5C4(__int64 a1)
{
  bool v1; // zf

  v1 = *(_BYTE *)(a1 + 14) == 0;
  *(_BYTE *)(a1 + 13) = 0;
  return sub_180316D90(a1, !v1);
}
