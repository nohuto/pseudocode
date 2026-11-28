/*
 * XREFs of ?put_DesiredRemainingView@LauncherViewOptions@@UEAAJW4ViewSizePreference@ViewManagement@UI@Windows@@@Z @ 0x180091750
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall LauncherViewOptions::put_DesiredRemainingView(
        LauncherViewOptions *this,
        Windows::UI::ViewManagement::ViewSizePreference value)
{
  this->_viewSizePreference = value;
  return 0LL;
}
