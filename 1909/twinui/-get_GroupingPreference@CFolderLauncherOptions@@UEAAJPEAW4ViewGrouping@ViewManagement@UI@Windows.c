/*
 * XREFs of ?get_GroupingPreference@CFolderLauncherOptions@@UEAAJPEAW4ViewGrouping@ViewManagement@UI@Windows@@@Z @ 0x180093900
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolderLauncherOptions::get_GroupingPreference(
        CFolderLauncherOptions *this,
        enum Windows::UI::ViewManagement::ViewGrouping *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this - 1);
  return 0LL;
}
