/*
 * XREFs of ?QueryInterface@CIDLDropTarget@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800DC3A0
 * Callers:
 *     ?QueryInterface@CMergedFldrDropTarget@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F0200 (-QueryInterface@CMergedFldrDropTarget@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CIDLDropTarget::QueryInterface(CIDLDropTarget *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1804FC8D8, a2, a3);
}
