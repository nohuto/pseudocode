/*
 * XREFs of _anonymous_namespace_::IsDesktopApp @ 0x1801C2BA0
 * Callers:
 *     ?GetProperty@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801C15D0 (-GetProperty@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@UEAAJP.c)
 *     ?_Initialize@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@AEAAJAEBURadialControllerNotificationItem@23@@Z @ 0x1801C35FC (-_Initialize@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@AEAAJ.c)
 * Callees:
 *     ?find_last_path_segment@wil@@YAPEBGPEBG@Z @ 0x18006D800 (-find_last_path_segment@wil@@YAPEBGPEBG@Z.c)
 */

bool __fastcall anonymous_namespace_::IsDesktopApp(const WCHAR *a1, const unsigned __int16 *a2)
{
  const WCHAR *last_path_segment; // rcx
  bool result; // al

  last_path_segment = wil::find_last_path_segment(a1, a2);
  result = 0;
  if ( last_path_segment )
    return *last_path_segment != 0;
  return result;
}
