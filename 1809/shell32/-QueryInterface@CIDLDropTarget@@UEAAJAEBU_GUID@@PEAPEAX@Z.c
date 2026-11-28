/*
 * XREFs of ?QueryInterface@CIDLDropTarget@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18010A700
 * Callers:
 *     ?QueryInterface@CMergedFldrDropTarget@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180126560 (-QueryInterface@CMergedFldrDropTarget@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CIDLDropTarget::QueryInterface(CIDLDropTarget *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180576638, a2, a3);
}
