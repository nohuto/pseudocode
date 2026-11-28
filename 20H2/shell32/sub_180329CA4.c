/*
 * XREFs of sub_180329CA4 @ 0x180329CA4
 * Callers:
 *     sub_18032A0E4 @ 0x18032A0E4 (sub_18032A0E4.c)
 * Callees:
 *     sub_1802019B4 @ 0x1802019B4 (sub_1802019B4.c)
 */

int __fastcall sub_180329CA4(__int64 a1, DirectUI::Element *a2)
{
  int result; // eax

  if ( a2 && *(_BYTE *)(a1 + 274) )
  {
    if ( (qword_1806DA480 & 1) != 0 )
      sub_1802019B4(a1, &stru_180622D90, 3LL);
    DirectUI::Element::SetAlpha(a2, 0);
    DirectUI::Element::SetAnimation(a2, 536871184);
    return DirectUI::Element::SetAlpha(a2, 255);
  }
  return result;
}
