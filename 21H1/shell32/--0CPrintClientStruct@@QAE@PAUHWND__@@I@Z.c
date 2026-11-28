/*
 * XREFs of ??0CPrintClientStruct@@QAE@PAUHWND__@@I@Z @ 0x69CEC6D5
 * Callers:
 *     ?s_GripperWndProc@CAutoComplete@@KGJPAUHWND__@@IIJIK@Z @ 0x698E0560 (-s_GripperWndProc@CAutoComplete@@KGJPAUHWND__@@IIJIK@Z.c)
 *     ?v_BaseWindowProc@CPropertyControlBase@@MAEJPAUHWND__@@IIJ@Z @ 0x69BE8730 (-v_BaseWindowProc@CPropertyControlBase@@MAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     <none>
 */

CPrintClientStruct *__thiscall CPrintClientStruct::CPrintClientStruct(LPPAINTSTRUCT lpPaint, HWND hWnd, HDC hdc)
{
  BOOL v4; // eax

  lpPaint[1].hdc = (HDC)hWnd;
  if ( hdc )
  {
    lpPaint->hdc = hdc;
    if ( !GetClipBox(hdc, &lpPaint->rcPaint) )
      SetRectEmpty(&lpPaint->rcPaint);
    v4 = 0;
  }
  else
  {
    BeginPaint(hWnd, lpPaint);
    v4 = 1;
  }
  lpPaint->fRestore = v4;
  return (CPrintClientStruct *)lpPaint;
}
