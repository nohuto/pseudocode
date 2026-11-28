/*
 * XREFs of sub_180397334 @ 0x180397334
 * Callers:
 *     sub_180392BD4 @ 0x180392BD4 (sub_180392BD4.c)
 *     sub_180396E78 @ 0x180396E78 (sub_180396E78.c)
 *     sub_1804C32C4 @ 0x1804C32C4 (sub_1804C32C4.c)
 *     sub_180563F24 @ 0x180563F24 (sub_180563F24.c)
 * Callees:
 *     sub_1800A6550 @ 0x1800A6550 (sub_1800A6550.c)
 *     memmove @ 0x18012D8E3 (memmove.c)
 */

__int64 __fastcall sub_180397334(_QWORD *a1, unsigned __int64 a2)
{
  int v2; // esi
  unsigned __int64 v3; // rbp
  unsigned __int64 v6; // rbp
  unsigned __int64 v7; // r8

  v2 = 0;
  v3 = a2;
  if ( a2 < a1[1] )
    v3 = a1[1];
  v6 = v3 + 1;
  if ( v6 <= a1[3] || (v2 = sub_1800A6550((__int64)a1, v6), v2 >= 0) )
  {
    v7 = a1[1];
    if ( a2 < v7 )
      memmove((void *)(*a1 + 8 * a2 + 8), (const void *)(*a1 + 8 * a2), 8 * (v7 - a2));
    a1[1] = v6;
  }
  return (unsigned int)v2;
}
