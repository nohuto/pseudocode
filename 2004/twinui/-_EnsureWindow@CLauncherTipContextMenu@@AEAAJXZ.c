/*
 * XREFs of ?_EnsureWindow@CLauncherTipContextMenu@@AEAAJXZ @ 0x18028A85C
 * Callers:
 *     ?_EnsureMenu@CLauncherTipContextMenu@@AEAAJPEAUtagPOINT@@@Z @ 0x18028A618 (-_EnsureMenu@CLauncherTipContextMenu@@AEAAJPEAUtagPOINT@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800402D8 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CLauncherTipContextMenu::_EnsureWindow(CLauncherTipContextMenu *this)
{
  unsigned int v1; // ebx
  __int64 WindowInBand; // rax

  v1 = 0;
  if ( !*((_QWORD *)this + 15) )
  {
    WindowInBand = CreateWindowInBand(
                     *((_BYTE *)this + 336) != 0 ? 140509320 : 136315016,
                     L"LauncherTipWnd",
                     0LL,
                     0x80000000LL,
                     0,
                     0,
                     0,
                     0,
                     0LL,
                     0LL,
                     &_ImageBase,
                     this,
                     7);
    *((_QWORD *)this + 15) = WindowInBand;
    if ( !WindowInBand )
      return (unsigned int)ResultFromKnownLastError();
  }
  return v1;
}
