/*
 * XREFs of ?OnWindowHosted@CDataTransferBrokerCallbacks@@UEAAXPEAUHWND__@@@Z @ 0x18038A0F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIApplicationViewChangeListener@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180030230 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIApplicationView.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180040410 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     McTemplateU0q @ 0x180087064 (McTemplateU0q.c)
 *     ?Revoke@AgileGitPtr@@QEAAJXZ @ 0x1800B8B10 (-Revoke@AgileGitPtr@@QEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IPopupEventHandler::_)(IPopupWindow__)_::DelegateInvokeHelper_IPopupEventHandler__lambda_17c24bfbcff896eb947fa83c08d09470___1_IPopupWindow_____lambda_17c24bfbcff896eb947fa83c08d09470___ @ 0x180388148 (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__cd_ea_180388148.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IPopupEventHandler::_)(IPopupWindow__)_::DelegateInvokeHelper_IPopupEventHandler__lambda_3b9df8745451fca8351f5da3c37d5184___1_IPopupWindow_____lambda_3b9df8745451fca8351f5da3c37d5184___ @ 0x1803881D8 (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__cd_ea_1803881D8.c)
 *     ?AddRunningShareEntry@@YAJAEBU_GUID@@PEAUSHARING_ACTIVATION_INFO@@KKPEAUHWND__@@$$QEAVAgileGitPtr@@33@Z @ 0x180388D80 (-AddRunningShareEntry@@YAJAEBU_GUID@@PEAUSHARING_ACTIVATION_INFO@@KKPEAUHWND__@@$$QEAVAgileGitPt.c)
 *     ?GuidRepA@@YAPEADAEBU_GUID@@@Z @ 0x180389E3C (-GuidRepA@@YAPEADAEBU_GUID@@@Z.c)
 *     WPP_SF_qqs @ 0x18038B7F0 (WPP_SF_qqs.c)
 */

