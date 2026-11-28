/*
 * XREFs of sub_1C0017E50 @ 0x1C0017E50
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0018EF8 @ 0x1C0018EF8 (sub_1C0018EF8.c)
 *     sub_1C0019E60 @ 0x1C0019E60 (sub_1C0019E60.c)
 */

__int64 __fastcall sub_1C0017E50(__int64 a1, int a2, int a3)
{
  if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
    sub_1C0019E60(*(_QWORD *)(a1 + 872), a2, a3, 14);
  _InterlockedAnd64((volatile signed __int64 *)(a1 + 728), 0xFFFFFFFFFFFFEFFFuLL);
  return sub_1C0018EF8(a1, 0LL);
}
