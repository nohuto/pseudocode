/*
 * XREFs of sub_1801BA8CC @ 0x1801BA8CC
 * Callers:
 *     sub_1801BAE7D @ 0x1801BAE7D (sub_1801BAE7D.c)
 *     sub_1801BAF2F @ 0x1801BAF2F (sub_1801BAF2F.c)
 *     sub_1801BB066 @ 0x1801BB066 (sub_1801BB066.c)
 *     sub_1801BB1E9 @ 0x1801BB1E9 (sub_1801BB1E9.c)
 * Callees:
 *     sub_1801B9FE4 @ 0x1801B9FE4 (sub_1801B9FE4.c)
 */

__int64 __fastcall sub_1801BA8CC(__int64 a1, _WORD *a2, __int64 a3)
{
  __int64 result; // rax

  result = (__int64)a2;
  if ( a2 )
    return sub_1801B9FE4(a2, a3, a1 + 24);
  return result;
}
