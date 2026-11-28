/*
 * XREFs of sub_1802925B0 @ 0x1802925B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800BB730 @ 0x1800BB730 (sub_1800BB730.c)
 */

__int64 __fastcall sub_1802925B0(__int64 a1, int a2, _QWORD *a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  int *v5; // rcx

  v3 = 0;
  v4 = -2147467259;
  *a3 = 0LL;
  v5 = *(int **)(a1 + 24);
  if ( v5 )
    v3 = *v5;
  if ( a2 < v3 )
    return (unsigned int)sub_1800BB730((__int64)v5, a2, a3) == 0 ? 0x80004005 : 0;
  return v4;
}
