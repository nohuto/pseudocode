/*
 * XREFs of ?QueryInterface@CExeDropTarget@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18000B610
 * Callers:
 *     ?QueryInterface@CExeDropTarget@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011E360 (-QueryInterface@CExeDropTarget@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExeDropTarget@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011E370 (-QueryInterface@CExeDropTarget@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CExeDropTarget::QueryInterface(CExeDropTarget *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180560AD0, a2, a3);
}
