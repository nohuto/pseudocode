/*
 * XREFs of sub_1804698A0 @ 0x1804698A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18050E3F4 @ 0x18050E3F4 (sub_18050E3F4.c)
 */

void __fastcall sub_1804698A0(struct DirectUI::Element *a1, struct DirectUI::ThemeChangedEvent *a2)
{
  DirectUI::DUIXmlParser *v4; // [rsp+40h] [rbp+18h] BYREF

  if ( (int)sub_18050E3F4(&stru_1806D4690, a2, &v4) >= 0 )
    DirectUI::DUIXmlParser::UpdateSheets(v4, a1);
  DirectUI::HWNDElement::OnThemeChanged(a1, a2);
}
