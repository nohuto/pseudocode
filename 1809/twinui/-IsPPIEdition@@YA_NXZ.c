/*
 * XREFs of ?IsPPIEdition@@YA_NXZ @ 0x180049094
 * Callers:
 *     ?GetShellModePreference@TabletModeController@@UEAAJPEAW4SHELLMODE_PREFERENCE@@@Z @ 0x180022740 (-GetShellModePreference@TabletModeController@@UEAAJPEAW4SHELLMODE_PREFERENCE@@@Z.c)
 *     ?ComputeTabletModeAvailability@TabletModeController@@AEAA_NXZ @ 0x180028FB0 (-ComputeTabletModeAvailability@TabletModeController@@AEAA_NXZ.c)
 *     ??0HotKeyRegistrationFilterFactory@@QEAA@XZ @ 0x1800B18FC (--0HotKeyRegistrationFilterFactory@@QEAA@XZ.c)
 *     ?IsCompactOverlayModeSupported@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@PEAH@Z @ 0x18017C720 (-IsCompactOverlayModeSupported@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@PEAH@Z.c)
 *     ?OverlayTitlebarsInTabletMode@TitlebarOverlayHelpers@@YA_NXZ @ 0x1801E0C14 (-OverlayTitlebarsInTabletMode@TitlebarOverlayHelpers@@YA_NXZ.c)
 *     ?_InvokeDevicesFlow@CImmersiveHotkeyNotification@@AEAAJW4ACTIONTYPE@@@Z @ 0x1802458E4 (-_InvokeDevicesFlow@CImmersiveHotkeyNotification@@AEAAJW4ACTIONTYPE@@@Z.c)
 *     wil::details::ScopeExitFn__lambda_ee44c70a7b21cef024b22ca11a850aa7___::_ScopeExitFn__lambda_ee44c70a7b21cef024b22ca11a850aa7___ @ 0x1802E6A4C (wil--details--ScopeExitFn__lambda_ee44c70a7b21cef024b22ca11a850aa7___--_ScopeExitFn__lambda_ee44.c)
 *     _lambda_f0ae0bd90fb78d88611395042d864ef5_::operator() @ 0x1802E6C9C (_lambda_f0ae0bd90fb78d88611395042d864ef5_--operator().c)
 *     ?_AddContextMenuBehavior@SharingUI@@AEAAJPEAVElement@DirectUI@@@Z @ 0x18038DB70 (-_AddContextMenuBehavior@SharingUI@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_EnumSharingTargets@SharingUI@@AEAAJXZ @ 0x18038EA8C (-_EnumSharingTargets@SharingUI@@AEAAJXZ.c)
 *     ?IsAllowedModeSwitch@TabletModeController@@AEBA_NW4_TABLETMODESTATE@@@Z @ 0x1803D231C (-IsAllowedModeSwitch@TabletModeController@@AEBA_NW4_TABLETMODESTATE@@@Z.c)
 *     ?RecreateDesktopThumbnail@FacadeWindow@@AEAAJXZ @ 0x1803DAC84 (-RecreateDesktopThumbnail@FacadeWindow@@AEAAJXZ.c)
 *     _anonymous_namespace_::GetDefaultPackageFamilyName @ 0x180436A84 (_anonymous_namespace_--GetDefaultPackageFamilyName.c)
 * Callees:
 *     <none>
 */

bool IsPPIEdition(void)
{
  DWORD v0; // eax

  v0 = `IsPPIEdition'::`2'::s_dwProductType;
  if ( !`IsPPIEdition'::`2'::s_dwProductType )
  {
    GetProductInfo(0xAu, 0, 0, 0, &`IsPPIEdition'::`2'::s_dwProductType);
    v0 = 0;
    `IsPPIEdition'::`2'::s_dwProductType = 0;
  }
  return v0 == 119;
}
