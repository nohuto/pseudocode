/*
 * XREFs of ?QueryInterface@CDesktopBrowser@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009F400
 * Callers:
 *     ?QueryInterface@CDesktopBrowser@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180123F20 (-QueryInterface@CDesktopBrowser@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDesktopBrowser@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180123F30 (-QueryInterface@CDesktopBrowser@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDesktopBrowser@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180123F40 (-QueryInterface@CDesktopBrowser@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDesktopBrowser@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180123F50 (-QueryInterface@CDesktopBrowser@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDesktopBrowser@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180123F60 (-QueryInterface@CDesktopBrowser@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDesktopBrowser@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180123F70 (-QueryInterface@CDesktopBrowser@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDesktopBrowser@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180123F80 (-QueryInterface@CDesktopBrowser@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDesktopBrowser@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180123F90 (-QueryInterface@CDesktopBrowser@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDesktopBrowser@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180123FA0 (-QueryInterface@CDesktopBrowser@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDesktopBrowser@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180123FB0 (-QueryInterface@CDesktopBrowser@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDesktopBrowser::QueryInterface(CDesktopBrowser *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_18056E910, a2, a3);
}
