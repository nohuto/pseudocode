/*
 * XREFs of sub_180107660 @ 0x180107660
 * Callers:
 *     sub_18002C3AC @ 0x18002C3AC (sub_18002C3AC.c)
 *     sub_18020DAF0 @ 0x18020DAF0 (sub_18020DAF0.c)
 *     sub_180275540 @ 0x180275540 (sub_180275540.c)
 *     sub_180287010 @ 0x180287010 (sub_180287010.c)
 *     sub_180309E14 @ 0x180309E14 (sub_180309E14.c)
 *     sub_180346E5C @ 0x180346E5C (sub_180346E5C.c)
 *     sub_18034FC34 @ 0x18034FC34 (sub_18034FC34.c)
 *     sub_18035604C @ 0x18035604C (sub_18035604C.c)
 *     sub_1803E7C3C @ 0x1803E7C3C (sub_1803E7C3C.c)
 *     sub_1803F98B4 @ 0x1803F98B4 (sub_1803F98B4.c)
 *     sub_1804C3858 @ 0x1804C3858 (sub_1804C3858.c)
 *     sub_1804F6184 @ 0x1804F6184 (sub_1804F6184.c)
 *     sub_1805172D8 @ 0x1805172D8 (sub_1805172D8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180107660(__int64 a1, __int64 a2)
{
  __int64 v2; // r8

  if ( a2 )
  {
    v2 = -1LL;
    do
      ++v2;
    while ( *(_WORD *)(a2 + 2 * v2) );
  }
  return sub_18010CFD4(a1, a2);
}
