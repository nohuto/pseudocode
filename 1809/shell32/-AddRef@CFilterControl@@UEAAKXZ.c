/*
 * XREFs of ?AddRef@CFilterControl@@UEAAKXZ @ 0x1800D2610
 * Callers:
 *     ?AddRef@CFilterControl@@W7EAAKXZ @ 0x180124120 (-AddRef@CFilterControl@@W7EAAKXZ.c)
 *     ?AddRef@CWallpaperWindow@@WBA@EAAKXZ @ 0x180124130 (-AddRef@CWallpaperWindow@@WBA@EAAKXZ.c)
 *     ?AddRef@CTravelEntry@@WBI@EAAKXZ @ 0x180124AB0 (-AddRef@CTravelEntry@@WBI@EAAKXZ.c)
 *     ?AddRef@CAnimatedWallpaperWindow@@WDI@EAAKXZ @ 0x180124AC0 (-AddRef@CAnimatedWallpaperWindow@@WDI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFilterControl::AddRef(CFilterControl *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 8);
}
