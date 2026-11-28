/*
 * XREFs of ?_Initialize@CExtensionListItem@@AEAAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExtensionStateManager@@@Z @ 0x180487BA0
 * Callers:
 *     ?CreateInstance@CExtensionListItem@@SAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExtensionStateManager@@AEBU_GUID@@PEAPEAX@Z @ 0x180484EF0 (-CreateInstance@CExtensionListItem@@SAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExten.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExtensionListItem::_Initialize(
        CExtensionListItem *this,
        Windows::Foundation::IExtensionRegistration *pExtReg,
        IExtensionStateManager *pStateMgr)
{
  __int64 result; // rax
  Microsoft::WRL::ComPtr<ITaskService> v7; // [rsp+38h] [rbp+10h] BYREF

  result = pExtReg == 0LL ? 0x80004005 : 0;
  if ( pExtReg )
  {
    if ( this->_spExtReg.ptr_ != pExtReg )
    {
      v7.ptr_ = (ITaskService *)pExtReg;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v7);
      v7.ptr_ = (ITaskService *)this->_spExtReg.ptr_;
      this->_spExtReg.ptr_ = pExtReg;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
    }
    if ( this->_spStateMgr.ptr_ != pStateMgr )
    {
      if ( pStateMgr )
        pStateMgr->AddRef(pStateMgr);
      v7.ptr_ = (ITaskService *)this->_spStateMgr.ptr_;
      this->_spStateMgr.ptr_ = pStateMgr;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
    }
    this->_fIsDirty = 0;
    return ((__int64 (__fastcall *)(IExtensionStateManager *, CExtensionListItem *, EXTENSION_STATE *))pStateMgr->GetExtensionState)(
             pStateMgr,
             this,
             &this->_extState);
  }
  return result;
}
