/*
 * XREFs of ?QueryInterface@CUserAssist@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800DA150
 * Callers:
 *     ?QueryInterface@CUserAssist@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180137690 (-QueryInterface@CUserAssist@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CUserAssist::QueryInterface(CUserAssist *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805A66D0, a2, a3);
}
