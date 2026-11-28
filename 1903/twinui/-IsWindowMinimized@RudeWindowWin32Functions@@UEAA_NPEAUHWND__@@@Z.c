/*
 * XREFs of ?IsWindowMinimized@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z @ 0x18009DAF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall RudeWindowWin32Functions::IsWindowMinimized(RudeWindowWin32Functions *this, HWND window)
{
  return IsIconic(window);
}
