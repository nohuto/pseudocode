/*
 * XREFs of sub_18055FCA8 @ 0x18055FCA8
 * Callers:
 *     sub_18055F354 @ 0x18055F354 (sub_18055F354.c)
 *     sub_180587290 @ 0x180587290 (sub_180587290.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18055FCA8(DirectUI::Element *a1, __int64 a2, unsigned int a3, int a4)
{
  if ( a4 && DirectUI::Element::IsRTL(a1) )
  {
    if ( (a3 & 3) != 0 )
    {
      if ( (a3 & 3) == 2 )
        a3 &= 0xFFFFFFFC;
    }
    else
    {
      return a3 & 0xFFFFFFFC | 2;
    }
  }
  return a3;
}
