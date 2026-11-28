/*
 * XREFs of ?put_GroupingPreference@CFolderLauncherOptions@@UEAAJW4ViewGrouping@ViewManagement@UI@Windows@@@Z @ 0x180091780
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolderLauncherOptions::put_GroupingPreference(
        CFolderLauncherOptions *this,
        Windows::UI::ViewManagement::ViewGrouping value)
{
  HIDWORD(this[-1]._ownerHwnd) = value;
  return 0LL;
}
