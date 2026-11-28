/*
 * XREFs of ?QueryInterface@CFSItemResources@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180443B80
 * Callers:
 *     ?QueryInterface@CFSItemResources@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180135B30 (-QueryInterface@CFSItemResources@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFSItemResources@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180135B40 (-QueryInterface@CFSItemResources@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFSItemResources::QueryInterface(CFSItemResources *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CFSItemResources::QueryInterface'::`2'::qit, a2, a3);
}
