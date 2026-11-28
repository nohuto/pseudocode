/*
 * XREFs of sub_180329D1C @ 0x180329D1C
 * Callers:
 *     sub_18032A0E4 @ 0x18032A0E4 (sub_18032A0E4.c)
 * Callees:
 *     sub_1802019B4 @ 0x1802019B4 (sub_1802019B4.c)
 *     sub_180328FB0 @ 0x180328FB0 (sub_180328FB0.c)
 */

int __fastcall sub_180329D1C(__int64 a1, DirectUI::Element *a2, __int64 a3, unsigned __int64 a4)
{
  int result; // eax

  if ( a2 )
  {
    if ( *(_BYTE *)(a1 + 274) )
    {
      if ( (qword_1806DA480 & 1) != 0 )
        sub_1802019B4(a1, &stru_180622D90, 4LL);
      DirectUI::Element::SetAlpha(a2, 255);
      DirectUI::Element::SetAnimation(a2, 536871168);
      DirectUI::Element::SetAlpha(a2, 0);
      return sub_180328FB0(a4, a2);
    }
    else
    {
      return DirectUI::Element::SetLayoutPos(a2, -3);
    }
  }
  return result;
}
