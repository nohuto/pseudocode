/*
 * XREFs of sub_18050E02C @ 0x18050E02C
 * Callers:
 *     sub_18057C238 @ 0x18057C238 (sub_18057C238.c)
 * Callees:
 *     sub_1800B67C0 @ 0x1800B67C0 (sub_1800B67C0.c)
 */

__int64 __fastcall sub_18050E02C(
        DirectUI::DUIXmlParser *a1,
        unsigned __int16 a2,
        const unsigned __int16 *a3,
        struct DirectUI::Element *a4,
        struct DirectUI::Element *a5,
        int a6,
        struct DirectUI::Element **a7)
{
  struct DirectUI::Element **v7; // rdi
  HINSTANCE v8; // rcx
  int Element; // ebx
  DirectUI::DUIXmlParser *v13; // [rsp+40h] [rbp+8h] BYREF

  v13 = a1;
  v7 = a7;
  v8 = hInstance;
  *a7 = 0LL;
  Element = sub_1800B67C0(v8, a2, 1LL, (__int64)a4, 0LL, (DirectUI::DUIXmlParser *)&v13);
  if ( Element >= 0 )
  {
    Element = DirectUI::DUIXmlParser::CreateElement(v13, a3, a4, a5, 0LL, v7);
    DirectUI::DUIXmlParser::Destroy(v13);
  }
  return (unsigned int)Element;
}
