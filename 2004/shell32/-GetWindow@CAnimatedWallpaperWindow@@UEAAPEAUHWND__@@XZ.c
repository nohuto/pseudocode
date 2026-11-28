/*
 * XREFs of ?GetWindow@CAnimatedWallpaperWindow@@UEAAPEAUHWND__@@XZ @ 0x1800DDEC0
 * Callers:
 *     ?GetWindow@CAnimatedWallpaperWindow@@WCI@EAAPEAUHWND__@@XZ @ 0x180137580 (-GetWindow@CAnimatedWallpaperWindow@@WCI@EAAPEAUHWND__@@XZ.c)
 * Callees:
 *     <none>
 */

HWND __fastcall CAnimatedWallpaperWindow::GetWindow(CAnimatedWallpaperWindow *this)
{
  return (HWND)*((_QWORD *)this - 1);
}
