/*
 * XREFs of ?_Initialize@CExtensionListItem@@AEAAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExtensionStateManager@@@Z @ 0x180428C98
 * Callers:
 *     ?CreateInstance@CExtensionListItem@@SAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExtensionStateManager@@AEBU_GUID@@PEAPEAX@Z @ 0x180425E74 (-CreateInstance@CExtensionListItem@@SAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExten.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExtensionListItem::_Initialize(
        CExtensionListItem *this,
        Windows::Foundation::IExtensionRegistration *pExtReg,
        IExtensionStateManager *pStateMgr)
{
  IExtensionStateManager *ptr; // rax
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v8; // [rsp+38h] [rbp+10h] BYREF

  if ( !pExtReg )
    return 2147500037LL;
  if ( this->_spExtReg.ptr_ != pExtReg )
  {
    v8.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)pExtReg;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v8);
    v8.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)this->_spExtReg.ptr_;
    this->_spExtReg.ptr_ = pExtReg;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v8);
  }
  ptr = this->_spStateMgr.ptr_;
  if ( ptr != pStateMgr )
  {
    if ( pStateMgr )
    {
      pStateMgr->AddRef(pStateMgr);
      ptr = this->_spStateMgr.ptr_;
    }
    v8.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)ptr;
    this->_spStateMgr.ptr_ = pStateMgr;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v8);
  }
  this->_fIsDirty = 0;
  return ((__int64 (__fastcall *)(IExtensionStateManager *, CExtensionListItem *, EXTENSION_STATE *))pStateMgr->GetExtensionState)(
           pStateMgr,
           this,
           &this->_extState);
}
