/*
 * XREFs of ?PaintWallpaperThumbnail@CDesktopWallpaper@@UEAAJ_JHH@Z @ 0x1804DAA30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CDesktopWallpaper::PaintWallpaperThumbnail(CDesktopWallpaper *this, HDC a2, int a3, int a4)
{
  return CWallpaperRenderer::PaintWallpaperThumbnail((CDesktopWallpaper *)((char *)this + 16), a2, a3, a4);
}
