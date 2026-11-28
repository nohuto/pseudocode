/*
 * XREFs of sub_18050DFA4 @ 0x18050DFA4
 * Callers:
 *     sub_18030386C @ 0x18030386C (sub_18030386C.c)
 *     sub_180304EB8 @ 0x180304EB8 (sub_180304EB8.c)
 *     sub_18031086C @ 0x18031086C (sub_18031086C.c)
 *     sub_180319B68 @ 0x180319B68 (sub_180319B68.c)
 *     sub_180319CD4 @ 0x180319CD4 (sub_180319CD4.c)
 *     sub_180319DBC @ 0x180319DBC (sub_180319DBC.c)
 *     sub_180464174 @ 0x180464174 (sub_180464174.c)
 * Callees:
 *     sub_18002585C @ 0x18002585C (sub_18002585C.c)
 */

int __fastcall sub_18050DFA4(
        __int64 a1,
        const unsigned __int16 *a2,
        struct DirectUI::Element *a3,
        __int64 a4,
        unsigned int *a5,
        struct DirectUI::Element **a6)
{
  DirectUI::DUIXmlParser *v8; // rax

  *a6 = 0LL;
  if ( a5 )
    *a5 = 0;
  v8 = (DirectUI::DUIXmlParser *)sub_18002585C();
  if ( v8 )
    return DirectUI::DUIXmlParser::CreateElement(v8, a2, a3, 0LL, a5, a6);
  else
    return -2147467259;
}
