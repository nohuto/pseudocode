/*
 * XREFs of sub_18057CE90 @ 0x18057CE90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180021BE4 @ 0x180021BE4 (sub_180021BE4.c)
 *     sub_18050E3F4 @ 0x18050E3F4 (sub_18050E3F4.c)
 */

void __fastcall sub_18057CE90(struct DirectUI::Element *a1, __int64 a2)
{
  __int64 v4; // rdx
  DirectUI::DUIXmlParser *v5; // [rsp+38h] [rbp+10h] BYREF

  if ( *(_DWORD *)(a2 + 20) == 4 )
  {
    v5 = (DirectUI::DUIXmlParser *)DirectUI::HWNDElement::ThemeChange;
    if ( sub_180021BE4((_QWORD *)(a2 + 8), (__int64 (__fastcall **)(char *))&v5)
      && (int)sub_18050E3F4((__int64)&stru_1806D46E0, v4, &v5) >= 0 )
    {
      DirectUI::DUIXmlParser::UpdateSheets(v5, a1);
    }
  }
  if ( !*(_BYTE *)(a2 + 16) )
    DirectUI::Element::OnEvent(a1, (struct DirectUI::Event *)a2);
}
