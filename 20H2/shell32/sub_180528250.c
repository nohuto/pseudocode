/*
 * XREFs of sub_180528250 @ 0x180528250
 * Callers:
 *     sub_180527C00 @ 0x180527C00 (sub_180527C00.c)
 *     sub_180528510 @ 0x180528510 (sub_180528510.c)
 *     sub_1805285C0 @ 0x1805285C0 (sub_1805285C0.c)
 *     sub_1805286F0 @ 0x1805286F0 (sub_1805286F0.c)
 *     sub_1805288D0 @ 0x1805288D0 (sub_1805288D0.c)
 *     sub_180528C90 @ 0x180528C90 (sub_180528C90.c)
 *     sub_180528D30 @ 0x180528D30 (sub_180528D30.c)
 *     sub_180528E60 @ 0x180528E60 (sub_180528E60.c)
 *     sub_180528F20 @ 0x180528F20 (sub_180528F20.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180528250(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( *(_DWORD *)(a1 + 32) )
    return 2147942405LL;
  if ( !*(_QWORD *)(a1 + 120) )
    return 2147549183LL;
  return result;
}
