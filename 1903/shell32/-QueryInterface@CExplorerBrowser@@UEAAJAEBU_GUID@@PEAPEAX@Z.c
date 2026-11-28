/*
 * XREFs of ?QueryInterface@CExplorerBrowser@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800EE3C0
 * Callers:
 *     ?QueryInterface@CExplorerBrowser@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011BB80 (-QueryInterface@CExplorerBrowser@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011BB90 (-QueryInterface@CExplorerBrowser@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011BBA0 (-QueryInterface@CExplorerBrowser@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011BBB0 (-QueryInterface@CExplorerBrowser@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011BBC0 (-QueryInterface@CExplorerBrowser@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011BBD0 (-QueryInterface@CExplorerBrowser@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011BBE0 (-QueryInterface@CExplorerBrowser@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011BBF0 (-QueryInterface@CExplorerBrowser@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011BC00 (-QueryInterface@CExplorerBrowser@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011BC10 (-QueryInterface@CExplorerBrowser@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WII@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011BC20 (-QueryInterface@CExplorerBrowser@@WII@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WJA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011BC30 (-QueryInterface@CExplorerBrowser@@WJA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WJI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011BC40 (-QueryInterface@CExplorerBrowser@@WJI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WKA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011BC50 (-QueryInterface@CExplorerBrowser@@WKA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WKI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011BC60 (-QueryInterface@CExplorerBrowser@@WKI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WLA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011BC70 (-QueryInterface@CExplorerBrowser@@WLA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WLI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011BC80 (-QueryInterface@CExplorerBrowser@@WLI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011BC90 (-QueryInterface@CExplorerBrowser@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011BCA0 (-QueryInterface@CExplorerBrowser@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011BCB0 (-QueryInterface@CExplorerBrowser@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011BCC0 (-QueryInterface@CExplorerBrowser@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011BCD0 (-QueryInterface@CExplorerBrowser@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CExplorerBrowser::QueryInterface(CExplorerBrowser *this, const struct _GUID *a2, void **a3)
{
  return QISearch((char *)this - 16, &stru_180573CF0, a2, a3);
}
