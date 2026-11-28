/*
 * XREFs of ?QueryInterface@CExeDropTarget@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802C5720
 * Callers:
 *     ?QueryInterface@CExeDropTarget@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F1F10 (-QueryInterface@CExeDropTarget@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExeDropTarget@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F1F20 (-QueryInterface@CExeDropTarget@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CExeDropTarget::QueryInterface(CExeDropTarget *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180506E60, a2, a3);
}
