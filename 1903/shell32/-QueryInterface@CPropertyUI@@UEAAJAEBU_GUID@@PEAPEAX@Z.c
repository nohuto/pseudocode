/*
 * XREFs of ?QueryInterface@CPropertyUI@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180394150
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPropertyUI::QueryInterface(CPropertyUI *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805838D0, a2, a3);
}
