/*
 * XREFs of ?QueryInterface@CShellExecute@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180118EA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CShellExecute::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CShellExecute::QueryInterface((CShellExecute *)(a1 - 16), a2, a3);
}
