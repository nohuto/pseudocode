/*
 * XREFs of ?_OnDismissEvent@CHostedFlow@@AEAAJPEAUIPopupWindow@@@Z @ 0x18016B0A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180027C18 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CHostedFlow::_OnDismissEvent(CHostedFlow *this, IPopupWindow *__formal)
{
  int v3; // ebx
  Microsoft::WRL::ComPtr<IPopupBase> spTargetPopupBase; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo> spHostedFlyoutActivationInfo; // [rsp+40h] [rbp+18h] BYREF

  spHostedFlyoutActivationInfo.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spHostedFlyoutActivationInfo);
  v3 = AgileGitPtr::CopyLocal(
         &this->_gpActivationInfo,
         &GUID_d91c3051_7d72_4196_848a_3662d0d6d2d7,
         (void **)&spHostedFlyoutActivationInfo.ptr_);
  if ( v3 >= 0 )
  {
    spTargetPopupBase.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTargetPopupBase);
    v3 = AgileGitPtr::CopyLocal(
           &this->_gpTargetPopupBase,
           &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
           (void **)&spTargetPopupBase.ptr_);
    if ( v3 >= 0 )
    {
      v3 = spTargetPopupBase.ptr_->Destroy(spTargetPopupBase.ptr_);
      if ( v3 >= 0 )
      {
        v3 = this->_spBridgeWindow.ptr_->HideApplication(this->_spBridgeWindow.ptr_, ATT_IMMEDIATE);
        if ( v3 >= 0 )
          v3 = spHostedFlyoutActivationInfo.ptr_->OnWindowDismissed(spHostedFlyoutActivationInfo.ptr_);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTargetPopupBase);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spHostedFlyoutActivationInfo);
  return (unsigned int)v3;
}
