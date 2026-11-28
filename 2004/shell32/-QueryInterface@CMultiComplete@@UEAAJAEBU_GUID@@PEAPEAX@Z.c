/*
 * XREFs of ?QueryInterface@CMultiComplete@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18047C4F0
 * Callers:
 *     ?QueryInterface@CMultiComplete@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180136020 (-QueryInterface@CMultiComplete@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CMultiComplete::QueryInterface(CMultiComplete *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805AEAF0, a2, a3);
}
