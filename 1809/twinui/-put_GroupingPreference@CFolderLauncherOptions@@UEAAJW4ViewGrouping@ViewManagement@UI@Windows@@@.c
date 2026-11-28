/*
 * XREFs of ?put_GroupingPreference@CFolderLauncherOptions@@UEAAJW4ViewGrouping@ViewManagement@UI@Windows@@@Z @ 0x180095530
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolderLauncherOptions::put_GroupingPreference(__int64 a1, int a2)
{
  *(_DWORD *)(a1 - 4) = a2;
  return 0LL;
}
