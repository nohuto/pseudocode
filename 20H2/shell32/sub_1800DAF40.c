/*
 * XREFs of sub_1800DAF40 @ 0x1800DAF40
 * Callers:
 *     sub_180130490 @ 0x180130490 (sub_180130490.c)
 *     sub_180132170 @ 0x180132170 (sub_180132170.c)
 *     sub_180132180 @ 0x180132180 (sub_180132180.c)
 *     sub_180132190 @ 0x180132190 (sub_180132190.c)
 *     sub_1801321A0 @ 0x1801321A0 (sub_1801321A0.c)
 *     sub_1801321B0 @ 0x1801321B0 (sub_1801321B0.c)
 *     sub_1801321C0 @ 0x1801321C0 (sub_1801321C0.c)
 *     sub_1801321D0 @ 0x1801321D0 (sub_1801321D0.c)
 *     sub_1801324D0 @ 0x1801324D0 (sub_1801324D0.c)
 *     sub_1801324E0 @ 0x1801324E0 (sub_1801324E0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DAF40(__int64 a1)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 88));
}
