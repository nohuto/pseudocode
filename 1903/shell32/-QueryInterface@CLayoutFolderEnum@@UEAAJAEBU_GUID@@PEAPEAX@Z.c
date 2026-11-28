/*
 * XREFs of ?QueryInterface@CLayoutFolderEnum@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802C8CB0
 * Callers:
 *     ?QueryInterface@CLayoutFolderEnum@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011D850 (-QueryInterface@CLayoutFolderEnum@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CLayoutFolderEnum::QueryInterface(CLayoutFolderEnum *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805827D0, a2, a3);
}
