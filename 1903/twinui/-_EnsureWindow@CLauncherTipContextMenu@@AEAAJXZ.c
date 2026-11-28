/*
 * XREFs of ?_EnsureWindow@CLauncherTipContextMenu@@AEAAJXZ @ 0x1802BCBBC
 * Callers:
 *     ?_EnsureMenu@CLauncherTipContextMenu@@AEAAJPEAUtagPOINT@@@Z @ 0x1802BC990 (-_EnsureMenu@CLauncherTipContextMenu@@AEAAJPEAUtagPOINT@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CLauncherTipContextMenu::_EnsureWindow(CLauncherTipContextMenu *this)
{
  unsigned int v1; // ebx
  HWND__ *WindowInBand; // rax

  v1 = 0;
  if ( !this->_hwnd )
  {
    WindowInBand = (HWND__ *)CreateWindowInBand(
                               this->_fIsRTL ? 140509320 : 136315016,
                               L"LauncherTipWnd",
                               0LL,
                               0x80000000LL);
    this->_hwnd = WindowInBand;
    if ( !WindowInBand )
      return (unsigned int)ResultFromKnownLastError();
  }
  return v1;
}
