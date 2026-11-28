/*
 * XREFs of ??1SmartCookie@@QEAA@XZ @ 0x180175D74
 * Callers:
 *     _CInputDialExperienceManager::CInputDialExperienceManager_::_1_::dtor$18 @ 0x1800D99DE (_CInputDialExperienceManager--CInputDialExperienceManager_--_1_--dtor$18.c)
 *     _CGlobalRudeWindowManager::CGlobalRudeWindowManager_::_1_::dtor$1 @ 0x1800D9C46 (_CGlobalRudeWindowManager--CGlobalRudeWindowManager_--_1_--dtor$1.c)
 *     _CGlobalRudeWindowManager::CGlobalRudeWindowManager_::_1_::dtor$2 @ 0x1800D9C5F (_CGlobalRudeWindowManager--CGlobalRudeWindowManager_--_1_--dtor$2.c)
 *     _CGlobalRudeWindowManager::CGlobalRudeWindowManager_::_1_::dtor$3 @ 0x1800D9C78 (_CGlobalRudeWindowManager--CGlobalRudeWindowManager_--_1_--dtor$3.c)
 *     _CGlobalRudeWindowManager::CGlobalRudeWindowManager_::_1_::dtor$4 @ 0x1800D9C91 (_CGlobalRudeWindowManager--CGlobalRudeWindowManager_--_1_--dtor$4.c)
 *     _CompactOverlayManager::CompactOverlayManager_::_1_::dtor$4 @ 0x1800DB089 (_CompactOverlayManager--CompactOverlayManager_--_1_--dtor$4.c)
 *     _CompactOverlayManager::CompactOverlayManager_::_1_::dtor$5 @ 0x1800DB0A2 (_CompactOverlayManager--CompactOverlayManager_--_1_--dtor$5.c)
 *     _CompactOverlayManager::CompactOverlayManager_::_1_::dtor$6 @ 0x1800DB0BB (_CompactOverlayManager--CompactOverlayManager_--_1_--dtor$6.c)
 *     _CompactOverlayManager::CompactOverlayManager_::_1_::dtor$7 @ 0x1800DB0D4 (_CompactOverlayManager--CompactOverlayManager_--_1_--dtor$7.c)
 *     _QuietHoursService::QuietHoursService_::_1_::dtor$2 @ 0x1800DBF1A (_QuietHoursService--QuietHoursService_--_1_--dtor$2.c)
 *     _QuietHoursService::QuietHoursService_::_1_::dtor$3 @ 0x1800DBF33 (_QuietHoursService--QuietHoursService_--_1_--dtor$3.c)
 *     _EnterpriseChromeManager::EnterpriseChromeManager_::_1_::dtor$2 @ 0x1801DD1E7 (_EnterpriseChromeManager--EnterpriseChromeManager_--_1_--dtor$2.c)
 *     _EnterpriseChromeManager::EnterpriseChromeManager_::_1_::dtor$3 @ 0x1801DD1F7 (_EnterpriseChromeManager--EnterpriseChromeManager_--_1_--dtor$3.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?Unregister@SmartCookie@@QEAAJXZ @ 0x180176778 (-Unregister@SmartCookie@@QEAAJXZ.c)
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
