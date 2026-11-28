/*
 * XREFs of ?get_DesiredRemainingView@CLauncherOptions@@UEAAJPEAW4ViewSizePreference@ViewManagement@UI@Windows@@@Z @ 0x1800B8880
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherOptions::get_DesiredRemainingView(
        CLauncherOptions *this,
        Windows::UI::ViewManagement::ViewSizePreference *value)
{
  *value = *(_DWORD *)(&this->Microsoft::WRL::Details::ImplementsBase + 3);
  return 0LL;
}
