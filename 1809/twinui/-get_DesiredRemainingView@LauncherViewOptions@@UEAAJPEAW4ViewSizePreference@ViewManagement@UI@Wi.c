/*
 * XREFs of ?get_DesiredRemainingView@LauncherViewOptions@@UEAAJPEAW4ViewSizePreference@ViewManagement@UI@Windows@@@Z @ 0x180095430
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall LauncherViewOptions::get_DesiredRemainingView(
        LauncherViewOptions *this,
        enum Windows::UI::ViewManagement::ViewSizePreference *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 18);
  return 0LL;
}
