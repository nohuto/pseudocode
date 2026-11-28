/*
 * XREFs of ?get_GroupingPreference@CLauncherOptions@@UEAAJPEAW4ViewGrouping@ViewManagement@UI@Windows@@@Z @ 0x1800916C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherOptions::get_GroupingPreference(
        CLauncherOptions *this,
        Windows::UI::ViewManagement::ViewGrouping *value)
{
  *value = SHIDWORD(this[-1]._strContentType._hstring);
  return 0LL;
}
