/*
 * XREFs of ?UnsubscribeFromServices@CVirtualDesktopComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x180443DD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A71A0 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CVirtualDesktopComponent::UnsubscribeFromServices(
        CVirtualDesktopComponent *this,
        IServiceProvider *pServiceProvider)
{
  HRESULT v4; // eax
  HRESULT v5; // eax
  HRESULT v6; // eax
  HRESULT v7; // eax
  IVirtualDesktopManagerPrivate *ptr; // rcx
  HRESULT v9; // eax
  HRESULT v10; // eax
  void *v11; // rcx
  unsigned int v12; // edx
  HRESULT v13; // eax
  void *v14; // rcx
  unsigned int v15; // edx
  HRESULT v16; // eax
  void *v17; // rcx
  unsigned int v18; // edx
  void *retaddr; // [rsp+58h] [rbp+18h]
  Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService> spHolographicViewTransitionNotificationService; // [rsp+60h] [rbp+20h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive lock; // [rsp+70h] [rbp+30h] BYREF

  (*(void (__fastcall **)(_QWORD, Microsoft::WRL::Wrappers::Details::SyncLockExclusive *))(**(_QWORD **)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IMarshal> >::gap8
                                                                                         + 32LL))(
    *(_QWORD *)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IMarshal> >::gap8,
    &lock);
  v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)&this->gap18 + 152LL))(*(_QWORD *)&this->gap18, 0LL);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x113u,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
      v4);
  v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal> >::gap10
                                                 + 48LL))(
         *(_QWORD *)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal> >::gap10,
         0LL);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x114u,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
      v5);
  v6 = (HRESULT)this->_spLock.ptr_->AcquireShared(this->_spLock.ptr_, 0LL);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x115u,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
      v6);
  v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)&this->gap90 + 24LL))(*(_QWORD *)&this->gap90, 0LL);
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x116u,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
      v7);
  ((void (__fastcall *)(IVirtualDesktopWindowMoveManager *))this->_spVirtualDesktopWindowMoveManager.ptr_->SetViewInterfaces)(this->_spVirtualDesktopWindowMoveManager.ptr_);
  ptr = this->_spDesktopManager.ptr_;
  if ( ptr )
  {
    v9 = ptr->SwitchDesktop(ptr, 0LL);
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x11Bu,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
        v9);
  }
  if ( LODWORD(this->_spVirtualDesktopApi.ptr_) )
  {
    spHolographicViewTransitionNotificationService.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spHolographicViewTransitionNotificationService);
    v10 = pServiceProvider->QueryService(
            pServiceProvider,
            &GUID_af6eec2f_c097_4f4a_b536_3cb918550cb3,
            &GUID_af6eec2f_c097_4f4a_b536_3cb918550cb3,
            (void **)&spHolographicViewTransitionNotificationService);
    v11 = retaddr;
    if ( v10 >= 0 )
    {
      v10 = spHolographicViewTransitionNotificationService.ptr_->Unregister(
              spHolographicViewTransitionNotificationService.ptr_,
              (unsigned int)this->_spVirtualDesktopApi.ptr_);
      v11 = retaddr;
      if ( v10 >= 0 )
      {
LABEL_18:
        LODWORD(this->_spVirtualDesktopApi.ptr_) = 0;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spHolographicViewTransitionNotificationService);
        goto LABEL_19;
      }
      v12 = 291;
    }
    else
    {
      v12 = 289;
    }
    wil::details::in1diag3::_Log_Hr(v11, v12, "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp", v10);
    goto LABEL_18;
  }
LABEL_19:
  if ( !HIDWORD(this->_spVirtualDesktopApi.ptr_) )
    goto LABEL_26;
  spHolographicViewTransitionNotificationService.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spHolographicViewTransitionNotificationService);
  v13 = pServiceProvider->QueryService(
          pServiceProvider,
          &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
          &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
          (void **)&spHolographicViewTransitionNotificationService);
  v14 = retaddr;
  if ( v13 < 0 )
  {
    v15 = 299;
LABEL_24:
    wil::details::in1diag3::_Log_Hr(v14, v15, "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp", v13);
    goto LABEL_25;
  }
  v13 = ((__int64 (__fastcall *)(IHolographicViewTransitionNotificationService *, _QWORD))spHolographicViewTransitionNotificationService.ptr_->__vftable[2].QueryInterface)(
          spHolographicViewTransitionNotificationService.ptr_,
          HIDWORD(this->_spVirtualDesktopApi.ptr_));
  v14 = retaddr;
  if ( v13 < 0 )
  {
    v15 = 301;
    goto LABEL_24;
  }
LABEL_25:
  HIDWORD(this->_spVirtualDesktopApi.ptr_) = 0;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spHolographicViewTransitionNotificationService);
LABEL_26:
  if ( LODWORD(this->_spTabletModePolicy.ptr_) )
  {
    spHolographicViewTransitionNotificationService.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spHolographicViewTransitionNotificationService);
    v16 = pServiceProvider->QueryService(
            pServiceProvider,
            &GUID_5090de35_ed23_43be_9714_586c5041026a,
            &GUID_5090de35_ed23_43be_9714_586c5041026a,
            (void **)&spHolographicViewTransitionNotificationService);
    v17 = retaddr;
    if ( v16 >= 0 )
    {
      v16 = spHolographicViewTransitionNotificationService.ptr_->Unregister(
              spHolographicViewTransitionNotificationService.ptr_,
              (unsigned int)this->_spTabletModePolicy.ptr_);
      v17 = retaddr;
      if ( v16 >= 0 )
      {
LABEL_32:
        LODWORD(this->_spTabletModePolicy.ptr_) = 0;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spHolographicViewTransitionNotificationService);
        goto LABEL_33;
      }
      v18 = 311;
    }
    else
    {
      v18 = 309;
    }
    wil::details::in1diag3::_Log_Hr(v17, v18, "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp", v16);
    goto LABEL_32;
  }
LABEL_33:
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&lock);
  return 0LL;
}
