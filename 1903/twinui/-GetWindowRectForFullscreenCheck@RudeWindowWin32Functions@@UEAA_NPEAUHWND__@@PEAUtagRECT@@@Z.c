/*
 * XREFs of ?GetWindowRectForFullscreenCheck@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@PEAUtagRECT@@@Z @ 0x1800354C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall RudeWindowWin32Functions::GetWindowRectForFullscreenCheck(
        RudeWindowWin32Functions *this,
        HWND window,
        tagRECT *windowRect)
{
  char v6; // bl

  if ( (GetWindowLongW(window, -16) & 0xC40000) == 0 )
    return GetWindowRect(window, windowRect);
  v6 = 0;
  if ( !GetClientRect(window, windowRect) )
    return 0;
  SetLastError(0);
  if ( MapWindowPoints(window, 0LL, (LPPOINT)windowRect, 2u) || !GetLastError() )
    return 1;
  return v6;
}
