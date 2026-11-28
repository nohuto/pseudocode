/*
 * XREFs of sub_18002C1F0 @ 0x18002C1F0
 * Callers:
 *     sub_18002ACD0 @ 0x18002ACD0 (sub_18002ACD0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

int __fastcall sub_18002C1F0(struct DirectUI::Element *a1, DirectUI::DUIXmlParser *a2, DirectUI::Element *a3)
{
  int result; // eax
  struct DirectUI::Element *v5; // [rsp+30h] [rbp-18h] BYREF

  result = DirectUI::DUIXmlParser::CreateElement(a2, L"FieldSeparator", 0LL, a1, 0LL, &v5);
  if ( result >= 0 )
    return DirectUI::Element::Add(a3, v5);
  return result;
}
