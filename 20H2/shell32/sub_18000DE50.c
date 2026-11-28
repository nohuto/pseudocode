/*
 * XREFs of sub_18000DE50 @ 0x18000DE50
 * Callers:
 *     sub_18000E0FC @ 0x18000E0FC (sub_18000E0FC.c)
 *     sub_1801C3830 @ 0x1801C3830 (sub_1801C3830.c)
 * Callees:
 *     sub_18000DF84 @ 0x18000DF84 (sub_18000DF84.c)
 *     sub_1800B67C0 @ 0x1800B67C0 (sub_1800B67C0.c)
 *     sub_1800C6D7C @ 0x1800C6D7C (sub_1800C6D7C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18000DE50(struct DirectUI::Element *a1, __int64 a2, struct DirectUI::Element **a3)
{
  int Element; // edi
  int v6; // r9d
  struct DirectUI::Element *v7; // rsi
  int v8; // ecx
  __int64 v9; // rcx
  DirectUI::DUIXmlParser *v11; // [rsp+30h] [rbp-B8h] BYREF
  unsigned __int16 v12[64]; // [rsp+40h] [rbp-A8h] BYREF

  Element = sub_18000DF84();
  if ( Element >= 0 )
  {
    v7 = *a3;
    v8 = (int)hInstance;
    *a3 = 0LL;
    Element = sub_1800B67C0(v8, 65, 1, v6, 0LL, (__int64)&v11);
    if ( Element >= 0 )
    {
      Element = DirectUI::DUIXmlParser::CreateElement(v11, L"PreviewTitleArea", v7, a1, 0LL, a3);
      DirectUI::DUIXmlParser::Destroy(v11);
    }
    if ( Element < 0 || (Element = sub_1800C6D7C(v9, 38232LL, v12), Element < 0) )
    {
      DirectUI::Element::Destroy(*a3, 0);
      *a3 = 0LL;
    }
    else if ( (int)DirectUI::Element::SetAccName(*a3, v12) >= 0 && (int)DirectUI::Element::SetAccRole(*a3, 35) >= 0 )
    {
      DirectUI::Element::SetAccessible(*a3, 1);
    }
  }
  return (unsigned int)Element;
}
