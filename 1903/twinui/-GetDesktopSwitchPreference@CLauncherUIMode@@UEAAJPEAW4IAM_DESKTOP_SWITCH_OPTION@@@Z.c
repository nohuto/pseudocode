/*
 * XREFs of ?GetDesktopSwitchPreference@CLauncherUIMode@@UEAAJPEAW4IAM_DESKTOP_SWITCH_OPTION@@@Z @ 0x180091570
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherUIMode::GetDesktopSwitchPreference(
        CLauncherUIMode *this,
        IAM_DESKTOP_SWITCH_OPTION *pDesktopSwitchPreference)
{
  *pDesktopSwitchPreference = (IAM_DESKTOP_SWITCH_OPTION)this->refcount_;
  return 0LL;
}
