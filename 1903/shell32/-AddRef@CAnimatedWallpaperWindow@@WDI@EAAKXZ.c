/*
 * XREFs of ?AddRef@CAnimatedWallpaperWindow@@WDI@EAAKXZ @ 0x18011B160
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAnimatedWallpaperWindow::AddRef(__int64 a1)
{
  return CFilterControl::AddRef((CFilterControl *)(a1 - 56));
}
