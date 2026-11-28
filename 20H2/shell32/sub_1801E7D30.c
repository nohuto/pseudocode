/*
 * XREFs of sub_1801E7D30 @ 0x1801E7D30
 * Callers:
 *     sub_18012E820 @ 0x18012E820 (sub_18012E820.c)
 * Callees:
 *     sub_18006C028 @ 0x18006C028 (sub_18006C028.c)
 */

_BOOL8 __fastcall sub_1801E7D30(__int64 a1)
{
  return (sub_18006C028(*(_QWORD *)(a1 + 1296)) & 1) == 0;
}
