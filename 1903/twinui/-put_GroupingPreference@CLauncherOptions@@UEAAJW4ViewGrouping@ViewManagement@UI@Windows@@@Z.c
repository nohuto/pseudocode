/*
 * XREFs of ?put_GroupingPreference@CLauncherOptions@@UEAAJW4ViewGrouping@ViewManagement@UI@Windows@@@Z @ 0x180091790
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherOptions::put_GroupingPreference(
        CLauncherOptions *this,
        Windows::UI::ViewManagement::ViewGrouping value)
{
  HIDWORD(this[-1]._strContentType._hstring) = value;
  return 0LL;
}
