/*
 * XREFs of sub_180415CC0 @ 0x180415CC0
 * Callers:
 *     sub_1800C2DC0 @ 0x1800C2DC0 (sub_1800C2DC0.c)
 * Callees:
 *     sub_1800B67C0 @ 0x1800B67C0 (sub_1800B67C0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180415CC0(struct DirectUI::Element *a1)
{
  unsigned int v2; // ebx
  __int64 v3; // r9
  int v4; // edi
  DirectUI::DUIXmlParser *v6; // [rsp+30h] [rbp-28h] BYREF
  struct DirectUI::Element *v7; // [rsp+38h] [rbp-20h] BYREF

  v2 = 0;
  if ( !DirectUI::Element::HasChildren(a1) )
  {
    v7 = 0LL;
    v4 = sub_1800B67C0(hInstance, 0x21u, 1LL, v3, 0LL, (DirectUI::DUIXmlParser *)&v6);
    if ( v4 >= 0 )
    {
      v4 = DirectUI::DUIXmlParser::CreateElement(v6, L"InfoPane", a1, 0LL, 0LL, &v7);
      DirectUI::DUIXmlParser::Destroy(v6);
    }
    return (unsigned int)v4;
  }
  return v2;
}
