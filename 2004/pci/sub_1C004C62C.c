/*
 * XREFs of sub_1C004C62C @ 0x1C004C62C
 * Callers:
 *     sub_1C004C3AC @ 0x1C004C3AC (sub_1C004C3AC.c)
 *     sub_1C00620C4 @ 0x1C00620C4 (sub_1C00620C4.c)
 * Callees:
 *     sub_1C005E3A8 @ 0x1C005E3A8 (sub_1C005E3A8.c)
 *     sub_1C005ED00 @ 0x1C005ED00 (sub_1C005ED00.c)
 *     sub_1C005ED58 @ 0x1C005ED58 (sub_1C005ED58.c)
 */

__int64 __fastcall sub_1C004C62C(_DWORD *a1, __int64 a2)
{
  if ( (dword_1C0034400 & 0x40) == 0 )
  {
    if ( *a1 == 6 )
      sub_1C005E3A8(a1, a1 + 468);
    if ( (int)sub_1C005ED00(a2) >= 0 )
      sub_1C005ED58();
  }
  return 0LL;
}
