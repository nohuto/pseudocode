/*
 * XREFs of ?GetPlaceModeOption@CLauncherUIMode@@UEAAJPEAW4PLACE_MODE_OPTION@@@Z @ 0x1800915A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherUIMode::GetPlaceModeOption(CLauncherUIMode *this, PLACE_MODE_OPTION *pPlaceModeOption)
{
  *pPlaceModeOption = SHIDWORD(this->lpVtbl);
  return 0LL;
}
