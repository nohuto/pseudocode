/*
 * XREFs of ??1CXmlPropMapCleaner@@QAE@XZ @ 0x69963A7D
 * Callers:
 *     _dynamic_atexit_destructor_for__g_xpmcCleaner__ @ 0x699D05A0 (_dynamic_atexit_destructor_for__g_xpmcCleaner__.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Destroy@?$CDPA_Base@UXMLPROP_ITEM@@VCTContainer_PolicyNewMem@@@@QAEHXZ @ 0x69C4C7CF (-Destroy@-$CDPA_Base@UXMLPROP_ITEM@@VCTContainer_PolicyNewMem@@@@QAEHXZ.c)
 */

void __thiscall CXmlPropMapCleaner::~CXmlPropMapCleaner(CXmlPropMapCleaner *this)
{
  if ( LODWORD(g_xpmcCleaner.SpinCount) )
    CDPA_Base<XMLPROP_ITEM,CTContainer_PolicyNewMem>::Destroy(&g_xpmcCleaner.SpinCount);
  DeleteCriticalSection(&g_xpmcCleaner);
}
