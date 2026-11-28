/*
 * XREFs of ?_SetAcceleratorMenu@CDesktopBrowser@@IEAAJPEAUHACCEL__@@@Z @ 0x1800C4BE8
 * Callers:
 *     ??1CDesktopBrowser@@IEAA@XZ @ 0x180083364 (--1CDesktopBrowser@@IEAA@XZ.c)
 *     ?_Initialize@CDesktopBrowser@@IEAAJPEAUHWND__@@@Z @ 0x1800C4A14 (-_Initialize@CDesktopBrowser@@IEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDesktopBrowser::_SetAcceleratorMenu(CDesktopBrowser *this, HACCEL a2)
{
  HACCEL v4; // rcx

  v4 = (HACCEL)*((_QWORD *)this + 24);
  if ( a2 != v4 )
  {
    if ( v4 )
      DestroyAcceleratorTable(v4);
    *((_QWORD *)this + 24) = a2;
  }
  return 0LL;
}
