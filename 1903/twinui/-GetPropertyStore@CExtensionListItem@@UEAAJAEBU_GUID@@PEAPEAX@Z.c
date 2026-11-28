/*
 * XREFs of ?GetPropertyStore@CExtensionListItem@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804269E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_EnsurePropertyStore@CExtensionListItem@@AEAAJXZ @ 0x180427EF0 (-_EnsurePropertyStore@CExtensionListItem@@AEAAJXZ.c)
 */

HRESULT __fastcall CExtensionListItem::GetPropertyStore(CExtensionListItem *this, const _GUID *riid, void **ppv)
{
  HRESULT result; // eax

  *ppv = 0LL;
  result = CExtensionListItem::_EnsurePropertyStore((CExtensionListItem *)((char *)this - 16));
  if ( result >= 0 )
    return this->_spExtReg.ptr_->QueryInterface(this->_spExtReg.ptr_, riid, ppv);
  return result;
}
