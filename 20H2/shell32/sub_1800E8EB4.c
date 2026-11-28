/*
 * XREFs of sub_1800E8EB4 @ 0x1800E8EB4
 * Callers:
 *     sub_1800E916C @ 0x1800E916C (sub_1800E916C.c)
 *     sub_1801C3890 @ 0x1801C3890 (sub_1801C3890.c)
 * Callees:
 *     sub_1800B67C0 @ 0x1800B67C0 (sub_1800B67C0.c)
 *     sub_1800D2A4C @ 0x1800D2A4C (sub_1800D2A4C.c)
 *     sub_1800E9010 @ 0x1800E9010 (sub_1800E9010.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800E8EB4(struct DirectUI::Element *a1, __int64 a2, struct DirectUI::Element **a3)
{
  int Element; // edi
  __int64 v6; // r9
  struct DirectUI::Element *v7; // rbp
  HINSTANCE v8; // rcx
  DirectUI::Layout *v10[2]; // [rsp+30h] [rbp-B8h] BYREF
  WCHAR Buffer[64]; // [rsp+40h] [rbp-A8h] BYREF

  Element = sub_1800E9010();
  if ( Element >= 0 )
  {
    v7 = *a3;
    v8 = hInstance;
    *a3 = 0LL;
    Element = sub_1800B67C0(v8, 8u, 1LL, v6, 0LL, (DirectUI::DUIXmlParser *)v10);
    if ( Element >= 0 )
    {
      Element = DirectUI::DUIXmlParser::CreateElement(v10[0], L"PreviewMetadata", v7, a1, 0LL, a3);
      DirectUI::DUIXmlParser::Destroy(v10[0]);
    }
    if ( Element < 0
      || (LoadStringW(hInstance, 0x9551u, Buffer, 64),
          DirectUI::Element::SetAccessible(*a3, 1),
          DirectUI::Element::SetAccName(*a3, Buffer),
          DirectUI::Element::SetAccRole(*a3, 35),
          Element = sub_1800D2A4C(v10),
          Element < 0) )
    {
      DirectUI::Element::Destroy(*a3, 0);
      *a3 = 0LL;
    }
    else
    {
      DirectUI::Element::SetLayout(*a3, v10[0]);
    }
  }
  return (unsigned int)Element;
}
