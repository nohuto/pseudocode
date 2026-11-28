/*
 * XREFs of ?GetSwitchAppFlags@CLauncherUIMode@@UEAAJPEAW4SWITCH_APP_FLAGS@@@Z @ 0x1800915D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherUIMode::GetSwitchAppFlags(CLauncherUIMode *this, SWITCH_APP_FLAGS *pSwitchFlags)
{
  *pSwitchFlags = (SWITCH_APP_FLAGS)this->marshaller_.ptr_;
  return 0LL;
}
