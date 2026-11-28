/*
 * XREFs of ?GetShellItem@CAppListExtensionItem@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180426A40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppListExtensionItem::GetShellItem(CAppListExtensionItem *this, const _GUID *riid, void **ppv)
{
  return ((__int64 (__fastcall *)(IShellItem2 *, const _GUID *, void **))this->_spsi.ptr_->QueryInterface)(
           this->_spsi.ptr_,
           riid,
           ppv);
}
