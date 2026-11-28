/*
 * XREFs of ?AddRef@CDesktopBrowser@@UEAAKXZ @ 0x1800DDD70
 * Callers:
 *     ?AddRef@CDesktopBrowser@@W7EAAKXZ @ 0x180136B70 (-AddRef@CDesktopBrowser@@W7EAAKXZ.c)
 *     ?AddRef@CDesktopBrowser@@WBA@EAAKXZ @ 0x180136B80 (-AddRef@CDesktopBrowser@@WBA@EAAKXZ.c)
 *     ?AddRef@CDesktopBrowser@@WBI@EAAKXZ @ 0x180136B90 (-AddRef@CDesktopBrowser@@WBI@EAAKXZ.c)
 *     ?AddRef@CDesktopBrowser@@WCA@EAAKXZ @ 0x180136BA0 (-AddRef@CDesktopBrowser@@WCA@EAAKXZ.c)
 *     ?AddRef@CDesktopBrowser@@WCI@EAAKXZ @ 0x180136BB0 (-AddRef@CDesktopBrowser@@WCI@EAAKXZ.c)
 *     ?AddRef@CDesktopBrowser@@WDA@EAAKXZ @ 0x180136BC0 (-AddRef@CDesktopBrowser@@WDA@EAAKXZ.c)
 *     ?AddRef@CDesktopBrowser@@WDI@EAAKXZ @ 0x180136BD0 (-AddRef@CDesktopBrowser@@WDI@EAAKXZ.c)
 *     ?AddRef@CDesktopBrowser@@WEA@EAAKXZ @ 0x180136BE0 (-AddRef@CDesktopBrowser@@WEA@EAAKXZ.c)
 *     ?AddRef@CDesktopBrowser@@WEI@EAAKXZ @ 0x180136BF0 (-AddRef@CDesktopBrowser@@WEI@EAAKXZ.c)
 *     ?AddRef@CDesktopBrowser@@WFA@EAAKXZ @ 0x180136C00 (-AddRef@CDesktopBrowser@@WFA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDesktopBrowser::AddRef(CDesktopBrowser *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 33);
}
