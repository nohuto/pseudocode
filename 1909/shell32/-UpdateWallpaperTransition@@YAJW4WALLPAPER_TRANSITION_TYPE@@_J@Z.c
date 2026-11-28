/*
 * XREFs of ?UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z @ 0x180487210
 * Callers:
 *     ?_SaveSettings@CActiveDesktop@@AEAAJK@Z @ 0x18049B7CC (-_SaveSettings@CActiveDesktop@@AEAAJK@Z.c)
 *     ?_SetWallpaper@CDesktopWallpaper@@AEAAJPEBG0@Z @ 0x1804B59A4 (-_SetWallpaper@CDesktopWallpaper@@AEAAJPEBG0@Z.c)
 *     ?_UpdateScreenWithAnimation@CDesktopWallpaper@@AEAAX_N@Z @ 0x1804B5B90 (-_UpdateScreenWithAnimation@CDesktopWallpaper@@AEAAX_N@Z.c)
 *     ?v_WndProc@CAnimatedWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804BDD90 (-v_WndProc@CAnimatedWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ??_GCSlideshowWorker@@AEAAPEAXI@Z @ 0x18053B408 (--_GCSlideshowWorker@@AEAAPEAXI@Z.c)
 *     ?StartupWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x18053BFA0 (-StartupWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x18053C1D0 (-TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?_IsCurrentWallpaperInFileSource@CSlideshowWorker@@AEAA_NXZ @ 0x18053CA74 (-_IsCurrentWallpaperInFileSource@CSlideshowWorker@@AEAA_NXZ.c)
 *     ?_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z @ 0x18053CFBC (-_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z.c)
 *     ?_SetSlideshow@CSlideshowWorker@@AEAAJPEAVCSetSlideshowState@@@Z @ 0x18053D230 (-_SetSlideshow@CSlideshowWorker@@AEAAJPEAVCSetSlideshowState@@@Z.c)
 *     ?s_GetCurrentWallpaper@CSlideshow@@SAJPEAGK@Z @ 0x18053D354 (-s_GetCurrentWallpaper@CSlideshow@@SAJPEAGK@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180084CD8 (ResultFromKnownLastError.c)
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
