/*
 * XREFs of ?QueryInterface@CProgressTimer@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18039D9A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CProgressTimer::QueryInterface(CProgressTimer *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180583990, a2, a3);
}
