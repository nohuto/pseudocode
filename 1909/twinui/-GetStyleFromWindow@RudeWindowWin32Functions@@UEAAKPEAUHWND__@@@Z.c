/*
 * XREFs of ?GetStyleFromWindow@RudeWindowWin32Functions@@UEAAKPEAUHWND__@@@Z @ 0x1800A2810
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LONG __fastcall RudeWindowWin32Functions::GetStyleFromWindow(RudeWindowWin32Functions *this, HWND a2)
{
  return GetWindowLongW(a2, -16);
}
