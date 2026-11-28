/*
 * XREFs of ?Release@CAnimatedWallpaperWindow@@UEAAKXZ @ 0x1804E3BC0
 * Callers:
 *     ?Release@CAnimatedWallpaperWindow@@WBA@EAAKXZ @ 0x1801375A0 (-Release@CAnimatedWallpaperWindow@@WBA@EAAKXZ.c)
 *     ?Release@CAnimatedWallpaperWindow@@WDI@EAAKXZ @ 0x1801375B0 (-Release@CAnimatedWallpaperWindow@@WDI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CAnimatedWallpaperWindow::Release(CAnimatedWallpaperWindow *this)
{
  return CWallpaperWindow::Release(this);
}
