/*
 * XREFs of ?_OnDestroyEvent@CHostedFlow@@AEAAJPEAUIPopupWindow@@@Z @ 0x18011BAC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180040410 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Revoke@AgileGitPtr@@QEAAJXZ @ 0x1800B8B10 (-Revoke@AgileGitPtr@@QEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18011A0A4 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL.c)
 */

__int64 __fastcall CHostedFlow::_OnDestroyEvent(CHostedFlow *this, IPopupWindow *__formal)
{
  int v3; // eax
  Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo *ptr; // rcx
  int v5; // ebx
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo> spActivationInfo; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IHostedActionHandler> spHostedActionHandler; // [rsp+40h] [rbp+18h] BYREF

  spActivationInfo.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spActivationInfo);
  if ( this->_gpActivationInfo.m_agileRef.ptr_ )
  {
    v3 = Microsoft::WRL::AgileRef::InternalResolve(
           &this->_gpActivationInfo.m_agileRef,
           &GUID_d91c3051_7d72_4196_848a_3662d0d6d2d7,
           (void **)&spActivationInfo.ptr_);
    ptr = spActivationInfo.ptr_;
    v5 = v3;
  }
  else
  {
    ptr = 0LL;
    v5 = -2147024809;
    spActivationInfo.ptr_ = 0LL;
  }
  if ( v5 >= 0 )
  {
    v5 = ptr->OnWindowDestroyed(ptr);
    if ( v5 >= 0 )
    {
      spHostedActionHandler.ptr_ = 0LL;
      v5 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IHostedActionHandler>>>(
             &this->_wpHostedActionHandler,
             (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IHostedActionHandler> >)&spHostedActionHandler);
      if ( v5 >= 0 )
        v5 = spHostedActionHandler.ptr_->HostedFlowCompleted(spHostedActionHandler.ptr_, this->_dwCookie);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spHostedActionHandler);
    }
  }
  AgileGitPtr::Revoke((Windows::Internal::GitPtrSupportsAgile<Windows::UI::Notifications::IToastNotification> *)&this->_gpTargetPopupBase);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spActivationInfo);
  return (unsigned int)v5;
}
