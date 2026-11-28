/*
 * XREFs of ?UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z @ 0x180415130
 * Callers:
 *     ?_SaveSettings@CActiveDesktop@@AEAAJK@Z @ 0x18042887C (-_SaveSettings@CActiveDesktop@@AEAAJK@Z.c)
 *     ?_SetWallpaper@CDesktopWallpaper@@AEAAJPEBG0@Z @ 0x180440154 (-_SetWallpaper@CDesktopWallpaper@@AEAAJPEBG0@Z.c)
 *     ?_UpdateScreenWithAnimation@CDesktopWallpaper@@AEAAX_N@Z @ 0x180440320 (-_UpdateScreenWithAnimation@CDesktopWallpaper@@AEAAX_N@Z.c)
 *     ?v_WndProc@CAnimatedWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x180449600 (-v_WndProc@CAnimatedWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ??_GCSlideshowWorker@@AEAAPEAXI@Z @ 0x1804BE640 (--_GCSlideshowWorker@@AEAAPEAXI@Z.c)
 *     ?StartupWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x1804BF790 (-StartupWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x1804BF9B0 (-TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?_IsCurrentWallpaperInFileSource@CSlideshowWorker@@AEAA_NXZ @ 0x1804C0204 (-_IsCurrentWallpaperInFileSource@CSlideshowWorker@@AEAA_NXZ.c)
 *     ?_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z @ 0x1804C06F4 (-_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z.c)
 *     ?_SetSlideshow@CSlideshowWorker@@AEAAJPEAVCSetSlideshowState@@@Z @ 0x1804C093C (-_SetSlideshow@CSlideshowWorker@@AEAAJPEAVCSetSlideshowState@@@Z.c)
 *     ?s_GetCurrentWallpaper@CSlideshow@@SAJPEAGK@Z @ 0x1804C0A54 (-s_GetCurrentWallpaper@CSlideshow@@SAJPEAGK@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180028D84 (ResultFromKnownLastError.c)
 */

signed int __fastcall UpdateWallpaperTransition(int a1, LPARAM a2)
{
  WPARAM v3; // rbx
  HWND ShellWindow; // rcx

  v3 = a1;
  ShellWindow = GetShellWindow();
  if ( !ShellWindow )
    return -2147467259;
  if ( (((_DWORD)v3 - 4) & 0xFFFFFFF8) == 0 && (_DWORD)v3 != 7 )
    return SendMessageW(ShellWindow, 0x52Cu, v3, a2);
  if ( PostMessageW(ShellWindow, 0x52Cu, v3, a2) )
    return 0;
  return ResultFromKnownLastError();
}
