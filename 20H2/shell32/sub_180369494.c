/*
 * XREFs of sub_180369494 @ 0x180369494
 * Callers:
 *     sub_180368F60 @ 0x180368F60 (sub_180368F60.c)
 *     sub_180369E10 @ 0x180369E10 (sub_180369E10.c)
 * Callees:
 *     sub_1800E0648 @ 0x1800E0648 (sub_1800E0648.c)
 */

__int64 __fastcall sub_180369494(__int64 a1)
{
  _QWORD *v1; // rcx
  __int64 result; // rax

  v1 = (_QWORD *)(a1 + 48);
  result = 0LL;
  if ( !*v1 )
    return !sub_1800E0648(v1, 4) ? 0x8007000E : 0;
  return result;
}
