/*
 * XREFs of ?put_DesiredRemainingView@CLauncherOptions@@UEAAJW4ViewSizePreference@ViewManagement@UI@Windows@@@Z @ 0x1800A99F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherOptions::put_DesiredRemainingView(__int64 a1, int a2)
{
  *(_DWORD *)(a1 + 108) = a2;
  return 0LL;
}
