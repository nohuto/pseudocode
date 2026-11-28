/*
 * XREFs of ?s_GetCurrentWallpaper@CSlideshow@@SAJPEAGK@Z @ 0x180567DC0
 * Callers:
 *     ?RefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x180566680 (-RefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?ReloadFileSourceWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x180566820 (-ReloadFileSourceWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x180566BF0 (-TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?WallpaperChangedWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x180566DF0 (-WallpaperChangedWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006D6D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z @ 0x1804AE180 (-UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z.c)
 */

signed int __fastcall CSlideshow::s_GetCurrentWallpaper(char *a1)
{
  signed int result; // eax
  unsigned __int16 v3[264]; // [rsp+20h] [rbp-228h] BYREF

  result = UpdateWallpaperTransition(5, (LPARAM)v3);
  if ( result >= 0 )
  {
    v3[259] = 0;
    return StringCchCopyW(a1, 260LL, (char *)v3);
  }
  return result;
}
