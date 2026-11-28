/*
 * XREFs of ?IsValidDesktopFullscreenWindow@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z @ 0x180027290
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall RudeWindowWin32Functions::IsValidDesktopFullscreenWindow(RudeWindowWin32Functions *this, HWND hwnd)
{
  char v3; // bl
  int v5; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
  if ( (unsigned int)GetWindowBand(hwnd, &v5)
    && v5 == 1
    && !GetPropW(hwnd, L"NonRudeHWND")
    && !GetPropW(hwnd, L"LivePreviewWindow")
    && !(unsigned int)IsShellManagedWindow(hwnd)
    || GetPropW(hwnd, L"TreatAsDesktopFullscreen") )
  {
    return 1;
  }
  return v3;
}
