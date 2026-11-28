/*
 * XREFs of ?put_GroupingPreference@CLauncherOptions@@UEAAJW4ViewGrouping@ViewManagement@UI@Windows@@@Z @ 0x180095540
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherOptions::put_GroupingPreference(__int64 a1, int a2)
{
  *(_DWORD *)(a1 - 28) = a2;
  return 0LL;
}
