/*
 * XREFs of sub_1C0004120 @ 0x1C0004120
 * Callers:
 *     sub_1C0004084 @ 0x1C0004084 (sub_1C0004084.c)
 *     sub_1C0023F98 @ 0x1C0023F98 (sub_1C0023F98.c)
 * Callees:
 *     sub_1C0004170 @ 0x1C0004170 (sub_1C0004170.c)
 */

__int64 __fastcall sub_1C0004120(__int64 a1)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)(a1 + 8);
  *(_WORD *)(a1 + 1852) |= 8u;
  return sub_1C0004170(
           *(_QWORD *)(*(_QWORD *)v1 + 104LL),
           *(unsigned int *)(v1 + 8),
           a1 + 1852,
           (unsigned int)*(unsigned __int8 *)(v1 + 925) + 28,
           2);
}
