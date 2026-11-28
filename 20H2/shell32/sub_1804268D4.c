/*
 * XREFs of sub_1804268D4 @ 0x1804268D4
 * Callers:
 *     unknown_libname_84 @ 0x18013D22E (unknown_libname_84.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1804268D4(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    DirectUI::DUIXmlParser::Destroy(*(DirectUI::DUIXmlParser **)a1);
  }
}
