/*
 * XREFs of ?QueryInterface@CDefFolderMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18003F960
 * Callers:
 *     ?QueryInterface@CDefFolderMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011ABD0 (-QueryInterface@CDefFolderMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDefFolderMenu@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011ABE0 (-QueryInterface@CDefFolderMenu@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDefFolderMenu@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011ABF0 (-QueryInterface@CDefFolderMenu@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDefFolderMenu@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011AC00 (-QueryInterface@CDefFolderMenu@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDefFolderMenu@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011AC10 (-QueryInterface@CDefFolderMenu@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDefFolderMenu@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011AC20 (-QueryInterface@CDefFolderMenu@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDefFolderMenu@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011AC30 (-QueryInterface@CDefFolderMenu@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDefFolderMenu@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011AC40 (-QueryInterface@CDefFolderMenu@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDefFolderMenu@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011AC50 (-QueryInterface@CDefFolderMenu@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDefFolderMenu@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011AC60 (-QueryInterface@CDefFolderMenu@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDefFolderMenu@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011AC70 (-QueryInterface@CDefFolderMenu@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDefFolderMenu::QueryInterface(CDefFolderMenu *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CDefFolderMenu::QueryInterface'::`2'::qit, a2, a3);
}
