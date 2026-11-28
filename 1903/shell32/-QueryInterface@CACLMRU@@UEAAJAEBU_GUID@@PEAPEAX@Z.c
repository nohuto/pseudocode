/*
 * XREFs of ?QueryInterface@CACLMRU@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F8DE0
 * Callers:
 *     ?QueryInterface@CACLMRU@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801202C0 (-QueryInterface@CACLMRU@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CACLMRU@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801202D0 (-QueryInterface@CACLMRU@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CACLMRU@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801202E0 (-QueryInterface@CACLMRU@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CACLMRU::QueryInterface(CACLMRU *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180577090, a2, a3);
}
