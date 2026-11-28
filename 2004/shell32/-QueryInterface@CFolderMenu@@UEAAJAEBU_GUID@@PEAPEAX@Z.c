/*
 * XREFs of ?QueryInterface@CFolderMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803C5DF0
 * Callers:
 *     ?QueryInterface@CFolderMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180133360 (-QueryInterface@CFolderMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderMenu@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180133370 (-QueryInterface@CFolderMenu@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderMenu@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180133380 (-QueryInterface@CFolderMenu@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderMenu@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180133390 (-QueryInterface@CFolderMenu@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderMenu@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801333A0 (-QueryInterface@CFolderMenu@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFolderMenu::QueryInterface(CFolderMenu *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805AE330, a2, a3);
}
