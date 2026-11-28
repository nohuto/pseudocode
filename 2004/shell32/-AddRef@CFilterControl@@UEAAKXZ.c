/*
 * XREFs of ?AddRef@CFilterControl@@UEAAKXZ @ 0x1800DAB60
 * Callers:
 *     ?AddRef@CFilterControl@@W7EAAKXZ @ 0x18012D620 (-AddRef@CFilterControl@@W7EAAKXZ.c)
 *     ?AddRef@CWallpaperWindow@@WBA@EAAKXZ @ 0x18012D630 (-AddRef@CWallpaperWindow@@WBA@EAAKXZ.c)
 *     ?AddRef@CTravelEntry@@WBI@EAAKXZ @ 0x18012E080 (-AddRef@CTravelEntry@@WBI@EAAKXZ.c)
 *     ?AddRef@CAnimatedWallpaperWindow@@WDI@EAAKXZ @ 0x18012E090 (-AddRef@CAnimatedWallpaperWindow@@WDI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFilterControl::AddRef(CFilterControl *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 8);
}
