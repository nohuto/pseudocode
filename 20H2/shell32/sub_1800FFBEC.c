/*
 * XREFs of sub_1800FFBEC @ 0x1800FFBEC
 * Callers:
 *     sub_1800FF760 @ 0x1800FF760 (sub_1800FF760.c)
 *     sub_180408070 @ 0x180408070 (sub_180408070.c)
 * Callees:
 *     <none>
 */

LPPAINTSTRUCT __fastcall sub_1800FFBEC(LPPAINTSTRUCT lpPaint, HWND hWnd, HDC hdc)
{
  BOOL v3; // edi

  v3 = 0;
  lpPaint[1].hdc = (HDC)hWnd;
  if ( hdc )
  {
    lpPaint->hdc = hdc;
    if ( !GetClipBox(hdc, &lpPaint->rcPaint) )
      SetRectEmpty(&lpPaint->rcPaint);
  }
  else
  {
    BeginPaint(hWnd, lpPaint);
    v3 = 1;
  }
  lpPaint->fRestore = v3;
  return lpPaint;
}
