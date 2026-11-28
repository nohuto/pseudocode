/*
 * XREFs of sub_18042A014 @ 0x18042A014
 * Callers:
 *     sub_18042A074 @ 0x18042A074 (sub_18042A074.c)
 * Callees:
 *     sub_1800A91C4 @ 0x1800A91C4 (sub_1800A91C4.c)
 *     sub_1800B420C @ 0x1800B420C (sub_1800B420C.c)
 */

__int64 __fastcall sub_18042A014(__int64 a1, __int64 *a2)
{
  unsigned int v3; // ebx
  unsigned __int16 *v4; // rsi

  *a2 = 0LL;
  v3 = -2147024809;
  if ( *(_WORD *)a1 == 4113 )
  {
    v4 = *(unsigned __int16 **)(a1 + 16);
    if ( (unsigned int)sub_1800B420C(v4, *(_DWORD *)(a1 + 8)) )
      return (unsigned int)sub_1800A91C4(v4, a2);
  }
  return v3;
}
