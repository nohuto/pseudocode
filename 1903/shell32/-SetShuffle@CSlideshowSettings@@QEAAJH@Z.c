/*
 * XREFs of ?SetShuffle@CSlideshowSettings@@QEAAJH@Z @ 0x18054015C
 * Callers:
 *     ?Load@CSlideshowSettings@@QEAAJ_N@Z @ 0x18003339C (-Load@CSlideshowSettings@@QEAAJ_N@Z.c)
 *     ?_SetSlideshowOptions@CDesktopWallpaper@@AEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z @ 0x1804B5E6C (-_SetSlideshowOptions@CDesktopWallpaper@@AEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSlideshowSettings::SetShuffle(CSlideshowSettings *this, int a2)
{
  unsigned int v2; // r8d
  int v3; // eax

  v2 = 1;
  v3 = *((_DWORD *)this + 6);
  if ( a2 != *((_DWORD *)this + 1) || (v3 & 2) == 0 )
  {
    *((_DWORD *)this + 7) |= 2u;
    v2 = 0;
    *((_DWORD *)this + 1) = a2;
  }
  *((_DWORD *)this + 6) = v3 | 2;
  return v2;
}
