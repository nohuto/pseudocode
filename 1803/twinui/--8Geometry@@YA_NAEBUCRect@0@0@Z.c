/*
 * XREFs of ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x180184264
 * Callers:
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_e22b493f9c92c6e7b284935d946973f0___ @ 0x180051850 (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_e22b493f9c92c6e7b284935d946973f0___.c)
 *     ?IsInternalPenWithMatchingMonitor@@YA_NPEAX@Z @ 0x180184594 (-IsInternalPenWithMatchingMonitor@@YA_NPEAX@Z.c)
 *     _lambda_aff36e1aab12392b96130f55af75d6fe_::operator() @ 0x18018C69C (_lambda_aff36e1aab12392b96130f55af75d6fe_--operator().c)
 *     ?ComputeExpandedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadgePosition@@@Z @ 0x18018CD90 (-ComputeExpandedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadge.c)
 *     std::_Find_if_tagRECT_____ptr64__lambda_7774ed3a78135c477df4a47000c0756e___ @ 0x1802E00D0 (std--_Find_if_tagRECT_____ptr64__lambda_7774ed3a78135c477df4a47000c0756e___.c)
 *     ?SendSnapFillTypeEvent@CSnapComponentTelemetry@@SAJAEBUSMART_FILL_OUTPUT@SnapLayoutHelpers@@W4SnapRegion@@PEAUISnappedWindow@@@Z @ 0x180336B38 (-SendSnapFillTypeEvent@CSnapComponentTelemetry@@SAJAEBUSMART_FILL_OUTPUT@SnapLayoutHelpers@@W4Sn.c)
 *     ?DisplaySettingsChange@FacadeWindow@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x18037CE60 (-DisplaySettingsChange@FacadeWindow@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHA.c)
 *     ?IsWindowOnMonitor@DesktopFullscreenHelpers@@YA_NPEAUHWND__@@PEAUIImmersiveMonitor@@@Z @ 0x1803ED2C8 (-IsWindowOnMonitor@DesktopFullscreenHelpers@@YA_NPEAUHWND__@@PEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall Geometry::operator==(_DWORD *a1, _DWORD *a2)
{
  return *a1 == *a2 && a1[1] == a2[1] && a1[2] == a2[2] && a1[3] == a2[3];
}
