/*
 * XREFs of sub_18006FA40 @ 0x18006FA40
 * Callers:
 *     sub_18006EC90 @ 0x18006EC90 (sub_18006EC90.c)
 *     sub_1801B3DEC @ 0x1801B3DEC (sub_1801B3DEC.c)
 *     sub_1801FAFD0 @ 0x1801FAFD0 (sub_1801FAFD0.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_18006FA40(unsigned __int16 *a1, _WORD *a2)
{
  unsigned __int16 v2; // r11
  unsigned int v4; // eax
  unsigned __int16 *i; // r10
  int v6; // ecx

  v2 = *a1;
  v4 = 314159269;
  for ( i = a1; *i; v4 ^= v6 + (v4 >> 2) + 2080 * v4 )
  {
    ++i;
    v6 = v2;
    v2 = *i;
  }
  if ( a2 )
    *a2 = i - a1;
  return v4 & 0x7FFFFFFF;
}
