/*
 * XREFs of ?EnumWindows@RudeWindowWin32Functions@@UEAAHP6AHPEAUHWND__@@_J@Z1@Z @ 0x180052C20
 * Callers:
 *     CGlobalRudeWindowManager::ForEachWindow__lambda_4259c8943da67a4f419634f58a1493ba___ @ 0x180051A34 (CGlobalRudeWindowManager--ForEachWindow__lambda_4259c8943da67a4f419634f58a1493ba___.c)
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
