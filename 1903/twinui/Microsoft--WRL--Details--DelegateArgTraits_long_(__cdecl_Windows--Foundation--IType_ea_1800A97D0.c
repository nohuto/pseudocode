/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager___IInspectable___::_)(Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager___IInspectable__)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager___IInspectable____Microsoft::WRL::FtmBase___lambda_1b429e164c77cafcbbae232a6eea0515___1_Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager___IInspectable___::Invoke @ 0x1800A97D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180040410 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SAXJ@Z @ 0x1800AD1A8 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SAXJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager___IInspectable___::___Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager___IInspectable____::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager___IInspectable____Microsoft::WRL::FtmBase___lambda_1b429e164c77cafcbbae232a6eea0515___1_Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager___IInspectable___::Invoke(
        Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager *<args_0>,
        IInspectable *<args_1>,
        void **a3)
{
  HRESULT v5; // ebx
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v7; // [rsp+30h] [rbp+8h] BYREF

  v7.ptr_ = 0LL;
  v5 = Microsoft::WRL::AgileRef::InternalResolve(
         (Microsoft::WRL::AgileRef *)&<args_0>[8],
         &GUID_e68faa72_52a3_5bc4_b581_d65a15f3e561,
         (void **)&v7.ptr_);
  if ( v5 >= 0 )
    v5 = v7.ptr_->OpenCallerProcessHandle(v7.ptr_, (unsigned int)<args_1>, a3);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v7);
  if ( v5 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v5);
  return (unsigned int)v5;
}
