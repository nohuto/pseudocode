/*
 * XREFs of sub_1801C4878 @ 0x1801C4878
 * Callers:
 *     sub_180060110 @ 0x180060110 (sub_180060110.c)
 *     sub_1800602FC @ 0x1800602FC (sub_1800602FC.c)
 *     sub_1801C48B8 @ 0x1801C48B8 (sub_1801C48B8.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_1801C4878(_DWORD *a1)
{
  unsigned int v1; // edx
  _BOOL8 result; // rax

  result = 0;
  if ( *a1 )
  {
    v1 = a1[1];
    if ( ((v1 | ((v1 | (v1 >> 2)) >> 2)) & 0x300) != 0 || (v1 & 0x3F000000) != 0 || (v1 & 2) != 0 )
      return 1;
  }
  return result;
}
