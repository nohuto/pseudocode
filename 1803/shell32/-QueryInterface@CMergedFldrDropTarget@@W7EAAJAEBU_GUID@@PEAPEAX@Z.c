/*
 * XREFs of ?QueryInterface@CMergedFldrDropTarget@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F0200
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CMergedFldrDropTarget::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CIDLDropTarget::QueryInterface((CIDLDropTarget *)(a1 - 8), a2, a3);
}
