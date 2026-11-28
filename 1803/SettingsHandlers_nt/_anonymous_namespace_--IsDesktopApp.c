/*
 * XREFs of _anonymous_namespace_::IsDesktopApp @ 0x1801EEAA8
 * Callers:
 *     ?GetProperty@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801ED590 (-GetProperty@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@UEAAJP.c)
 *     ?_Initialize@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@AEAAJAEBURadialControllerNotificationItem@23@@Z @ 0x1801EF504 (-_Initialize@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@AEAAJ.c)
 * Callees:
 *     ?FindLastPathSegment@wil@@YAPEBGPEBG@Z @ 0x1801C821C (-FindLastPathSegment@wil@@YAPEBGPEBG@Z.c)
 */

bool __fastcall anonymous_namespace_::IsDesktopApp(const WCHAR *a1, const unsigned __int16 *a2)
{
  const WCHAR *LastPathSegment; // rcx
  bool result; // al

  LastPathSegment = wil::FindLastPathSegment(a1, a2);
  result = 0;
  if ( LastPathSegment )
    return *LastPathSegment != 0;
  return result;
}
