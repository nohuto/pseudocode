/*
 * XREFs of ?QueryInterface@CSecurityEditor@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18022F400
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSecurityEditor::QueryInterface(CSecurityEditor *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180506330, a2, a3);
}
