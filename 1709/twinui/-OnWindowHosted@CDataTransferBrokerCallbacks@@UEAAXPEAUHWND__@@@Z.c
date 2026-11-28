/*
 * XREFs of ?OnWindowHosted@CDataTransferBrokerCallbacks@@UEAAXPEAUHWND__@@@Z @ 0x1803B98A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180027C18 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     McTemplateU0q @ 0x18005A378 (McTemplateU0q.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$IAsyncOperationCompletedHandler@PEAUIInspectable@@@Foundation@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180184D60 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$I_ea_180184D60.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IPopupEventHandler::_)(IPopupWindow_____ptr64)___ptr64_::DelegateInvokeHelper_IPopupEventHandler__lambda_82e02b41531228de96ee265e3adf4e8a___1_IPopupWindow_____ptr64___lambda_82e02b41531228de96ee265e3adf4e8a___ @ 0x1803B7DCC (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_IPopupEve.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IPopupEventHandler::_)(IPopupWindow_____ptr64)___ptr64_::DelegateInvokeHelper_IPopupEventHandler__lambda_fddc2f2a4213e8359c66d8a4999b2128___1_IPopupWindow_____ptr64___lambda_fddc2f2a4213e8359c66d8a4999b2128___ @ 0x1803B7E58 (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__cd_ea_1803B7E58.c)
 *     ?AddRunningShareEntry@@YAJAEBU_GUID@@PEAUSHARING_ACTIVATION_INFO@@KKPEAUHWND__@@$$QEAVAgileGitPtr@@33@Z @ 0x1803B88BC (-AddRunningShareEntry@@YAJAEBU_GUID@@PEAUSHARING_ACTIVATION_INFO@@KKPEAUHWND__@@$$QEAVAgileGitPt.c)
 *     ?GuidRepA@@YAPEADAEBU_GUID@@@Z @ 0x1803B9600 (-GuidRepA@@YAPEADAEBU_GUID@@@Z.c)
 *     WPP_SF_qqs @ 0x1803BAEB0 (WPP_SF_qqs.c)
 */

