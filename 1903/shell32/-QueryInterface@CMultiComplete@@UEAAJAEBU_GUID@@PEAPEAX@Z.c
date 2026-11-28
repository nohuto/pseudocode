/*
 * XREFs of ?QueryInterface@CMultiComplete@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180455F50
 * Callers:
 *     ?QueryInterface@CMultiComplete@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801232C0 (-QueryInterface@CMultiComplete@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CMultiComplete::QueryInterface(CMultiComplete *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180584000, a2, a3);
}
