/*
 * XREFs of ?QueryInterface@CDefFolderMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180050BA0
 * Callers:
 *     ?QueryInterface@CDefFolderMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800EE5B0 (-QueryInterface@CDefFolderMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDefFolderMenu@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800EE5C0 (-QueryInterface@CDefFolderMenu@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDefFolderMenu@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800EE5D0 (-QueryInterface@CDefFolderMenu@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDefFolderMenu@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800EE5E0 (-QueryInterface@CDefFolderMenu@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDefFolderMenu@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800EE5F0 (-QueryInterface@CDefFolderMenu@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDefFolderMenu@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800EE600 (-QueryInterface@CDefFolderMenu@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDefFolderMenu@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800EE610 (-QueryInterface@CDefFolderMenu@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDefFolderMenu@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800EE620 (-QueryInterface@CDefFolderMenu@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDefFolderMenu@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800EE630 (-QueryInterface@CDefFolderMenu@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDefFolderMenu@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800EE640 (-QueryInterface@CDefFolderMenu@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDefFolderMenu@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800EE650 (-QueryInterface@CDefFolderMenu@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDefFolderMenu::QueryInterface(CDefFolderMenu *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CDefFolderMenu::QueryInterface'::`2'::qit, a2, a3);
}
