/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bc8ae8f0c3698d97519da870b6478cba___::Run @ 0x180409A50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18003F034 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$Unmarshal@UISplashScreen@Activation@ApplicationModel@Windows@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UISplashScreen@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1804092B4 (--$Unmarshal@UISplashScreen@Activation@ApplicationModel@Windows@@@CMarshaledInterface@@QEAAJV-$C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bc8ae8f0c3698d97519da870b6478cba___::Run(
        CMarshaledInterface *a1)
{
  CMarshaledInterface *v1; // rbx
  Microsoft::WRL::ComPtr<ITaskService> v3; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ISplashScreen> > pp; // [rsp+48h] [rbp+10h] BYREF

  v1 = a1 + 2;
  v3.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v3);
  if ( (int)CMarshaledInterface::_Unmarshal(v1, &GUID_7725b2a5_287d_5ed2_a789_2a6a2673c7fe, (void **)&v3.ptr_, 0) >= 0 )
  {
    pp.ptr_ = 0LL;
    if ( (int)CMarshaledInterface::Unmarshal<Windows::ApplicationModel::Activation::ISplashScreen>(
                v1 + 1,
                (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ISplashScreen> >)&pp) >= 0 )
      ((void (__fastcall *)(ITaskService *, Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ISplashScreen> *, _QWORD))v3.ptr_->GetTypeInfoCount)(
        v3.ptr_,
        pp.ptr_,
        0LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&pp);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v3);
}
