/*
 * XREFs of ?OnWindowHosted@CHostedFlow@@UEAAXPEAUHWND__@@@Z @ 0x18011B020
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180040410 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x18011A118 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@Q.c)
 */

// local variable allocation has failed, the output may be wrong!
void __fastcall CHostedFlow::OnWindowHosted(CHostedFlow *this, HWND__ *hwndTarget)
{
  int v3; // ebx
  int v4; // eax
  Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo *ptr; // rcx
  IPopupEventHandler *v6; // rbx
  DirectUI::SimpleTimer *p_timerDismiss; // rsi
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler> *v8; // rax
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler> *v9; // rdi
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler> v10; // xmm0
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>_vtbl *v11; // xmm1_8
  IPopupEventHandler *v12; // rbx
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler> *v13; // rax
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler> *v14; // rdi
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler> v15; // xmm0
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>_vtbl *v16; // xmm1_8
  __int128 spDestroyedCallback; // [rsp+20h] [rbp-40h] OVERLAPPED BYREF
  _BYTE v18[24]; // [rsp+30h] [rbp-30h]
  _BYTE v19[24]; // [rsp+48h] [rbp-18h]
  Microsoft::WRL::ComPtr<IPopupBase> spTargetPopupBase; // [rsp+90h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo> spHostedFlyoutActivationInfo; // [rsp+A0h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IPopupEventHandler> spDismissCallback; // [rsp+A8h] [rbp+48h] BYREF

  spHostedFlyoutActivationInfo.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spHostedFlyoutActivationInfo);
  v3 = -2147024809;
  if ( *(_QWORD *)&this->gap28 )
  {
    v4 = Microsoft::WRL::AgileRef::InternalResolve(
           (Microsoft::WRL::AgileRef *)&this->gap28,
           &GUID_d91c3051_7d72_4196_848a_3662d0d6d2d7,
           (void **)&spHostedFlyoutActivationInfo.ptr_);
    ptr = spHostedFlyoutActivationInfo.ptr_;
  }
  else
  {
    ptr = 0LL;
    v4 = -2147024809;
    spHostedFlyoutActivationInfo.ptr_ = 0LL;
  }
  if ( v4 >= 0 )
    ptr->OnWindowHosted(ptr);
  spTargetPopupBase.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spTargetPopupBase);
  if ( this->refCount_.refCount )
    v3 = Microsoft::WRL::AgileRef::InternalResolve(
           (Microsoft::WRL::AgileRef *)&this->refCount_,
           &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
           (void **)&spTargetPopupBase.ptr_);
  else
    spTargetPopupBase.ptr_ = 0LL;
  if ( v3 >= 0 )
  {
    DWORD2(spDestroyedCallback) = 0;
    *(_QWORD *)&spDestroyedCallback = CHostedFlow::_OnDestroyEvent;
    v6 = 0LL;
    p_timerDismiss = &this[-1]._timerDismiss;
    *(_QWORD *)v18 = p_timerDismiss;
    *(_OWORD *)&v18[8] = spDestroyedCallback;
    v8 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler> *)operator new(
                                                                                                    0x28uLL,
                                                                                                    &std::nothrow);
    v9 = v8;
    if ( v8 )
    {
      Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>(v8);
      v10 = *(Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler> *)v18;
      v6 = v9;
      v9->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>_vtbl *)Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IPopupEventHandler::___IPopupWindow____::DelegateInvokeHelper_IPopupEventHandler__lambda_4c63e7e943b49b37e272b240030c1109___1_IPopupWindow___::_vftable_;
      v11 = *(Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>_vtbl **)&v18[16];
      v9[1] = v10;
      v9[2].__vftable = v11;
    }
    *(_QWORD *)&spDestroyedCallback = v6;
    if ( v6 )
      spTargetPopupBase.ptr_->put_DestroyEvent(spTargetPopupBase.ptr_, v6);
    *(_DWORD *)&v18[8] = 0;
    *(_QWORD *)v18 = CHostedFlow::_OnDismissEvent;
    v12 = 0LL;
    *(_QWORD *)v19 = p_timerDismiss;
    *(_OWORD *)&v19[8] = *(_OWORD *)v18;
    v13 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler> *)operator new(
                                                                                                     0x28uLL,
                                                                                                     &std::nothrow);
    v14 = v13;
    if ( v13 )
    {
      Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>(v13);
      v15 = *(Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler> *)v19;
      v12 = v14;
      v14->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>_vtbl *)Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IPopupEventHandler::___IPopupWindow____::DelegateInvokeHelper_IPopupEventHandler__lambda_4c63e7e943b49b37e272b240030c1109___1_IPopupWindow___::_vftable_;
      v16 = *(Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>_vtbl **)&v19[16];
      v14[1] = v15;
      v14[2].__vftable = v16;
    }
    spDismissCallback.ptr_ = v12;
    if ( v12 )
      spTargetPopupBase.ptr_->put_DismissEvent(spTargetPopupBase.ptr_, v12);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDismissCallback);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDestroyedCallback);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spTargetPopupBase);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spHostedFlyoutActivationInfo);
}
