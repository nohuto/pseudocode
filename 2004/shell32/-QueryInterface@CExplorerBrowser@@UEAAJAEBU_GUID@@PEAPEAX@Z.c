/*
 * XREFs of ?QueryInterface@CExplorerBrowser@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800EE450
 * Callers:
 *     ?QueryInterface@CExplorerBrowser@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012EB50 (-QueryInterface@CExplorerBrowser@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012EB60 (-QueryInterface@CExplorerBrowser@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012EB70 (-QueryInterface@CExplorerBrowser@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012EB80 (-QueryInterface@CExplorerBrowser@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012EB90 (-QueryInterface@CExplorerBrowser@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012EBA0 (-QueryInterface@CExplorerBrowser@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012EBB0 (-QueryInterface@CExplorerBrowser@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012EBC0 (-QueryInterface@CExplorerBrowser@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012EBD0 (-QueryInterface@CExplorerBrowser@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012EBE0 (-QueryInterface@CExplorerBrowser@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WII@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012EBF0 (-QueryInterface@CExplorerBrowser@@WII@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WJA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012EC00 (-QueryInterface@CExplorerBrowser@@WJA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WJI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012EC10 (-QueryInterface@CExplorerBrowser@@WJI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WKA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012EC20 (-QueryInterface@CExplorerBrowser@@WKA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WKI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012EC30 (-QueryInterface@CExplorerBrowser@@WKI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WLA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012EC40 (-QueryInterface@CExplorerBrowser@@WLA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WLI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012EC50 (-QueryInterface@CExplorerBrowser@@WLI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012EC60 (-QueryInterface@CExplorerBrowser@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012EC70 (-QueryInterface@CExplorerBrowser@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012EC80 (-QueryInterface@CExplorerBrowser@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012EC90 (-QueryInterface@CExplorerBrowser@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012ECA0 (-QueryInterface@CExplorerBrowser@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CExplorerBrowser::QueryInterface(CExplorerBrowser *this, const struct _GUID *a2, void **a3)
{
  return QISearch((char *)this - 16, &stru_18059BD50, a2, a3);
}
