/*
 * XREFs of ?QueryInterface@CUserAssist@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180023E40
 * Callers:
 *     ?QueryInterface@CUserAssist@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F8110 (-QueryInterface@CUserAssist@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CUserAssist::QueryInterface(CUserAssist *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1804F8780, a2, a3);
}
