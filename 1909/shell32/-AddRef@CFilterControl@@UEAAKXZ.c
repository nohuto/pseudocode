/*
 * XREFs of ?AddRef@CFilterControl@@UEAAKXZ @ 0x1800CE010
 * Callers:
 *     ?AddRef@CFilterControl@@W7EAAKXZ @ 0x180119B50 (-AddRef@CFilterControl@@W7EAAKXZ.c)
 *     ?AddRef@CWallpaperWindow@@WBA@EAAKXZ @ 0x180119B60 (-AddRef@CWallpaperWindow@@WBA@EAAKXZ.c)
 *     ?AddRef@CTravelEntry@@WBI@EAAKXZ @ 0x18011A500 (-AddRef@CTravelEntry@@WBI@EAAKXZ.c)
 *     ?AddRef@CAnimatedWallpaperWindow@@WDI@EAAKXZ @ 0x18011A510 (-AddRef@CAnimatedWallpaperWindow@@WDI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFilterControl::AddRef(CFilterControl *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 8);
}
