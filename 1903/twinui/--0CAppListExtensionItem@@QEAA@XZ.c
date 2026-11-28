/*
 * XREFs of ??0CAppListExtensionItem@@QEAA@XZ @ 0x180424EE0
 * Callers:
 *     ?CreateInstance@CAppListExtensionItem@@SAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z @ 0x180425C2C (-CreateInstance@CAppListExtensionItem@@SAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppLis.c)
 * Callees:
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionStateManager@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x1800321E0 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionStateManager.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0?$CCoTaskMemPtr@E@@QEAA@PEAE@Z @ 0x180132648 (--0-$CCoTaskMemPtr@E@@QEAA@PEAE@Z.c)
 */

void __fastcall CAppListExtensionItem::CAppListExtensionItem(CAppListExtensionItem *this)
{
  Microsoft::WRL::Details::ModuleBase *v2; // rcx
  int v3; // edx

  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionStateManager>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionStateManager>((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionStateManager> *)this);
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  this->__vftable = (CAppListExtensionItem_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAppListItem>::`vftable';
  if ( v2 )
    v2->IncrementObjectCount(v2);
  this->__vftable = (CAppListExtensionItem_vtbl *)CAppListExtensionItem::`vftable';
  this->_speli.ptr_ = 0LL;
  this->_spsi.ptr_ = 0LL;
  this->_spps.ptr_ = 0LL;
  CCoTaskMemPtr<unsigned char>::CCoTaskMemPtr<unsigned char>(&this->_rgSortKey, 0LL);
  this->_cbSortKey &= v3;
}