void __fastcall CDataTransferBrokerCallbacks::OnWindowHosted(CDataTransferBrokerCallbacks *this, HWND hwndTarget)
{
  ITaskService *ptr; // rbx
  signed int v5; // r14d
  IAgileReference *v6; // rbx
  _GUID *p_pszPackageId; // rbx
  _GUID v8; // xmm6
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::DelegateArgTraits<long (__cdecl IPopupEventHandler::*)(IPopupWindow *)>::DelegateInvokeHelper<IPopupEventHandler,<lambda_fddc2f2a4213e8359c66d8a4999b2128>,-1,IPopupWindow *> > *v9; // rax
  IPopupEventHandler *v10; // rdi
  IAppLayoutItem *v11; // rcx
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::DelegateArgTraits<long (__cdecl IPopupEventHandler::*)(IPopupWindow *)>::DelegateInvokeHelper<IPopupEventHandler,<lambda_82e02b41531228de96ee265e3adf4e8a>,-1,IPopupWindow *> > *v12; // rax
  IPopupEventHandler *v13; // rbx
  Microsoft::WRL::Details::DelegateArgTraits<long (__cdecl IPopupEventHandler::*)(IPopupWindow *)>::DelegateInvokeHelper<IPopupEventHandler,<lambda_82e02b41531228de96ee265e3adf4e8a>,-1,IPopupWindow *> *v14; // rcx
  const char *v15; // rax
  unsigned __int16 v16; // dx
  const _GUID *v17; // r8
  Microsoft::WRL::ComPtr<IServiceProvider> spServiceProvider; // [rsp+48h] [rbp-19h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> ppv; // [rsp+50h] [rbp-11h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v20; // [rsp+58h] [rbp-9h] BYREF
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::DelegateArgTraits<long (__cdecl IPopupEventHandler::*)(IPopupWindow *)>::DelegateInvokeHelper<IPopupEventHandler,<lambda_82e02b41531228de96ee265e3adf4e8a>,-1,IPopupWindow *> > result; // [rsp+60h] [rbp-1h] BYREF
  CDataTransferBrokerCallbacks::OnWindowHosted::__l17::<lambda_fddc2f2a4213e8359c66d8a4999b2128> v22; // [rsp+68h] [rbp+7h] BYREF
  unsigned int dwTargetPID; // [rsp+D8h] [rbp+77h] BYREF
  Microsoft::WRL::ComPtr<IPopupBase> spTargetPopupWindow; // [rsp+E0h] [rbp+7Fh] BYREF

  GetWindowThreadProcessId(hwndTarget, &dwTargetPID);
  if ( dwTargetPID )
  {
    ppv.ptr_ = 0LL;
    HIDWORD(this->_lock.DebugInfo) = dwTargetPID;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppv);
    if ( CoCreateInstance(
           &CLSID_ImmersiveShell,
           0LL,
           0x404u,
           &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
           (LPVOID *)&ppv.ptr_) >= 0 )
    {
      spServiceProvider.ptr_ = 0LL;
      ptr = ppv.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spServiceProvider);
      if ( ((int (__fastcall *)(ITaskService *, SID *, GUID *, Microsoft::WRL::ComPtr<IServiceProvider> *))ptr->GetTypeInfoCount)(
             ptr,
             &SID_RunningShareManager,
             &GUID_9c3b7f41_b036_42d5_8634_e7da8b1bc329,
             &spServiceProvider) >= 0 )
      {
        spTargetPopupWindow.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTargetPopupWindow);
        v5 = AgileGitPtr::CopyLocal(
               (AgileGitPtr *)&this->_sharingActivationInfo.nIconResId,
               &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
               (void **)&spTargetPopupWindow.ptr_);
        if ( v5 >= 0 )
        {
          v6 = (IAgileReference *)spTargetPopupWindow.ptr_;
          if ( this->_newTarget.gpTargetFrameWindow._spAgileReference.ptr_ != (IAgileReference *)spTargetPopupWindow.ptr_ )
          {
            v20.ptr_ = (IAppLayoutItem *)spTargetPopupWindow.ptr_;
            Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v20);
            v20.ptr_ = (IAppLayoutItem *)this->_newTarget.gpTargetFrameWindow._spAgileReference.ptr_;
            this->_newTarget.gpTargetFrameWindow._spAgileReference.ptr_ = v6;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v20);
          }
          p_pszPackageId = (_GUID *)&this->_sharingActivationInfo.pszPackageId;
          v5 = AddRunningShareEntry(
                 (const _GUID *)&this->_sharingActivationInfo.pszPackageId,
                 (SHARING_ACTIVATION_INFO *)&this->_lock.LockCount,
                 (unsigned int)this->_lock.DebugInfo,
                 dwTargetPID,
                 hwndTarget,
                 (AgileGitPtr *)&this->_sharingActivationInfo.nIconResId,
                 (AgileGitPtr *)&this->_sharingActivationInfo.itemDescriptor,
                 (AgileGitPtr *)&this->_sharingActivationInfo.itemDescriptor.pszDescription);
          if ( v5 >= 0 )
          {
            v22.spRunningShareManager.ptr_ = (IRunningShareManager *)spServiceProvider.ptr_;
            v8 = *p_pszPackageId;
            v22.guidCallback = *p_pszPackageId;
            if ( spServiceProvider.ptr_ )
              spServiceProvider.ptr_->AddRef(spServiceProvider.ptr_);
            v9 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IPopupEventHandler::___IPopupWindow_____ptr64____ptr64_::DelegateInvokeHelper_IPopupEventHandler__lambda_fddc2f2a4213e8359c66d8a4999b2128___1_IPopupWindow_____ptr64___lambda_fddc2f2a4213e8359c66d8a4999b2128___(
                   (Microsoft::WRL::ComPtr<Microsoft::WRL::Details::DelegateArgTraits<long (__cdecl IPopupEventHandler::*)(IPopupWindow *)>::DelegateInvokeHelper<IPopupEventHandler,<lambda_fddc2f2a4213e8359c66d8a4999b2128>,-1,IPopupWindow *> > *)&v20,
                   &v22);
            v10 = v9->ptr_;
            v9->ptr_ = 0LL;
            v11 = v20.ptr_;
            if ( v20.ptr_ )
            {
              v20.ptr_ = 0LL;
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::IAsyncOperationCompletedHandler<IInspectable *>>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAppLayoutItemEnum> *)v11);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v22.spRunningShareManager);
            if ( v10 )
              spTargetPopupWindow.ptr_->put_DismissEvent(spTargetPopupWindow.ptr_, v10);
            v22.spRunningShareManager.ptr_ = (IRunningShareManager *)spServiceProvider.ptr_;
            v22.guidCallback = v8;
            if ( spServiceProvider.ptr_ )
              spServiceProvider.ptr_->AddRef(spServiceProvider.ptr_);
            v12 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IPopupEventHandler::___IPopupWindow_____ptr64____ptr64_::DelegateInvokeHelper_IPopupEventHandler__lambda_82e02b41531228de96ee265e3adf4e8a___1_IPopupWindow_____ptr64___lambda_82e02b41531228de96ee265e3adf4e8a___(
                    &result,
                    (CDataTransferBrokerCallbacks::OnWindowHosted::__l17::<lambda_82e02b41531228de96ee265e3adf4e8a> *)&v22);
            v13 = v12->ptr_;
            v12->ptr_ = 0LL;
            v14 = result.ptr_;
            if ( result.ptr_ )
            {
              result.ptr_ = 0LL;
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::IAsyncOperationCompletedHandler<IInspectable *>>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAppLayoutItemEnum> *)v14);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v22.spRunningShareManager);
            if ( v13 )
            {
              spTargetPopupWindow.ptr_->put_DestroyEvent(spTargetPopupWindow.ptr_, v13);
              v13->Release(v13);
            }
            if ( v10 )
              v10->Release(v10);
          }
        }
        if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          McTemplateU0q(&MICROSOFT_TWINUI_PUBLISHER_Context, &SharingManager_ActivateTarget_Stop, v5);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTargetPopupWindow);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spServiceProvider);
    }
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      v15 = GuidRepA((const _GUID *)&this->_sharingActivationInfo.pszPackageId);
      WPP_SF_qqs(*((_QWORD *)WPP_GLOBAL_Control + 12), v16, v17, &this[-1]._newTarget.gpThreadRefTaker, hwndTarget, v15);
    }
    *(GUID *)&this->_sharingActivationInfo.pszPackageId = GUID_NULL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_sharingActivationInfo.nIconResId);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_sharingActivationInfo.itemDescriptor);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_sharingActivationInfo.itemDescriptor.pszDescription);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppv);
  }
}
