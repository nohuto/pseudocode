/*
 * XREFs of sub_180483BF8 @ 0x180483BF8
 * Callers:
 *     sub_180483070 @ 0x180483070 (sub_180483070.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_180483BF8(__int64 a1)
{
  DirectUI::DUIXmlParser **v1; // rbx
  int result; // eax

  v1 = (DirectUI::DUIXmlParser **)(a1 + 40);
  result = DirectUI::DUIXmlParser::Create((struct DirectUI::DUIXmlParser **)(a1 + 40), 0LL, 0LL, 0LL, 0LL);
  if ( result >= 0 )
    return DirectUI::DUIXmlParser::SetXMLFromResource(*v1, 0x42u, hInstance, (HINSTANCE)&_ImageBase);
  return result;
}
