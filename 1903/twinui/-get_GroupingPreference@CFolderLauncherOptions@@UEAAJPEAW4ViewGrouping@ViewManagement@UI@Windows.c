/*
 * XREFs of ?get_GroupingPreference@CFolderLauncherOptions@@UEAAJPEAW4ViewGrouping@ViewManagement@UI@Windows@@@Z @ 0x1800916B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolderLauncherOptions::get_GroupingPreference(
        CFolderLauncherOptions *this,
        Windows::UI::ViewManagement::ViewGrouping *value)
{
  *value = SHIDWORD(this[-1]._ownerHwnd);
  return 0LL;
}
