/*
 * XREFs of ?QueryInterface@CIncludeInLibrary@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804C80B0
 * Callers:
 *     ?QueryInterface@CIncludeInLibrary@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012E240 (-QueryInterface@CIncludeInLibrary@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CIncludeInLibrary@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012E250 (-QueryInterface@CIncludeInLibrary@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CIncludeInLibrary::QueryInterface(CIncludeInLibrary *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CIncludeInLibrary::QueryInterface'::`2'::qit, a2, a3);
}
