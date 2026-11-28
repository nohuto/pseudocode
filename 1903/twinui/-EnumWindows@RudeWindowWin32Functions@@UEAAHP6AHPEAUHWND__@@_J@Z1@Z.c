/*
 * XREFs of ?EnumWindows@RudeWindowWin32Functions@@UEAAHP6AHPEAUHWND__@@_J@Z1@Z @ 0x1800492E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall RudeWindowWin32Functions::EnumWindows(
        RudeWindowWin32Functions *this,
        int (__fastcall *lpEnumFunc)(HWND__ *, __int64),
        LPARAM lParam)
{
  return EnumWindows(lpEnumFunc, lParam);
}
