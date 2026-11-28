/*
 * XREFs of ?QueryInterface@CMultiComplete@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803E6730
 * Callers:
 *     ?QueryInterface@CMultiComplete@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F6910 (-QueryInterface@CMultiComplete@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CMultiComplete::QueryInterface(CMultiComplete *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180507DB0, a2, a3);
}
