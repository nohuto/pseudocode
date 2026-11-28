/*
 * XREFs of sub_180329430 @ 0x180329430
 * Callers:
 *     sub_180328EF8 @ 0x180328EF8 (sub_180328EF8.c)
 * Callees:
 *     sub_1800B67C0 @ 0x1800B67C0 (sub_1800B67C0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180329430(DirectUI::DUIXmlParser **a1, __int64 a2, __int64 a3, __int64 a4)
{
  DirectUI::DUIXmlParser **v4; // rsi
  int v6; // ebx
  DirectUI::DUIXmlParser *v7; // rcx
  struct DirectUI::Element *v9; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v10; // [rsp+38h] [rbp-20h] BYREF

  v4 = a1 + 44;
  v6 = sub_1800B67C0(hInstance, 0x17u, 1LL, a4, 0LL, (DirectUI::DUIXmlParser *)(a1 + 44));
  if ( v6 >= 0 )
  {
    v7 = *v4;
    v9 = 0LL;
    v6 = DirectUI::DUIXmlParser::CreateElement(
           v7,
           L"ControlPanelNavPane",
           (struct DirectUI::Element *)a1,
           0LL,
           &v10,
           &v9);
    if ( v6 >= 0 )
      DirectUI::Element::EndDefer(v9, v10);
  }
  return (unsigned int)v6;
}
