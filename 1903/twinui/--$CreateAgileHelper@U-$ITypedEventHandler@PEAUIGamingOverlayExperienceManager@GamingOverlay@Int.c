/*
 * XREFs of ??$CreateAgileHelper@U?$ITypedEventHandler@PEAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@@Details@WRL@Microsoft@@YAJPEAU?$ITypedEventHandler@PEAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@PEAPEAU345@@Z @ 0x1800A98E8
 * Callers:
 *     ?Add@?$AgileEventSource@U?$ITypedEventHandler@PEAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAU?$ITypedEventHandler@PEAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x1800A9850 (-Add@-$AgileEventSource@U-$ITypedEventHandler@PEAUIGamingOverlayExperienceManager@GamingOverlay@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??B?$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ @ 0x18006620C (--B-$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager___IInspectable___::_)(Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager___IInspectable__)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager___IInspectable____Microsoft::WRL::FtmBase___lambda_1b429e164c77cafcbbae232a6eea0515___1_Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager___IInspectable___::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager___IInspectable____Microsoft::WRL::FtmBase___lambda_1b429e164c77cafcbbae232a6eea0515___1_Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager___IInspectable___ @ 0x1800A99D0 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IType_ea_1800A99D0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::CreateAgileHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager *,IInspectable *>>(
        Windows::Foundation::ITypedEventHandler<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager *,IInspectable *> *delegateInterface,
        Windows::Foundation::ITypedEventHandler<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager *,IInspectable *> **wrapper)
{
  Microsoft::WRL::ComPtr<ICallingProcessInfo> *v4; // rax
  IAgileReference **v5; // rdi
  HRESULT AgileReference; // ebx
  Windows::Foundation::ITypedEventHandler<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager *,IInspectable *> *v7; // rbx
  Microsoft::WRL::Details::CreateAgileHelper::__l2::<lambda_1b429e164c77cafcbbae232a6eea0515> *v8; // rax
  Windows::Foundation::ITypedEventHandler<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager *,IInspectable *> *v9; // rax
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v11; // rcx
  Microsoft::WRL::AgileRef delegateAsAgile; // [rsp+60h] [rbp+30h] BYREF
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef> v13; // [rsp+68h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager *,IInspectable *> > callback; // [rsp+70h] [rbp+40h] BYREF

  *wrapper = 0LL;
  delegateAsAgile.ptr_ = 0LL;
  v13.ptr_ = &delegateAsAgile;
  v4 = (Microsoft::WRL::ComPtr<ICallingProcessInfo> *)Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef>::operator Microsoft::WRL::AgileRef *(&v13);
  v5 = (IAgileReference **)v4;
  AgileReference = 0;
  if ( delegateInterface )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v4);
    AgileReference = RoGetAgileReference(
                       AGILEREFERENCE_DEFAULT,
                       &GUID_e68faa72_52a3_5bc4_b581_d65a15f3e561,
                       delegateInterface,
                       v5);
  }
  else
  {
    v13.ptr_ = 0LL;
    v11.ptr_ = v4->ptr_;
    v4->ptr_ = 0LL;
    if ( v11.ptr_ )
      ((void (__fastcall *)(Microsoft::WRL::ComPtr<ICallingProcessInfo>))v11.ptr_->Release)(v11);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v13);
  }
  if ( AgileReference >= 0 )
  {
    v13.ptr_ = (Microsoft::WRL::AgileRef *)delegateAsAgile.ptr_;
    delegateAsAgile.ptr_ = 0LL;
    v7 = 0LL;
    v8 = (Microsoft::WRL::Details::CreateAgileHelper::__l2::<lambda_1b429e164c77cafcbbae232a6eea0515> *)operator new(0x48uLL, &std::nothrow);
    if ( v8 )
    {
      Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager___IInspectable___::___Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager___IInspectable____::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager___IInspectable____Microsoft::WRL::FtmBase___lambda_1b429e164c77cafcbbae232a6eea0515___1_Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager___IInspectable___::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager___IInspectable____Microsoft::WRL::FtmBase___lambda_1b429e164c77cafcbbae232a6eea0515___1_Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager___IInspectable___(v8);
      v7 = v9;
    }
    callback.ptr_ = v7;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v13);
    if ( v7 )
    {
      callback.ptr_ = 0LL;
      *wrapper = v7;
      AgileReference = 0;
    }
    else
    {
      AgileReference = -2147024882;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&callback);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&delegateAsAgile);
  return (unsigned int)AgileReference;
}
