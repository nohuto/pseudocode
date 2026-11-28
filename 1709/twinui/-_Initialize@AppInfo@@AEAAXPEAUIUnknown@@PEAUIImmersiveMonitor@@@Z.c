/*
 * XREFs of ?_Initialize@AppInfo@@AEAAXPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z @ 0x1804B0160
 * Callers:
 *     ?Create@AppInfo@@SAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAPEAV1@@Z @ 0x1804AF814 (-Create@AppInfo@@SAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAPEAV1@@Z.c)
 * Callees:
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18008044C (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_InitAppStoreCheck@AppInfo@@AEAAXXZ @ 0x1804AFAE8 (-_InitAppStoreCheck@AppInfo@@AEAAXXZ.c)
 *     ?_InitContext@AppInfo@@AEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z @ 0x1804AFB2C (-_InitContext@AppInfo@@AEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z.c)
 *     ?_InitFromHWND@AppInfo@@AEAAJXZ @ 0x1804AFD3C (-_InitFromHWND@AppInfo@@AEAAJXZ.c)
 *     ?_InitFromShellItem@AppInfo@@AEAAXXZ @ 0x1804AFEF0 (-_InitFromShellItem@AppInfo@@AEAAXXZ.c)
 */

void __fastcall AppInfo::_Initialize(
        AppInfo *this,
        IUnknown *punkObjectSite,
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,IScrollButtonContainerHost> *pMonitor)
{
  CMarshaledInterface *p_spMarshalObjectSite; // rdi
  CMarshaledInterface::CMarshalStream *ptr; // rcx
  CMarshaledInterface::CMarshalStream *v8; // rcx
  MARSHAL_KIND v9; // [rsp+40h] [rbp+8h] BYREF
  IUnknown *v10; // [rsp+48h] [rbp+10h] BYREF

  p_spMarshalObjectSite = &this->_spMarshalObjectSite;
  v9 = MK_STRONG;
  v10 = punkObjectSite;
  ptr = this->_spMarshalObjectSite._spMarshal.ptr_;
  if ( ptr )
  {
    p_spMarshalObjectSite->_spMarshal.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v8 = p_spMarshalObjectSite->_spMarshal.ptr_;
  if ( p_spMarshalObjectSite->_spMarshal.ptr_ )
  {
    p_spMarshalObjectSite->_spMarshal.ptr_ = 0LL;
    v8->Release(v8);
  }
  if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
              &p_spMarshalObjectSite->_spMarshal.ptr_,
              &GUID_00000000_0000_0000_c000_000000000046,
              &v10,
              &v9) >= 0 )
  {
    AppInfo::_InitContext(this, punkObjectSite, pMonitor);
    if ( this->_context )
    {
      AppInfo::_InitFromHWND(this);
      if ( this->_spAppShellItem.ptr_ )
        AppInfo::_InitFromShellItem(this);
      AppInfo::_InitAppStoreCheck(this);
    }
  }
}
