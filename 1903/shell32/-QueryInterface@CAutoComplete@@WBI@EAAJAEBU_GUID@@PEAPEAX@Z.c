/*
 * XREFs of ?QueryInterface@CAutoComplete@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011FC30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAutoComplete::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CAutoComplete::QueryInterface((CAutoComplete *)(a1 - 24), a2, a3);
}
