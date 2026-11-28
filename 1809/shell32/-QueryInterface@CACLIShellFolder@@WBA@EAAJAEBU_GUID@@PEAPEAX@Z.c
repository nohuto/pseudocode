/*
 * XREFs of ?QueryInterface@CACLIShellFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180128070
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CACLIShellFolder::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CACLIShellFolder::QueryInterface((CACLIShellFolder *)(a1 - 16), a2, a3);
}
