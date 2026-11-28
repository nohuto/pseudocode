/*
 * XREFs of ?QueryInterface@COpenCommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180124BD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall COpenCommand::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return COpenCommand::QueryInterface((COpenCommand *)(a1 - 16), a2, a3);
}
