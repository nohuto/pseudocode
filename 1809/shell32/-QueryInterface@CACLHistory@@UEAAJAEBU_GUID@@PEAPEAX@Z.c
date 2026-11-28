/*
 * XREFs of ?QueryInterface@CACLHistory@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180107B30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CACLHistory::QueryInterface(CACLHistory *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180576470, a2, a3);
}
