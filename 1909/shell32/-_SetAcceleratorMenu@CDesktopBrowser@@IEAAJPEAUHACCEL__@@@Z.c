/*
 * XREFs of ?_SetAcceleratorMenu@CDesktopBrowser@@IEAAJPEAUHACCEL__@@@Z @ 0x1800C3D60
 * Callers:
 *     ?_Initialize@CDesktopBrowser@@IEAAJPEAUHWND__@@@Z @ 0x1800C3B8C (-_Initialize@CDesktopBrowser@@IEAAJPEAUHWND__@@@Z.c)
 *     ??1CDesktopBrowser@@IEAA@XZ @ 0x1800C3DA8 (--1CDesktopBrowser@@IEAA@XZ.c)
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
