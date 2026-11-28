/*
 * XREFs of sub_1800FDAB0 @ 0x1800FDAB0
 * Callers:
 *     sub_1800F9754 @ 0x1800F9754 (sub_1800F9754.c)
 *     sub_1800FF26C @ 0x1800FF26C (sub_1800FF26C.c)
 *     sub_18043D924 @ 0x18043D924 (sub_18043D924.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_1800FDAB0(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  __int64 v3; // rcx

  v3 = *a2 - *a3;
  if ( *a2 == *a3 )
    v3 = a2[1] - a3[1];
  return v3 != 0;
}
