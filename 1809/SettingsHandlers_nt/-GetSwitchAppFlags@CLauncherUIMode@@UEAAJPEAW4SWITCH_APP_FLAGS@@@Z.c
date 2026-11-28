/*
 * XREFs of ?GetSwitchAppFlags@CLauncherUIMode@@UEAAJPEAW4SWITCH_APP_FLAGS@@@Z @ 0x180013BF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherUIMode::GetSwitchAppFlags(CLauncherUIMode *this, enum SWITCH_APP_FLAGS *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 34);
  return 0LL;
}
