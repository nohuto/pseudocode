/*
 * XREFs of ?QueryInterface@CFadeTask@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180512310
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFadeTask::QueryInterface(CFadeTask *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180566B68, a2, a3);
}
