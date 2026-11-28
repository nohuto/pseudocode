/*
 * XREFs of ?QueryInterface@CBaseShellFolderViewCB@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F1CD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CBaseShellFolderViewCB::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CSharePointViewFVCB::QueryInterface((CSharePointViewFVCB *)(a1 - 8), a2, a3);
}
