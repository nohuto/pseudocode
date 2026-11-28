/*
 * XREFs of ?QueryInterface@CPropertyUI@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180395B40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPropertyUI::QueryInterface(CPropertyUI *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180580F20, a2, a3);
}
