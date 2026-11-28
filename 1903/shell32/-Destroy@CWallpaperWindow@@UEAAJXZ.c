/*
 * XREFs of ?Destroy@CWallpaperWindow@@UEAAJXZ @ 0x1804BD750
 * Callers:
 *     ?Destroy@CAnimatedWallpaperWindow@@WCI@EAAJXZ @ 0x180124860 (-Destroy@CAnimatedWallpaperWindow@@WCI@EAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CWallpaperWindow::Destroy(HWND *this)
{
  SendMessageW(*(this - 1), 0x10u, 0LL, 0LL);
  return 0LL;
}
