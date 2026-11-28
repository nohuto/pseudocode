/*
 * XREFs of ??0CStoreHandler@@QEAA@PEAUIAssociationElement@@@Z @ 0x18026B024
 * Callers:
 *     ??$Make@VCStoreHandler@@PEAUIAssociationElement@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCStoreHandler@@@12@$$QEAPEAUIAssociationElement@@@Z @ 0x18026A85C (--$Make@VCStoreHandler@@PEAUIAssociationElement@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCStoreHa.c)
 * Callees:
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionStateManager@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x1800321E0 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionStateManager.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CStoreHandler::CStoreHandler(CStoreHandler *this, IAssociationElement *pAssocElement)
{
  Microsoft::WRL::Details::ModuleBase *v4; // rcx

  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionStateManager>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionStateManager>((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionStateManager> *)this);
  v4 = Microsoft::WRL::Details::ModuleBase::module_;
  this->__vftable = (CStoreHandler_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAssocHandler>::`vftable';
  if ( v4 )
    v4->IncrementObjectCount(v4);
  this->__vftable = (CStoreHandler_vtbl *)CStoreHandler::`vftable';
  this->_spAssocElement.ptr_ = pAssocElement;
  if ( pAssocElement )
    pAssocElement->AddRef(pAssocElement);
  this->_spszHintAppDisplayName._pszStringData = 0LL;
  this->_spszHintAppDisplayName._cchStringData = 0LL;
  this->_spszHintAppDisplayName._cchStringDataCapacity = 0LL;
  this->_spszHintAppPackageFamilyName._pszStringData = 0LL;
  this->_spszHintAppPackageFamilyName._cchStringData = 0LL;
  this->_spszHintAppPackageFamilyName._cchStringDataCapacity = 0LL;
}
