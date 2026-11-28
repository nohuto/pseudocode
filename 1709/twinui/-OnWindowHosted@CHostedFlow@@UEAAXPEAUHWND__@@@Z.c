/*
 * XREFs of ?OnWindowHosted@CHostedFlow@@UEAAXPEAUHWND__@@@Z @ 0x18016A760
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180027C18 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x180169C7C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@Q.c)
 */

void __fastcall CHostedFlow::OnWindowHosted(CHostedFlow *this, HWND__ *hwndTarget)
{
  DirectUI::SimpleTimer *p_timerDismiss; // rsi
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler> *v4; // rdi
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler> *v5; // rax
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler> *v6; // rbx
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler> *v7; // rax
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler> *v8; // rbx
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>_vtbl *v9; // [rsp+28h] [rbp-28h]
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler> v10; // [rsp+30h] [rbp-20h]
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler> v11; // [rsp+30h] [rbp-20h]
  Microsoft::WRL::ComPtr<IPopupBase> spTargetPopupBase; // [rsp+70h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo> spHostedFlyoutActivationInfo; // [rsp+80h] [rbp+30h] BYREF

  spHostedFlyoutActivationInfo.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spHostedFlyoutActivationInfo);
  if ( (int)AgileGitPtr::CopyLocal(
              (AgileGitPtr *)&this->gap28,
              &GUID_d91c3051_7d72_4196_848a_3662d0d6d2d7,
              (void **)&spHostedFlyoutActivationInfo.ptr_) >= 0 )
    spHostedFlyoutActivationInfo.ptr_->OnWindowHosted(spHostedFlyoutActivationInfo.ptr_);
  spTargetPopupBase.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTargetPopupBase);
  if ( (int)AgileGitPtr::CopyLocal(
              (AgileGitPtr *)&this->refCount_,
              &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
              (void **)&spTargetPopupBase.ptr_) >= 0 )
  {
    LODWORD(v9) = 0;
    p_timerDismiss = &this[-1]._timerDismiss;
    v4 = 0LL;
    v10.__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>_vtbl *)&this[-1]._timerDismiss;
    *(_QWORD *)&v10.gap8 = CHostedFlow::_OnDestroyEvent;
    v5 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler> *)operator new(
                                                                                                    0x28uLL,
                                                                                                    &std::nothrow);
    v6 = v5;
    if ( v5 )
    {
      Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>(v5);
      v4 = v6;
      v6->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>_vtbl *)Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IPopupEventHandler::___IPopupWindow_____ptr64____ptr64_::DelegateInvokeHelper_IPopupEventHandler__lambda_c07788bd48d0f51af34a154807acece8___1_IPopupWindow_____ptr64_::_vftable_;
      v6[1] = v10;
      v6[2].__vftable = v9;
      spTargetPopupBase.ptr_->put_DestroyEvent(spTargetPopupBase.ptr_, v6);
    }
    LODWORD(v9) = 0;
    v11.__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>_vtbl *)p_timerDismiss;
    *(_QWORD *)&v11.gap8 = CHostedFlow::_OnDismissEvent;
    v7 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler> *)operator new(
                                                                                                    0x28uLL,
                                                                                                    &std::nothrow);
    v8 = v7;
    if ( v7 )
    {
      Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>(v7);
      v8->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>_vtbl *)Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IPopupEventHandler::___IPopupWindow_____ptr64____ptr64_::DelegateInvokeHelper_IPopupEventHandler__lambda_c07788bd48d0f51af34a154807acece8___1_IPopupWindow_____ptr64_::_vftable_;
      v8[1] = v11;
      v8[2].__vftable = v9;
      spTargetPopupBase.ptr_->put_DismissEvent(spTargetPopupBase.ptr_, v8);
      v8->Release(v8);
    }
    if ( v4 )
      v4->Release(v4);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTargetPopupBase);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spHostedFlyoutActivationInfo);
}
