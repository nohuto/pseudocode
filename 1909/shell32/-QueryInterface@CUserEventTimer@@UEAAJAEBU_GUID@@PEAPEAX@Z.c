/*
 * XREFs of ?QueryInterface@CUserEventTimer@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180377A90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CUserEventTimer::QueryInterface(CUserEventTimer *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180583720, a2, a3);
}
