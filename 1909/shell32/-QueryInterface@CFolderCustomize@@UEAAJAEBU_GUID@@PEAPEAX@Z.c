/*
 * XREFs of ?QueryInterface@CFolderCustomize@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18024F640
 * Callers:
 *     ?QueryInterface@CFolderCustomize@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011AD40 (-QueryInterface@CFolderCustomize@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFolderCustomize::QueryInterface(CFolderCustomize *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180582250, a2, a3);
}
