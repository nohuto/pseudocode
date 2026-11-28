/*
 * XREFs of ?QueryInterface@CFrameWorkItem@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18001E4B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFrameWorkItem::QueryInterface(CFrameWorkItem *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180568260, a2, a3);
}
