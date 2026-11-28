/*
 * XREFs of ?get_DesiredRemainingView@LauncherViewOptions@@UEAAJPEAW4ViewSizePreference@ViewManagement@UI@Windows@@@Z @ 0x180091680
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall LauncherViewOptions::get_DesiredRemainingView(
        CLauncherOptions *this,
        Windows::Internal::ApplicationModel::WindowManagement::WindowId *value)
{
  value->Value = (unsigned int)this->_spunkDirectSite.ptr_;
  return 0LL;
}
