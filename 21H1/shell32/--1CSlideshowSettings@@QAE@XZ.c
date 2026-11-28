/*
 * XREFs of ??1CSlideshowSettings@@QAE@XZ @ 0x69CFACAC
 * Callers:
 *     ?GetSlideshowOptions@CDesktopWallpaper@@UAGJPAW4DESKTOP_SLIDESHOW_OPTIONS@@PAI@Z @ 0x69C88990 (-GetSlideshowOptions@CDesktopWallpaper@@UAGJPAW4DESKTOP_SLIDESHOW_OPTIONS@@PAI@Z.c)
 *     ?_SetSlideshowOptions@CDesktopWallpaper@@AAEJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z @ 0x69C8A05C (-_SetSlideshowOptions@CDesktopWallpaper@@AAEJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CSlideshowSettings::~CSlideshowSettings(CSlideshowSettings *this)
{
  CFileSource *v1; // ecx

  v1 = (CFileSource *)*((_DWORD *)this + 3);
  if ( v1 )
    CFileSource::Release(v1);
}
