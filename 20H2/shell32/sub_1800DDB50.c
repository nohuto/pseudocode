/*
 * XREFs of sub_1800DDB50 @ 0x1800DDB50
 * Callers:
 *     sub_180138530 @ 0x180138530 (sub_180138530.c)
 *     sub_180138540 @ 0x180138540 (sub_180138540.c)
 *     sub_180138550 @ 0x180138550 (sub_180138550.c)
 *     sub_180138560 @ 0x180138560 (sub_180138560.c)
 *     sub_180138570 @ 0x180138570 (sub_180138570.c)
 *     sub_180138580 @ 0x180138580 (sub_180138580.c)
 *     sub_180138590 @ 0x180138590 (sub_180138590.c)
 *     sub_1801385A0 @ 0x1801385A0 (sub_1801385A0.c)
 *     sub_1801385B0 @ 0x1801385B0 (sub_1801385B0.c)
 *     sub_1801385C0 @ 0x1801385C0 (sub_1801385C0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DDB50(__int64 a1)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 132));
}
