/*
 * XREFs of ?_InitializeRunningShares@FlowUIBase@@IEAAJXZ @ 0x1803A722C
 * Callers:
 *     ?InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z @ 0x1803A4C80 (-InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnkn.c)
 *     ?_ShowRunningShares@FlowUIBase@@MEAAXKAEBU_GUID@@@Z @ 0x1803A7810 (-_ShowRunningShares@FlowUIBase@@MEAAXKAEBU_GUID@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCRunningShareSink@@PEAVCSafeElementProxy@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCRunningShareSink@@@12@$$QEAPEAVCSafeElementProxy@@@Z @ 0x1803A372C (--$Make@VCRunningShareSink@@PEAVCSafeElementProxy@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCRunni.c)
 *     ?_EnsureInitializedProxy@?$CElementWithProxy@VElement@DirectUI@@@@IEAAJXZ @ 0x1803A7040 (-_EnsureInitializedProxy@-$CElementWithProxy@VElement@DirectUI@@@@IEAAJXZ.c)
 */

__int64 __fastcall FlowUIBase::_InitializeRunningShares(FlowUIBase *this)
{
  HRESULT Instance; // ebx
  IServiceProvider *ptr; // rbx
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> *v4; // rax
  CRunningShareSink *v5; // rcx
  IImmersiveWindowManager *v6; // rax
  CRunningShareSink *v7; // rdx
  Microsoft::WRL::ComPtr<IServiceProvider> spServiceProvider; // [rsp+58h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v10; // [rsp+60h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<CRunningShareSink> result; // [rsp+68h] [rbp+38h] BYREF

  spServiceProvider.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spServiceProvider);
  Instance = CoCreateInstance(
               &CLSID_ImmersiveShell,
               0LL,
               0x404u,
               &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
               (LPVOID *)&spServiceProvider.ptr_);
  if ( Instance >= 0 )
  {
    ptr = spServiceProvider.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spRunningShareMgr);
    Instance = ptr->QueryService(
                 ptr,
                 (const _GUID *)&SID_RunningShareManager,
                 &GUID_9c3b7f41_b036_42d5_8634_e7da8b1bc329,
                 (void **)&this->_spRunningShareMgr.ptr_);
    if ( Instance >= 0 )
    {
      Instance = CElementWithProxy<DirectUI::Element>::_EnsureInitializedProxy(this);
      if ( Instance >= 0 )
      {
        v10.ptr_ = (IImmersiveWindowManager *)this->_pProxy;
        v4 = (Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)Microsoft::WRL::Details::Make<CRunningShareSink,CSafeElementProxy *>(
                                                                  &result,
                                                                  (CSafeElementProxy **)&v10);
        v5 = 0LL;
        if ( &v10 != v4 )
        {
          v5 = (CRunningShareSink *)v4->ptr_;
          v4->ptr_ = 0LL;
        }
        v6 = (IImmersiveWindowManager *)this->_spRunningShareSink.ptr_;
        this->_spRunningShareSink.ptr_ = v5;
        v10.ptr_ = v6;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&result);
        v7 = this->_spRunningShareSink.ptr_;
        if ( v7 )
          Instance = this->_spRunningShareMgr.ptr_->RegisterSink(
                       this->_spRunningShareMgr.ptr_,
                       v7,
                       SST_UI,
                       this->_uxSurface,
                       &this->_dwRunningShareSinkCookie);
        else
          Instance = -2147024882;
      }
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spServiceProvider);
  return (unsigned int)Instance;
}
