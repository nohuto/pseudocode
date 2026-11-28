/*
 * XREFs of ??1CSlideshowWorker@@AAE@XZ @ 0x69CF778A
 * Callers:
 *     ?Release@CSlideshowWorker@@QAEKXZ @ 0x69CF7ED7 (-Release@CSlideshowWorker@@QAEKXZ.c)
 * Callees:
 *     ?UpdateWallpaperTransition@@YGJW4WALLPAPER_TRANSITION_TYPE@@J@Z @ 0x69C659D0 (-UpdateWallpaperTransition@@YGJW4WALLPAPER_TRANSITION_TYPE@@J@Z.c)
 *     ?Release@CWallpaperCollection@@QAEKXZ @ 0x69CF9A05 (-Release@CWallpaperCollection@@QAEKXZ.c)
 */

void __thiscall CSlideshowWorker::~CSlideshowWorker(CSlideshowWorker *this)
{
  CWallpaperCollection *v2; // ecx
  CFileSource *v3; // ecx

  v2 = (CWallpaperCollection *)*((_DWORD *)this + 143);
  *((_DWORD *)this + 143) = 0;
  if ( v2 )
    CWallpaperCollection::Release(v2);
  if ( *((_BYTE *)this + 576) )
    UpdateWallpaperTransition(1, 0);
  CoTaskMemFree(*((LPVOID *)this + 145));
  v3 = (CFileSource *)*((_DWORD *)this + 6);
  if ( v3 )
    CFileSource::Release(v3);
}
