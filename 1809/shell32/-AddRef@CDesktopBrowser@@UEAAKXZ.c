/*
 * XREFs of ?AddRef@CDesktopBrowser@@UEAAKXZ @ 0x1800D59D0
 * Callers:
 *     ?AddRef@CDesktopBrowser@@W7EAAKXZ @ 0x18012D720 (-AddRef@CDesktopBrowser@@W7EAAKXZ.c)
 *     ?AddRef@CDesktopBrowser@@WBA@EAAKXZ @ 0x18012D730 (-AddRef@CDesktopBrowser@@WBA@EAAKXZ.c)
 *     ?AddRef@CDesktopBrowser@@WBI@EAAKXZ @ 0x18012D740 (-AddRef@CDesktopBrowser@@WBI@EAAKXZ.c)
 *     ?AddRef@CDesktopBrowser@@WCA@EAAKXZ @ 0x18012D750 (-AddRef@CDesktopBrowser@@WCA@EAAKXZ.c)
 *     ?AddRef@CDesktopBrowser@@WCI@EAAKXZ @ 0x18012D760 (-AddRef@CDesktopBrowser@@WCI@EAAKXZ.c)
 *     ?AddRef@CDesktopBrowser@@WDA@EAAKXZ @ 0x18012D770 (-AddRef@CDesktopBrowser@@WDA@EAAKXZ.c)
 *     ?AddRef@CDesktopBrowser@@WDI@EAAKXZ @ 0x18012D780 (-AddRef@CDesktopBrowser@@WDI@EAAKXZ.c)
 *     ?AddRef@CDesktopBrowser@@WEA@EAAKXZ @ 0x18012D790 (-AddRef@CDesktopBrowser@@WEA@EAAKXZ.c)
 *     ?AddRef@CDesktopBrowser@@WEI@EAAKXZ @ 0x18012D7A0 (-AddRef@CDesktopBrowser@@WEI@EAAKXZ.c)
 *     ?AddRef@CDesktopBrowser@@WFA@EAAKXZ @ 0x18012D7B0 (-AddRef@CDesktopBrowser@@WFA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDesktopBrowser::AddRef(CDesktopBrowser *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 33);
}
