/*
 * XREFs of ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLExecuteCommandBase@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800D0020
 * Callers:
 *     ?AddRef@CDesktopBrowser@@W7EAAKXZ @ 0x180121CB0 (-AddRef@CDesktopBrowser@@W7EAAKXZ.c)
 *     ?AddRef@CDesktopBrowser@@WBA@EAAKXZ @ 0x180121CC0 (-AddRef@CDesktopBrowser@@WBA@EAAKXZ.c)
 *     ?AddRef@CDesktopBrowser@@WBI@EAAKXZ @ 0x180121CD0 (-AddRef@CDesktopBrowser@@WBI@EAAKXZ.c)
 *     ?AddRef@CDesktopBrowser@@WCA@EAAKXZ @ 0x180123EB0 (-AddRef@CDesktopBrowser@@WCA@EAAKXZ.c)
 *     ?AddRef@CDesktopBrowser@@WCI@EAAKXZ @ 0x180123EC0 (-AddRef@CDesktopBrowser@@WCI@EAAKXZ.c)
 *     ?AddRef@CDesktopBrowser@@WDA@EAAKXZ @ 0x180123ED0 (-AddRef@CDesktopBrowser@@WDA@EAAKXZ.c)
 *     ?AddRef@CDesktopBrowser@@WDI@EAAKXZ @ 0x180123EE0 (-AddRef@CDesktopBrowser@@WDI@EAAKXZ.c)
 *     ?AddRef@CDesktopBrowser@@WEA@EAAKXZ @ 0x180123EF0 (-AddRef@CDesktopBrowser@@WEA@EAAKXZ.c)
 *     ?AddRef@CDesktopBrowser@@WEI@EAAKXZ @ 0x180123F00 (-AddRef@CDesktopBrowser@@WEI@EAAKXZ.c)
 *     ?AddRef@CDesktopBrowser@@WFA@EAAKXZ @ 0x180123F10 (-AddRef@CDesktopBrowser@@WFA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLExecuteCommandBase>::AddRef(
        __int64 a1)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 132));
}
