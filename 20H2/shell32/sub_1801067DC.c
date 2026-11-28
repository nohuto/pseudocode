/*
 * XREFs of sub_1801067DC @ 0x1801067DC
 * Callers:
 *     sub_180064720 @ 0x180064720 (sub_180064720.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_1801067DC(_QWORD *a1, _QWORD *a2)
{
  __int64 v2; // r8

  v2 = *a1 - *a2;
  if ( *a1 == *a2 )
    v2 = a1[1] - a2[1];
  return v2 != 0;
}
