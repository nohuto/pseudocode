/*
 * XREFs of ?QueryInterface@CIDLDropTarget@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18032ECC0
 * Callers:
 *     ?QueryInterface@CMergedFldrDropTarget@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011CDB0 (-QueryInterface@CMergedFldrDropTarget@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CIDLDropTarget::QueryInterface(CIDLDropTarget *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180583250, a2, a3);
}
