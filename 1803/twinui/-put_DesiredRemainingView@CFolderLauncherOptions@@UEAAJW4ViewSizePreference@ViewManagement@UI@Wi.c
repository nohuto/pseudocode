/*
 * XREFs of ?put_DesiredRemainingView@CFolderLauncherOptions@@UEAAJW4ViewSizePreference@ViewManagement@UI@Windows@@@Z @ 0x180044840
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolderLauncherOptions::put_DesiredRemainingView(__int64 a1, int a2)
{
  *(_DWORD *)(a1 + 56) = a2;
  return 0LL;
}
