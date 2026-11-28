/*
 * XREFs of ?_AppendSeparator@CStatusBarModuleInner@@AEAAXPEAVDUIXmlParser@DirectUI@@PEAVElement@3@@Z @ 0x1800110B0
 * Callers:
 *     ?_PopulateProperties@CStatusBarModuleInner@@AEAAXAEBU_tagpropertykey@@PEAUIPropertyStoreCache@@@Z @ 0x18000ECB4 (-_PopulateProperties@CStatusBarModuleInner@@AEAAXAEBU_tagpropertykey@@PEAUIPropertyStoreCache@@@.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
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
