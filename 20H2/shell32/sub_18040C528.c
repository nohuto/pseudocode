/*
 * XREFs of sub_18040C528 @ 0x18040C528
 * Callers:
 *     sub_18040B300 @ 0x18040B300 (sub_18040B300.c)
 *     sub_18040BFFC @ 0x18040BFFC (sub_18040BFFC.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18040C528(__int64 a1, DirectUI::DUIXmlParser *a2)
{
  struct DirectUI::Element *v4; // [rsp+30h] [rbp-18h] BYREF

  v4 = 0LL;
  if ( (int)DirectUI::DUIXmlParser::CreateElement(
              a2,
              L"PreviewMetadataSpacer",
              0LL,
              *(struct DirectUI::Element **)(a1 + 144),
              0LL,
              &v4) >= 0 )
    DirectUI::Element::Add(*(DirectUI::Element **)(a1 + 144), v4);
  return 0LL;
}
