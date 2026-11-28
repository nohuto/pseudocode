/*
 * XREFs of _lambda_bc8ae8f0c3698d97519da870b6478cba_::operator() @ 0x1803E14C0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bc8ae8f0c3698d97519da870b6478cba___::Run @ 0x1803E1C40 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_bc8ae8f0c3698d97519da870b6478cba___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x180114240 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ??$Unmarshal@UISplashScreen@Activation@ApplicationModel@Windows@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UISplashScreen@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1803E12BC (--$Unmarshal@UISplashScreen@Activation@ApplicationModel@Windows@@@CMarshaledInterface@@QEAAJV-$C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_bc8ae8f0c3698d97519da870b6478cba_::operator()(CMarshaledInterface *this)
{
  Windows::ApplicationModel::Activation::ISplashScreen *ptr; // rcx
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ISplashScreen> spMarshalSplash; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Activation::SplashScreen *,IInspectable *> > spDismissed; // [rsp+48h] [rbp+10h] BYREF

  spDismissed.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDismissed);
  if ( (int)CMarshaledInterface::_Unmarshal(
              this,
              &GUID_7725b2a5_287d_5ed2_a789_2a6a2673c7fe,
              (void **)&spDismissed.ptr_,
              0) >= 0 )
  {
    spMarshalSplash.ptr_ = 0LL;
    if ( (int)CMarshaledInterface::Unmarshal<Windows::ApplicationModel::Activation::ISplashScreen>(
                this + 1,
                (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ISplashScreen> >)&spMarshalSplash) >= 0 )
      spDismissed.ptr_->Invoke(spDismissed.ptr_, spMarshalSplash.ptr_, 0LL);
    ptr = spMarshalSplash.ptr_;
    if ( spMarshalSplash.ptr_ )
    {
      spMarshalSplash.ptr_ = 0LL;
      ptr->Release(ptr);
    }
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDismissed);
}
