/*
 * XREFs of ?QueryInterface@CFolder2Shim@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180428FB0
 * Callers:
 *     ?QueryInterface@CFolder2Shim@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180135700 (-QueryInterface@CFolder2Shim@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFolder2Shim::QueryInterface(CFolder2Shim *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805AE730, a2, a3);
}
