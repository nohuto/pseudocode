/*
 * XREFs of sub_180469F84 @ 0x180469F84
 * Callers:
 *     sub_18046CD98 @ 0x18046CD98 (sub_18046CD98.c)
 *     sub_18046F8A4 @ 0x18046F8A4 (sub_18046F8A4.c)
 *     sub_180470FE0 @ 0x180470FE0 (sub_180470FE0.c)
 * Callees:
 *     memmove @ 0x18012D8E3 (memmove.c)
 */

__int64 __fastcall sub_180469F84(_QWORD *a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // r8

  v2 = a1[1];
  if ( a2 >= v2 )
    return 2147650721LL;
  if ( a2 != v2 - 1 )
  {
    memmove((void *)(*a1 + 8 * a2), (const void *)(*a1 + 8 * a2 + 8), 8 * (v2 - a2) - 8);
    v2 = a1[1];
  }
  a1[1] = v2 - 1;
  return 0LL;
}
