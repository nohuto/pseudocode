/*
 * XREFs of ?EnumWindows@RudeWindowWin32Functions@@UEAAHP6AHPEAUHWND__@@_J@Z1@Z @ 0x18008CE70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall RudeWindowWin32Functions::EnumWindows(
        RudeWindowWin32Functions *this,
        BOOL (__cdecl *a2)(HWND, LPARAM),
        LPARAM a3)
{
  return EnumWindows(a2, a3);
}
