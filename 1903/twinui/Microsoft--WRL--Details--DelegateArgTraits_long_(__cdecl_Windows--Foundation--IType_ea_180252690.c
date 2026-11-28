/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager___unsigned___int64_::_)(Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager___unsigned___int64)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager___unsigned___int64__Microsoft::WRL::FtmBase___lambda_cfa7a84dcd71ac538ef1b41290c62765___1_Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager___unsigned___int64_::Invoke @ 0x180252690
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180040410 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SAXJ@Z @ 0x1800AD1A8 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SAXJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager___unsigned___int64_::___Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager___unsigned___int64__::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager___unsigned___int64__Microsoft::WRL::FtmBase___lambda_cfa7a84dcd71ac538ef1b41290c62765___1_Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager___unsigned___int64_::Invoke(
        Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager *<args_0>,
        unsigned __int64 <args_1>,
        __int64 a3)
{
  signed int v5; // ebx
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v7; // [rsp+30h] [rbp+8h] BYREF

  v7.ptr_ = 0LL;
  v5 = Microsoft::WRL::AgileRef::InternalResolve(
         (Microsoft::WRL::AgileRef *)&<args_0>[8],
         &GUID_19ee288b_05be_512f_af2f_665080534721,
         (void **)&v7.ptr_);
  if ( v5 >= 0 )
    v5 = ((__int64 (__fastcall *)(IImmersiveWindowManager *, unsigned __int64, __int64))v7.ptr_->GetMobodyApplication)(
           v7.ptr_,
           <args_1>,
           a3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  if ( v5 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v5);
  return (unsigned int)v5;
}
