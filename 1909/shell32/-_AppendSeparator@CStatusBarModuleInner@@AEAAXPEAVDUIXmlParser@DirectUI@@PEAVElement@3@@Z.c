/*
 * XREFs of ?_AppendSeparator@CStatusBarModuleInner@@AEAAXPEAVDUIXmlParser@DirectUI@@PEAVElement@3@@Z @ 0x180026954
 * Callers:
 *     ?_PopulateProperties@CStatusBarModuleInner@@AEAAXAEBU_tagpropertykey@@PEAUIPropertyStoreCache@@@Z @ 0x180025498 (-_PopulateProperties@CStatusBarModuleInner@@AEAAXAEBU_tagpropertykey@@PEAUIPropertyStoreCache@@@.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

void __fastcall CStatusBarModuleInner::_AppendSeparator(
        CStatusBarModuleInner *this,
        struct DirectUI::DUIXmlParser *a2,
        struct DirectUI::Element *a3)
{
  struct DirectUI::Element *v4; // [rsp+30h] [rbp-18h] BYREF

  if ( (int)DirectUI::DUIXmlParser::CreateElement(a2, L"FieldSeparator", 0LL, this, 0LL, &v4) >= 0 )
    DirectUI::Element::Add(a3, v4);
}
