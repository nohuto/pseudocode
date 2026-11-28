/*
 * XREFs of sub_1800D5790 @ 0x1800D5790
 * Callers:
 *     sub_1800D55E0 @ 0x1800D55E0 (sub_1800D55E0.c)
 * Callees:
 *     sub_1800D0680 @ 0x1800D0680 (sub_1800D0680.c)
 */

__int64 __fastcall sub_1800D5790(__int64 a1, char *a2)
{
  __int64 result; // rax

  result = 2147549183LL;
  if ( !*(_QWORD *)(a1 + 16) )
    return sub_1800D0680(a2, (_QWORD *)(a1 + 16));
  return result;
}
