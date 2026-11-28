/*
 * XREFs of ??1SmartCookie@@QEAA@XZ @ 0x180126C48
 * Callers:
 *     _CompactOverlayManager::CompactOverlayManager_::_1_::dtor$4 @ 0x18012658D (_CompactOverlayManager--CompactOverlayManager_--_1_--dtor$4.c)
 *     _CompactOverlayManager::CompactOverlayManager_::_1_::dtor$5 @ 0x1801265A0 (_CompactOverlayManager--CompactOverlayManager_--_1_--dtor$5.c)
 *     _CompactOverlayManager::CompactOverlayManager_::_1_::dtor$6 @ 0x1801265B3 (_CompactOverlayManager--CompactOverlayManager_--_1_--dtor$6.c)
 *     _CompactOverlayManager::CompactOverlayManager_::_1_::dtor$7 @ 0x1801265C6 (_CompactOverlayManager--CompactOverlayManager_--_1_--dtor$7.c)
 *     _FullscreenEventListener::FullscreenEventListener_::_1_::dtor$3 @ 0x180126777 (_FullscreenEventListener--FullscreenEventListener_--_1_--dtor$3.c)
 *     _FullscreenEventListener::FullscreenEventListener_::_1_::dtor$4 @ 0x180126787 (_FullscreenEventListener--FullscreenEventListener_--_1_--dtor$4.c)
 *     _EnterpriseChromeManager::EnterpriseChromeManager_::_1_::dtor$2 @ 0x1801898B0 (_EnterpriseChromeManager--EnterpriseChromeManager_--_1_--dtor$2.c)
 *     _EnterpriseChromeManager::EnterpriseChromeManager_::_1_::dtor$3 @ 0x1801898C0 (_EnterpriseChromeManager--EnterpriseChromeManager_--_1_--dtor$3.c)
 *     _CInputDialExperienceManager::CInputDialExperienceManager_::_1_::dtor$18 @ 0x1801E5C36 (_CInputDialExperienceManager--CInputDialExperienceManager_--_1_--dtor$18.c)
 *     _CGlobalRudeWindowManager::CGlobalRudeWindowManager_::_1_::dtor$1 @ 0x1802E03D6 (_CGlobalRudeWindowManager--CGlobalRudeWindowManager_--_1_--dtor$1.c)
 *     _CGlobalRudeWindowManager::CGlobalRudeWindowManager_::_1_::dtor$2 @ 0x1802E03E9 (_CGlobalRudeWindowManager--CGlobalRudeWindowManager_--_1_--dtor$2.c)
 *     _CGlobalRudeWindowManager::CGlobalRudeWindowManager_::_1_::dtor$3 @ 0x1802E03FC (_CGlobalRudeWindowManager--CGlobalRudeWindowManager_--_1_--dtor$3.c)
 *     _CGlobalRudeWindowManager::CGlobalRudeWindowManager_::_1_::dtor$4 @ 0x1802E040F (_CGlobalRudeWindowManager--CGlobalRudeWindowManager_--_1_--dtor$4.c)
 * Callees:
 *     ?Unregister@SmartCookie@@QEAAJXZ @ 0x180127C90 (-Unregister@SmartCookie@@QEAAJXZ.c)
 *     ?_Tidy@?$_Func_class@JJW4AppRequestHandledResult@ViewManagerInterop@Shell@Internal@Windows@@U_Nil@wistd@@U67@U67@U67@U67@@wistd@@IEAAXXZ @ 0x180375C68 (-_Tidy@-$_Func_class@JJW4AppRequestHandledResult@ViewManagerInterop@Shell@Internal@Windows@@U_Ni.c)
 */

void __fastcall SmartCookie::~SmartCookie(SmartCookie *this)
{
  SmartCookie::Unregister(this);
  wistd::_Func_class<long,long,enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(this);
  wistd::_Func_class<long,long,enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(this);
}
