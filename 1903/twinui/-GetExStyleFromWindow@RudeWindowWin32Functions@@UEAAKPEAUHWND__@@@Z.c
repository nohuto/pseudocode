/*
 * XREFs of ?GetExStyleFromWindow@RudeWindowWin32Functions@@UEAAKPEAUHWND__@@@Z @ 0x18009E430
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LONG __fastcall RudeWindowWin32Functions::GetExStyleFromWindow(RudeWindowWin32Functions *this, HWND window)
{
  return GetWindowLongW(window, -20);
}
