/*
 * XREFs of sub_18029B614 @ 0x18029B614
 * Callers:
 *     sub_18029AF38 @ 0x18029AF38 (sub_18029AF38.c)
 *     sub_18029B2A4 @ 0x18029B2A4 (sub_18029B2A4.c)
 * Callees:
 *     sub_180299DB4 @ 0x180299DB4 (sub_180299DB4.c)
 */

__int64 __fastcall sub_18029B614(__int64 a1, unsigned int a2)
{
  if ( (*(_DWORD *)(a1 + 24) & 0x404) != 0 )
    return (unsigned int)sub_180299DB4(a2);
  return a2;
}
