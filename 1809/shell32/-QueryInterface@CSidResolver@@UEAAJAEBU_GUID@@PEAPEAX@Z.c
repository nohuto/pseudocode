/*
 * XREFs of ?QueryInterface@CSidResolver@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180277280
 * Callers:
 *     ?QueryInterface@CSidResolver@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180126510 (-QueryInterface@CSidResolver@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSidResolver::QueryInterface(CSidResolver *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_18056DB08, a2, a3);
}
