/*
 * XREFs of sub_18040FCB0 @ 0x18040FCB0
 * Callers:
 *     sub_18040F2C0 @ 0x18040F2C0 (sub_18040F2C0.c)
 *     sub_18040FD70 @ 0x18040FD70 (sub_18040FD70.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18040FCB0(
        __int64 a1,
        struct DirectUI::Element *a2,
        const unsigned __int16 *a3,
        DirectUI::DUIXmlParser *a4)
{
  int v5; // ebx
  struct DirectUI::Element *v7; // [rsp+30h] [rbp-18h] BYREF

  v7 = 0LL;
  v5 = DirectUI::DUIXmlParser::CreateElement(a4, a3, 0LL, a2, 0LL, &v7);
  if ( v5 >= 0 )
  {
    v5 = DirectUI::Element::SetContentString(v7, &word_1805F68C8);
    if ( v5 < 0 || (v5 = DirectUI::Element::Add(a2, v7), v5 < 0) )
      DirectUI::Element::Destroy(v7, 1);
  }
  return (unsigned int)v5;
}
