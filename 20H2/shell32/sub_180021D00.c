/*
 * XREFs of sub_180021D00 @ 0x180021D00
 * Callers:
 *     sub_180021C50 @ 0x180021C50 (sub_180021C50.c)
 *     sub_1801C37F0 @ 0x1801C37F0 (sub_1801C37F0.c)
 * Callees:
 *     sub_180021E5C @ 0x180021E5C (sub_180021E5C.c)
 *     sub_1800B67C0 @ 0x1800B67C0 (sub_1800B67C0.c)
 *     sub_1800D2A4C @ 0x1800D2A4C (sub_1800D2A4C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180021D00(struct DirectUI::Element *a1, __int64 a2, struct DirectUI::Element **a3)
{
  int Element; // edi
  int v6; // r9d
  struct DirectUI::Element *v7; // rbp
  int v8; // ecx
  struct DirectUI::Layout *v10[2]; // [rsp+30h] [rbp-B8h] BYREF
  WCHAR Buffer[64]; // [rsp+40h] [rbp-A8h] BYREF

  Element = sub_180021E5C();
  if ( Element >= 0 )
  {
    v7 = *a3;
    v8 = (int)hInstance;
    *a3 = 0LL;
    Element = sub_1800B67C0(v8, 8, 1, v6, 0LL, (__int64)v10);
    if ( Element >= 0 )
    {
      Element = DirectUI::DUIXmlParser::CreateElement(v10[0], L"PreviewMetadata", v7, a1, 0LL, a3);
      DirectUI::DUIXmlParser::Destroy(v10[0]);
    }
    if ( Element < 0
      || (LoadStringW(hInstance, 0x9556u, Buffer, 64),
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
