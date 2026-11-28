/*
 * XREFs of ?Initialize@CHostedApplicationActivationManager@@UEAAJAEBU_GUID@@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@@Z @ 0x18012FC80
 * Callers:
 *     ?InitializeForShellExperience@CHostedApplicationActivationManager@@UEAAJAEBU_GUID@@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@@Z @ 0x18012FE90 (-InitializeForShellExperience@CHostedApplicationActivationManager@@UEAAJAEBU_GUID@@PEAUHWND__@@W.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?HrCreateWorkerWindow@CImpWorkerWndProc@@IEAAJPEAUHWND__@@KKPEAUHMENU__@@@Z @ 0x18012FC2C (-HrCreateWorkerWindow@CImpWorkerWndProc@@IEAAJPEAUHWND__@@KKPEAUHMENU__@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CHostedApplicationActivationManager::Initialize(
        CHostedApplicationActivationManager *this,
        _GUID *clsidFrame,
        HWND__ *hwndOwner,
        unsigned int ssit,
        PLM_TASKCOMPLETION_CATEGORY_FLAGS taskCompletionCategory)
{
  HWND__ **p_hwndOwner; // r14
  int WorkerWindow; // ebx
  UINT v11; // eax
  __int64 v12; // rax
  bool v13; // bl
  GUID *v14; // rcx
  HRESULT v15; // eax
  Microsoft::WRL::ComPtr<IHostedApplicationBridgeWindow2> spBridgeFrame; // [rsp+30h] [rbp-10h] BYREF
  __int64 v18; // [rsp+38h] [rbp-8h]
  void *retaddr; // [rsp+68h] [rbp+28h]
  Microsoft::WRL::ComPtr<IHostedApplicationTaskCompletion> spFrame; // [rsp+70h] [rbp+30h] BYREF

  v18 = -2LL;
  p_hwndOwner = &this->_hwndOwner;
  if ( this->_hwndOwner )
  {
    return (unsigned int)-2147418113;
  }
  else
  {
    WorkerWindow = CImpWorkerWndProc::HrCreateWorkerWindow(
                     (CImpWorkerWndProc *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,ICoreWindowFactoryPriv,IServiceProvider,IObjectWithWindow>,
                     (HWND__ *)clsidFrame,
                     (unsigned int)hwndOwner,
                     ssit);
    if ( WorkerWindow >= 0 )
    {
      v11 = RegisterWindowMessageW(L"CoreWindowFirstActivated");
      ChangeWindowMessageFilterEx(
        (HWND)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,IInspectable,CWRLObjectWithSite,IHostedApplicationActivationManager,IHostedApplicationActivationManager2,Microsoft::WRL::ChainInterfaces<IHostedApplicationActivationManagerPrivateCallbacks,ISplashScreen,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,ICoreWindowFactoryPriv,IServiceProvider,IObjectWithWindow>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IInspectable,CWRLObjectWithSite,IHostedApplicationActivationManager,IHostedApplicationActivationManager2,Microsoft::WRL::ChainInterfaces<IHostedApplicationActivationManagerPrivateCallbacks,ISplashScreen,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,ICoreWindowFactoryPriv,IServiceProvider,IObjectWithWindow>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,IInspectable,IWeakReferenceSource,CWRLObjectWithSite,IHostedApplicationActivationManager,IHostedApplicationActivationManager2,Microsoft::WRL::ChainInterfaces<IHostedApplicationActivationManagerPrivateCallbacks,ISplashScreen,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,ICoreWindowFactoryPriv,IServiceProvider,IObjectWithWindow>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,CWRLObjectWithSite,IHostedApplicationActivationManager,IHostedApplicationActivationManager2,Microsoft::WRL::ChainInterfaces<IHostedApplicationActivationManagerPrivateCallbacks,ISplashScreen,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,ICoreWindowFactoryPriv,IServiceProvider,IObjectWithWindow>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IHostedApplicationActivationManager,IHostedApplicationActivationManager2,Microsoft::WRL::ChainInterfaces<IHostedApplicationActivationManagerPrivateCallbacks,ISplashScreen,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,ICoreWindowFactoryPriv,IServiceProvider,IObjectWithWindow>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IHostedApplicationActivationManager,IHostedApplicationActivationManager2,Microsoft::WRL::ChainInterfaces<IHostedApplicationActivationManagerPrivateCallbacks,ISplashScreen,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,ICoreWindowFactoryPriv,IServiceProvider,IObjectWithWindow>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IHostedApplicationActivationManager,IHostedApplicationActivationManager2,Microsoft::WRL::ChainInterfaces<IHostedApplicationActivationManagerPrivateCallbacks,ISplashScreen,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,ICoreWindowFactoryPriv,IServiceProvider,IObjectWithWindow> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IHostedApplicationActivationManager,IHostedApplicationActivationManager2,Microsoft::WRL::ChainInterfaces<IHostedApplicationActivationManagerPrivateCallbacks,ISplashScreen,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,ICoreWindowFactoryPriv,IServiceProvider,IObjectWithWindow>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IHostedApplicationActivationManager2,Microsoft::WRL::ChainInterfaces<IHostedApplicationActivationManagerPrivateCallbacks,ISplashScreen,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,ICoreWindowFactoryPriv,IServiceProvider,IObjectWithWindow>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::ChainInterfaces<IHostedApplicationActivationManagerPrivateCallbacks,ISplashScreen,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,ICoreWindowFactoryPriv,IServiceProvider,IObjectWithWindow>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,ICoreWindowFactoryPriv,IServiceProvider,IObjectWithWindow>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IServiceProvider,IObjectWithWindow>::IServiceProvider::IUnknown::__vftable,
        v11,
        1u,
        0LL);
      spFrame.ptr_ = 0LL;
      v12 = *(_QWORD *)&clsidFrame->Data1 - *(_QWORD *)&GUID_NULL.Data1;
      if ( *(_QWORD *)&clsidFrame->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
        v12 = *(_QWORD *)clsidFrame->Data4 - *(_QWORD *)GUID_NULL.Data4;
      v13 = v12 == 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spFrame);
      v14 = &CLSID_HostedApplicationBridgeWindow;
      if ( !v13 )
        v14 = clsidFrame;
      WorkerWindow = CoCreateInstance(v14, 0LL, 1u, &GUID_e0664d9b_649c_4b08_91f1_f2d006cd668a, (LPVOID *)&spFrame.ptr_);
      if ( WorkerWindow >= 0 )
      {
        WorkerWindow = spFrame.ptr_->SetTaskCompletionCategory(spFrame.ptr_, taskCompletionCategory);
        if ( WorkerWindow >= 0 )
        {
          if ( BYTE3(this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,IInspectable,CWRLObjectWithSite,IHostedApplicationActivationManager,IHostedApplicationActivationManager2,Microsoft::WRL::ChainInterfaces<IHostedApplicationActivationManagerPrivateCallbacks,ISplashScreen,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,ICoreWindowFactoryPriv,IServiceProvider,IObjectWithWindow>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IInspectable,CWRLObjectWithSite,IHostedApplicationActivationManager,IHostedApplicationActivationManager2,Microsoft::WRL::ChainInterfaces<IHostedApplicationActivationManagerPrivateCallbacks,ISplashScreen,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,ICoreWindowFactoryPriv,IServiceProvider,IObjectWithWindow>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,IInspectable,IWeakReferenceSource,CWRLObjectWithSite,IHostedApplicationActivationManager,IHostedApplicationActivationManager2,Microsoft::WRL::ChainInterfaces<IHostedApplicationActivationManagerPrivateCallbacks,ISplashScreen,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,ICoreWindowFactoryPriv,IServiceProvider,IObjectWithWindow>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,CWRLObjectWithSite,IHostedApplicationActivationManager,IHostedApplicationActivationManager2,Microsoft::WRL::ChainInterfaces<IHostedApplicationActivationManagerPrivateCallbacks,ISplashScreen,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,ICoreWindowFactoryPriv,IServiceProvider,IObjectWithWindow>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IHostedApplicationActivationManager,IHostedApplicationActivationManager2,Microsoft::WRL::ChainInterfaces<IHostedApplicationActivationManagerPrivateCallbacks,ISplashScreen,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,ICoreWindowFactoryPriv,IServiceProvider,IObjectWithWindow>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IHostedApplicationActivationManager,IHostedApplicationActivationManager2,Microsoft::WRL::ChainInterfaces<IHostedApplicationActivationManagerPrivateCallbacks,ISplashScreen,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,ICoreWindowFactoryPriv,IServiceProvider,IObjectWithWindow>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IHostedApplicationActivationManager,IHostedApplicationActivationManager2,Microsoft::WRL::ChainInterfaces<IHostedApplicationActivationManagerPrivateCallbacks,ISplashScreen,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,ICoreWindowFactoryPriv,IServiceProvider,IObjectWithWindow> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IHostedApplicationActivationManager,IHostedApplicationActivationManager2,Microsoft::WRL::ChainInterfaces<IHostedApplicationActivationManagerPrivateCallbacks,ISplashScreen,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,ICoreWindowFactoryPriv,IServiceProvider,IObjectWithWindow>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IHostedApplicationActivationManager2,Microsoft::WRL::ChainInterfaces<IHostedApplicationActivationManagerPrivateCallbacks,ISplashScreen,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,ICoreWindowFactoryPriv,IServiceProvider,IObjectWithWindow>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::ChainInterfaces<IHostedApplicationActivationManagerPrivateCallbacks,ISplashScreen,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,ICoreWindowFactoryPriv,IServiceProvider,IObjectWithWindow>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,ICoreWindowFactoryPriv,IServiceProvider,IObjectWithWindow>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IServiceProvider,IObjectWithWindow>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IObjectWithWindow>::IObjectWithWindow::IUnknown::__vftable) )
          {
            spBridgeFrame.ptr_ = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spBridgeFrame);
            v15 = spFrame.ptr_->QueryInterface(
                    spFrame.ptr_,
                    &GUID_3c653a1b_2d85_443d_8f03_765d71dac88b,
                    (void **)&spBridgeFrame);
            if ( v15 >= 0 )
              spBridgeFrame.ptr_->DisableSplashScreen(spBridgeFrame.ptr_);
            else
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                0x5Eu,
                "shell\\twinui\\applicationhost\\applicationhost.cpp",
                v15);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spBridgeFrame);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)p_hwndOwner);
          WorkerWindow = spFrame.ptr_->QueryInterface(
                           spFrame.ptr_,
                           &GUID_c51aa552_551f_47ae_a3f0_f89ce01b0f67,
                           (void **)p_hwndOwner);
          if ( WorkerWindow >= 0 )
          {
            *(_GUID *)((char *)&this->m_activationContextLock.m_lock.Ptr + 4) = *clsidFrame;
            *(_QWORD *)&this->_fAppWindowActivated = hwndOwner;
            this->_rcPosition.right = ssit;
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spFrame);
    }
  }
  return (unsigned int)WorkerWindow;
}
