/*
 * XREFs of ?put_DesiredRemainingView@CLauncherOptions@@UEAAJW4ViewSizePreference@ViewManagement@UI@Windows@@@Z @ 0x1800B8860
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherOptions::put_DesiredRemainingView(
        CLauncherOptions *this,
        Windows::UI::ViewManagement::ViewSizePreference value)
{
  *(_DWORD *)(&this->Microsoft::WRL::Details::ImplementsBase + 3) = value;
  return 0LL;
}
