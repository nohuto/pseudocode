/*
 * XREFs of ?QueryInterface@CMultiComplete@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180453F40
 * Callers:
 *     ?QueryInterface@CMultiComplete@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012CB00 (-QueryInterface@CMultiComplete@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CMultiComplete::QueryInterface(CMultiComplete *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180581650, a2, a3);
}
