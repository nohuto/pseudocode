/*
 * XREFs of ?QueryInterface@CFolderOptionsPsx@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804A5570
 * Callers:
 *     ?QueryInterface@CFolderOptionsPsx@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801238A0 (-QueryInterface@CFolderOptionsPsx@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderOptionsPsx@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801238B0 (-QueryInterface@CFolderOptionsPsx@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFolderOptionsPsx::QueryInterface(CFolderOptionsPsx *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180584600, a2, a3);
}
