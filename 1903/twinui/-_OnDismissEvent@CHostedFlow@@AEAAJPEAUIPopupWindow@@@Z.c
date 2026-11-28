/*
 * XREFs of ?_OnDismissEvent@CHostedFlow@@AEAAJPEAUIPopupWindow@@@Z @ 0x18011BB90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180040410 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CHostedFlow::_OnDismissEvent(CHostedFlow *this, IPopupWindow *__formal)
{
  int v3; // ebx
  int v4; // eax
  IPopupBase *ptr; // rcx
  Microsoft::WRL::ComPtr<IPopupBase> spTargetPopupBase; // [rsp+30h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo> spHostedFlyoutActivationInfo; // [rsp+40h] [rbp+20h] BYREF

  spHostedFlyoutActivationInfo.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spHostedFlyoutActivationInfo);
  if ( this->_gpActivationInfo.m_agileRef.ptr_ )
  {
    v3 = Microsoft::WRL::AgileRef::InternalResolve(
           &this->_gpActivationInfo.m_agileRef,
           &GUID_d91c3051_7d72_4196_848a_3662d0d6d2d7,
           (void **)&spHostedFlyoutActivationInfo.ptr_);
  }
  else
  {
    spHostedFlyoutActivationInfo.ptr_ = 0LL;
    v3 = -2147024809;
  }
  if ( v3 >= 0 )
  {
    spTargetPopupBase.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spTargetPopupBase);
    if ( this->_gpTargetPopupBase.m_agileRef.ptr_ )
    {
      v4 = Microsoft::WRL::AgileRef::InternalResolve(
             &this->_gpTargetPopupBase.m_agileRef,
             &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
             (void **)&spTargetPopupBase.ptr_);
      ptr = spTargetPopupBase.ptr_;
      v3 = v4;
    }
    else
    {
      ptr = 0LL;
      v3 = -2147024809;
      spTargetPopupBase.ptr_ = 0LL;
    }
    if ( v3 >= 0 )
    {
      v3 = ptr->Destroy(ptr);
      if ( v3 >= 0 )
      {
        v3 = this->_spBridgeWindow.ptr_->HideApplication(this->_spBridgeWindow.ptr_, ATT_IMMEDIATE);
        if ( v3 >= 0 )
          v3 = spHostedFlyoutActivationInfo.ptr_->OnWindowDismissed(spHostedFlyoutActivationInfo.ptr_);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spTargetPopupBase);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spHostedFlyoutActivationInfo);
  return (unsigned int)v3;
}
