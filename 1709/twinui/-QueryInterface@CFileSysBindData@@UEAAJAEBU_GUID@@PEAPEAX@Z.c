/*
 * XREFs of ?QueryInterface@CFileSysBindData@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18027C5B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFileSysBindData::QueryInterface(CFileSysBindData *this, const _GUID *riid, void **ppv)
{
  return QISearch(this, `CFileSysBindData::QueryInterface'::`2'::qit, riid, ppv);
}
