/*
 * XREFs of sub_1C0023A1C @ 0x1C0023A1C
 * Callers:
 *     sub_1C000C3B8 @ 0x1C000C3B8 (sub_1C000C3B8.c)
 *     sub_1C0024058 @ 0x1C0024058 (sub_1C0024058.c)
 * Callees:
 *     sub_1C0004170 @ 0x1C0004170 (sub_1C0004170.c)
 */

__int64 __fastcall sub_1C0023A1C(__int64 a1)
{
  *(_WORD *)(a1 + 1852) &= ~8u;
  return sub_1C0004170(
           *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
           *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
           a1 + 1852,
           (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 28,
           2u);
}
