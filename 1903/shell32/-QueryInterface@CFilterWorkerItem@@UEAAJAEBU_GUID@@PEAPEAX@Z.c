/*
 * XREFs of ?QueryInterface@CFilterWorkerItem@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180308E70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFilterWorkerItem::QueryInterface(CFilterWorkerItem *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180582ED0, a2, a3);
}
