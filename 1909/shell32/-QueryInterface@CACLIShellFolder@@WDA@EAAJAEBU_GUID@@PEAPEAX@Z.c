/*
 * XREFs of ?QueryInterface@CACLIShellFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011DD70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CACLIShellFolder::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CACLIShellFolder::QueryInterface((CACLIShellFolder *)(a1 - 48), a2, a3);
}
