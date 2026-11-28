/*
 * XREFs of sub_1803170A0 @ 0x1803170A0
 * Callers:
 *     sub_180314FF0 @ 0x180314FF0 (sub_180314FF0.c)
 * Callees:
 *     sub_180315498 @ 0x180315498 (sub_180315498.c)
 */

signed int __fastcall sub_1803170A0(__int64 a1, int a2)
{
  signed int result; // eax

  result = -2147418113;
  if ( *(_BYTE *)(a1 + 158) )
  {
    if ( a2 == 1 )
      result = sub_180315498(a1);
    else
      result = DirectUI::Element::SetContentString(*(DirectUI::Element **)a1, (const unsigned __int16 *)(a1 + 160));
    if ( result >= 0 )
      *(_BYTE *)(a1 + 158) = 0;
  }
  return result;
}