void __fastcall CDataTransferBrokerCallbacks::OnWindowHosted(CDataTransferBrokerCallbacks *this, HWND hwndTarget)
{
  ICallingProcessInfo *ptr; // rbx
  int v5; // eax
  IPopupBase *v6; // rbx
  int v7; // esi
  _GUID *p_pszPackageId; // rbx
  _GUID v9; // xmm6
  IImmersiveWindowManager **v10; // rax
  IImmersiveWindowManager *v11; // rbx
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ILambda> *v12; // rcx
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::DelegateArgTraits<long (__cdecl IPopupEventHandler::*)(IPopupWindow *)>::DelegateInvokeHelper<IPopupEventHandler,<lambda_17c24bfbcff896eb947fa83c08d09470>,-1,IPopupWindow *> > *v13; // rax
  IPopupEventHandler *v14; // rbx
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ILambda> *v15; // rcx
  const char *v16; // rax
  unsigned __int16 v17; // dx
  const _GUID *v18; // r8
  Microsoft::WRL::ComPtr<IServiceProvider> spServiceProvider; // [rsp+48h] [rbp-19h] BYREF
  Microsoft::WRL::ComPtr<ICallingProcessInfo> ppv; // [rsp+50h] [rbp-11h] BYREF
  Microsoft::WRL::ComPtr<IPopupEventHandler> spDestroyHandler; // [rsp+58h] [rbp-9h] BYREF
  Microsoft::WRL::ComPtr<IPopupEventHandler> spDismissHandler; // [rsp+60h] [rbp-1h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v23; // [rsp+68h] [rbp+7h] BYREF
  CDataTransferBrokerCallbacks::OnWindowHosted::__l17::<lambda_3b9df8745451fca8351f5da3c37d5184> v24; // [rsp+70h] [rbp+Fh] BYREF
  unsigned int dwTargetPID; // [rsp+D8h] [rbp+77h] BYREF
  Microsoft::WRL::ComPtr<IPopupBase> spTargetPopupWindow; // [rsp+E0h] [rbp+7Fh] BYREF

  GetWindowThreadProcessId(hwndTarget, &dwTargetPID);
  if ( dwTargetPID )
  {
    ppv.ptr_ = 0LL;
    HIDWORD(this->_lock.DebugInfo) = dwTargetPID;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ppv);
    if ( CoCreateInstance(
           &CLSID_ImmersiveShell,
           0LL,
           0x404u,
           &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
           (LPVOID *)&ppv.ptr_) >= 0 )
    {
      spServiceProvider.ptr_ = 0LL;
      ptr = ppv.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spServiceProvider);
      if ( ((int (__fastcall *)(ICallingProcessInfo *, SID *, GUID *, Microsoft::WRL::ComPtr<IServiceProvider> *))ptr->OpenCallerProcessHandle)(
             ptr,
             &SID_RunningShareManager,
             &GUID_9c3b7f41_b036_42d5_8634_e7da8b1bc329,
             &spServiceProvider) >= 0 )
      {
        spTargetPopupWindow.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spTargetPopupWindow);
        if ( *(_QWORD *)&this->_sharingActivationInfo.nIconResId )
        {
          v5 = Microsoft::WRL::AgileRef::InternalResolve(
                 (Microsoft::WRL::AgileRef *)&this->_sharingActivationInfo.nIconResId,
                 &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
                 (void **)&spTargetPopupWindow.ptr_);
          v6 = spTargetPopupWindow.ptr_;
          v7 = v5;
        }
        else
        {
          v6 = 0LL;
          v7 = -2147024809;
          spTargetPopupWindow.ptr_ = 0LL;
        }
        if ( v7 >= 0 )
        {
          if ( (IPopupBase *)this->_newTarget.gpTargetFrameWindow.m_agileRef.ptr_ != v6 )
          {
            spDestroyHandler.ptr_ = (IPopupEventHandler *)v6;
            Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spDestroyHandler);
            spDestroyHandler.ptr_ = (IPopupEventHandler *)this->_newTarget.gpTargetFrameWindow.m_agileRef.ptr_;
            this->_newTarget.gpTargetFrameWindow.m_agileRef.ptr_ = (IAgileReference *)v6;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDestroyHandler);
          }
          p_pszPackageId = (_GUID *)&this->_sharingActivationInfo.pszPackageId;
          v7 = AddRunningShareEntry(
                 (const _GUID *)&this->_sharingActivationInfo.pszPackageId,
                 (SHARING_ACTIVATION_INFO *)&this->_lock.LockCount,
                 (unsigned int)this->_lock.DebugInfo,
                 dwTargetPID,
                 hwndTarget,
                 (AgileGitPtr *)&this->_sharingActivationInfo.nIconResId,
                 (AgileGitPtr *)&this->_sharingActivationInfo.itemDescriptor,
                 (AgileGitPtr *)&this->_sharingActivationInfo.itemDescriptor.pszDescription);
          if ( v7 >= 0 )
          {
            v24.spRunningShareManager.ptr_ = (IRunningShareManager *)spServiceProvider.ptr_;
            v9 = *p_pszPackageId;
            v24.guidCallback = *p_pszPackageId;
            if ( spServiceProvider.ptr_ )
              spServiceProvider.ptr_->AddRef(spServiceProvider.ptr_);
            v10 = (IImmersiveWindowManager **)Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IPopupEventHandler::___IPopupWindow____::DelegateInvokeHelper_IPopupEventHandler__lambda_3b9df8745451fca8351f5da3c37d5184___1_IPopupWindow_____lambda_3b9df8745451fca8351f5da3c37d5184___(
                                                (Microsoft::WRL::ComPtr<Microsoft::WRL::Details::DelegateArgTraits<long (__cdecl IPopupEventHandler::*)(IPopupWindow *)>::DelegateInvokeHelper<IPopupEventHandler,<lambda_3b9df8745451fca8351f5da3c37d5184>,-1,IPopupWindow *> > *)&spDestroyHandler,
                                                &v24);
            v11 = *v10;
            *v10 = 0LL;
            v12 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ILambda> *)spDestroyHandler.ptr_;
            v23.ptr_ = v11;
            if ( spDestroyHandler.ptr_ )
            {
              spDestroyHandler.ptr_ = 0LL;
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IApplicationViewChangeListener>::Release(v12);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v24.spRunningShareManager);
            if ( v11 )
              spTargetPopupWindow.ptr_->put_DismissEvent(spTargetPopupWindow.ptr_, (IPopupEventHandler *)v11);
            v24.spRunningShareManager.ptr_ = (IRunningShareManager *)spServiceProvider.ptr_;
            v24.guidCallback = v9;
            if ( spServiceProvider.ptr_ )
              spServiceProvider.ptr_->AddRef(spServiceProvider.ptr_);
            v13 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IPopupEventHandler::___IPopupWindow____::DelegateInvokeHelper_IPopupEventHandler__lambda_17c24bfbcff896eb947fa83c08d09470___1_IPopupWindow_____lambda_17c24bfbcff896eb947fa83c08d09470___(
                    (Microsoft::WRL::ComPtr<Microsoft::WRL::Details::DelegateArgTraits<long (__cdecl IPopupEventHandler::*)(IPopupWindow *)>::DelegateInvokeHelper<IPopupEventHandler,<lambda_17c24bfbcff896eb947fa83c08d09470>,-1,IPopupWindow *> > *)&spDestroyHandler,
                    (CDataTransferBrokerCallbacks::OnWindowHosted::__l17::<lambda_17c24bfbcff896eb947fa83c08d09470> *)&v24);
            v14 = v13->ptr_;
            v13->ptr_ = 0LL;
            v15 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ILambda> *)spDestroyHandler.ptr_;
            spDismissHandler.ptr_ = v14;
            if ( spDestroyHandler.ptr_ )
            {
              spDestroyHandler.ptr_ = 0LL;
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IApplicationViewChangeListener>::Release(v15);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v24.spRunningShareManager);
            if ( v14 )
              spTargetPopupWindow.ptr_->put_DestroyEvent(spTargetPopupWindow.ptr_, v14);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDismissHandler);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
          }
        }
        if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
          McTemplateU0q(
            &MICROSOFT_TWINUI_PUBLISHER_Context,
            &SharingManager_ActivateTarget_Stop,
            (const _GUID *)(unsigned int)v7);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spTargetPopupWindow);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spServiceProvider);
    }
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      v16 = GuidRepA((const _GUID *)&this->_sharingActivationInfo.pszPackageId);
      WPP_SF_qqs(*((_QWORD *)WPP_GLOBAL_Control + 12), v17, v18, &this[-1]._newTarget.gpThreadRefTaker, hwndTarget, v16);
    }
    *(GUID *)&this->_sharingActivationInfo.pszPackageId = GUID_NULL;
    AgileGitPtr::Revoke((Windows::Internal::GitPtrSupportsAgile<Windows::UI::Notifications::IToastNotification> *)&this->_sharingActivationInfo.nIconResId);
    AgileGitPtr::Revoke((Windows::Internal::GitPtrSupportsAgile<Windows::UI::Notifications::IToastNotification> *)&this->_sharingActivationInfo.itemDescriptor);
    AgileGitPtr::Revoke((Windows::Internal::GitPtrSupportsAgile<Windows::UI::Notifications::IToastNotification> *)&this->_sharingActivationInfo.itemDescriptor.pszDescription);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ppv);
  }
}
