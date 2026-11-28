/*
 * XREFs of ??1SmartCookie@@QEAA@XZ @ 0x18019722C
 * Callers:
 *     _CGlobalRudeWindowManager::CGlobalRudeWindowManager_::_1_::dtor$1 @ 0x1800DF3C1 (_CGlobalRudeWindowManager--CGlobalRudeWindowManager_--_1_--dtor$1.c)
 *     _CGlobalRudeWindowManager::CGlobalRudeWindowManager_::_1_::dtor$2 @ 0x1800DF3DA (_CGlobalRudeWindowManager--CGlobalRudeWindowManager_--_1_--dtor$2.c)
 *     _CGlobalRudeWindowManager::CGlobalRudeWindowManager_::_1_::dtor$3 @ 0x1800DF3F3 (_CGlobalRudeWindowManager--CGlobalRudeWindowManager_--_1_--dtor$3.c)
 *     _CGlobalRudeWindowManager::CGlobalRudeWindowManager_::_1_::dtor$4 @ 0x1800DF40C (_CGlobalRudeWindowManager--CGlobalRudeWindowManager_--_1_--dtor$4.c)
 *     _CInputDialExperienceManager::CInputDialExperienceManager_::_1_::dtor$18 @ 0x1800DF7C9 (_CInputDialExperienceManager--CInputDialExperienceManager_--_1_--dtor$18.c)
 *     _CompactOverlayManager::CompactOverlayManager_::_1_::dtor$4 @ 0x1800E0681 (_CompactOverlayManager--CompactOverlayManager_--_1_--dtor$4.c)
 *     _CompactOverlayManager::CompactOverlayManager_::_1_::dtor$5 @ 0x1800E069A (_CompactOverlayManager--CompactOverlayManager_--_1_--dtor$5.c)
 *     _CompactOverlayManager::CompactOverlayManager_::_1_::dtor$6 @ 0x1800E06B3 (_CompactOverlayManager--CompactOverlayManager_--_1_--dtor$6.c)
 *     _CompactOverlayManager::CompactOverlayManager_::_1_::dtor$7 @ 0x1800E06CC (_CompactOverlayManager--CompactOverlayManager_--_1_--dtor$7.c)
 *     _QuietHoursService::QuietHoursService_::_1_::dtor$2 @ 0x1800E1156 (_QuietHoursService--QuietHoursService_--_1_--dtor$2.c)
 *     _QuietHoursService::QuietHoursService_::_1_::dtor$3 @ 0x1800E116F (_QuietHoursService--QuietHoursService_--_1_--dtor$3.c)
 *     _EnterpriseChromeManager::EnterpriseChromeManager_::_1_::dtor$2 @ 0x1801FAC52 (_EnterpriseChromeManager--EnterpriseChromeManager_--_1_--dtor$2.c)
 *     _EnterpriseChromeManager::EnterpriseChromeManager_::_1_::dtor$3 @ 0x1801FAC62 (_EnterpriseChromeManager--EnterpriseChromeManager_--_1_--dtor$3.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Unregister@SmartCookie@@QEAAJXZ @ 0x180197BC4 (-Unregister@SmartCookie@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SmartCookie::~SmartCookie(SmartCookie *this)
{
  __int64 v2; // rcx

  SmartCookie::Unregister(this);
  v2 = *((_QWORD *)this + 14);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 24LL))(v2);
}
