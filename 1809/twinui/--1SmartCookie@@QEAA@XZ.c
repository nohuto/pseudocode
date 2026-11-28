/*
 * XREFs of ??1SmartCookie@@QEAA@XZ @ 0x180178B54
 * Callers:
 *     _CInputDialExperienceManager::CInputDialExperienceManager_::_1_::dtor$18 @ 0x1800C42D9 (_CInputDialExperienceManager--CInputDialExperienceManager_--_1_--dtor$18.c)
 *     _CGlobalRudeWindowManager::CGlobalRudeWindowManager_::_1_::dtor$1 @ 0x1800C49BA (_CGlobalRudeWindowManager--CGlobalRudeWindowManager_--_1_--dtor$1.c)
 *     _CGlobalRudeWindowManager::CGlobalRudeWindowManager_::_1_::dtor$2 @ 0x1800C49D3 (_CGlobalRudeWindowManager--CGlobalRudeWindowManager_--_1_--dtor$2.c)
 *     _CGlobalRudeWindowManager::CGlobalRudeWindowManager_::_1_::dtor$3 @ 0x1800C49EC (_CGlobalRudeWindowManager--CGlobalRudeWindowManager_--_1_--dtor$3.c)
 *     _CGlobalRudeWindowManager::CGlobalRudeWindowManager_::_1_::dtor$4 @ 0x1800C4A05 (_CGlobalRudeWindowManager--CGlobalRudeWindowManager_--_1_--dtor$4.c)
 *     _CompactOverlayManager::CompactOverlayManager_::_1_::dtor$4 @ 0x1800C598D (_CompactOverlayManager--CompactOverlayManager_--_1_--dtor$4.c)
 *     _CompactOverlayManager::CompactOverlayManager_::_1_::dtor$5 @ 0x1800C59A6 (_CompactOverlayManager--CompactOverlayManager_--_1_--dtor$5.c)
 *     _CompactOverlayManager::CompactOverlayManager_::_1_::dtor$6 @ 0x1800C59BF (_CompactOverlayManager--CompactOverlayManager_--_1_--dtor$6.c)
 *     _CompactOverlayManager::CompactOverlayManager_::_1_::dtor$7 @ 0x1800C59D8 (_CompactOverlayManager--CompactOverlayManager_--_1_--dtor$7.c)
 *     _EnterpriseChromeManager::EnterpriseChromeManager_::_1_::dtor$2 @ 0x1801E3964 (_EnterpriseChromeManager--EnterpriseChromeManager_--_1_--dtor$2.c)
 *     _EnterpriseChromeManager::EnterpriseChromeManager_::_1_::dtor$3 @ 0x1801E3974 (_EnterpriseChromeManager--EnterpriseChromeManager_--_1_--dtor$3.c)
 * Callees:
 *     ?_Tidy@?$_Func_class@JKU_Nil@wistd@@U12@U12@U12@U12@U12@@wistd@@IEAAXXZ @ 0x180064E78 (-_Tidy@-$_Func_class@JKU_Nil@wistd@@U12@U12@U12@U12@U12@@wistd@@IEAAXXZ.c)
 *     ?Unregister@SmartCookie@@QEAAJXZ @ 0x180179534 (-Unregister@SmartCookie@@QEAAJXZ.c)
 */

void __fastcall SmartCookie::~SmartCookie(SmartCookie *this)
{
  __int64 v2; // rdx
  __int64 v3; // rdx

  SmartCookie::Unregister(this);
  wistd::_Func_class<long,unsigned long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    (__int64)this,
    v2);
  wistd::_Func_class<long,unsigned long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    (__int64)this,
    v3);
}
