/*
 * XREFs of ??$CreateAgileHelper@U?$IEventHandler@_N@Foundation@Windows@@@Details@WRL@Microsoft@@YAJPEAU?$IEventHandler@_N@Foundation@Windows@@PEAPEAU345@@Z @ 0x1800611C8
 * Callers:
 *     ?add_OverlayDisplayFullscreenChanged@GamingOverlayExperienceManager@@UEAAJPEAU?$IEventHandler@_N@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x180061890 (-add_OverlayDisplayFullscreenChanged@GamingOverlayExperienceManager@@UEAAJPEAU-$IEventHandler@_N.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IEventHandler_impl_Windows::Foundation::Internal::AggregateType_bool_unsigned_char___::_)(IInspectable___unsigned_char)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IEventHandler_bool__Microsoft::WRL::FtmBase___lambda_7a5cfbbed259c3858157510f0ba1f330___1_IInspectable___unsigned_char_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IEventHandler_bool__Microsoft::WRL::FtmBase___lambda_7a5cfbbed259c3858157510f0ba1f330___1_IInspectable___unsigned_char_ @ 0x1800613D4 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IEventHandler_impl.c)
 *     ??B?$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ @ 0x18006620C (--B-$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::CreateAgileHelper<Windows::Foundation::IEventHandler<bool>>(
        Windows::Foundation::IEventHandler<bool> *delegateInterface,
        Windows::Foundation::IEventHandler<bool> **wrapper)
{
  Microsoft::WRL::ComPtr<ICallingProcessInfo> *v4; // rax
  IAgileReference **v5; // rdi
  HRESULT AgileReference; // ebx
  Windows::Foundation::IEventHandler<bool> *v7; // rbx
  Microsoft::WRL::Details::CreateAgileHelper::__l2::<lambda_7a5cfbbed259c3858157510f0ba1f330> *v8; // rax
  Windows::Foundation::IEventHandler<bool> *v9; // rax
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v11; // rcx
  Microsoft::WRL::AgileRef delegateAsAgile; // [rsp+60h] [rbp+30h] BYREF
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef> v13; // [rsp+68h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IEventHandler<bool> > callback; // [rsp+70h] [rbp+40h] BYREF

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
                       &GUID_6ea71ff9_100d_54c3_bb4a_6922523cf9a9,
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
    v8 = (Microsoft::WRL::Details::CreateAgileHelper::__l2::<lambda_7a5cfbbed259c3858157510f0ba1f330> *)operator new(0x48uLL, &std::nothrow);
    if ( v8 )
    {
      Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::IEventHandler_impl_Windows::Foundation::Internal::AggregateType_bool_unsigned_char___::___IInspectable___unsigned_char__::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IEventHandler_bool__Microsoft::WRL::FtmBase___lambda_7a5cfbbed259c3858157510f0ba1f330___1_IInspectable___unsigned_char_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IEventHandler_bool__Microsoft::WRL::FtmBase___lambda_7a5cfbbed259c3858157510f0ba1f330___1_IInspectable___unsigned_char_(v8);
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
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&callback);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&delegateAsAgile);
  return (unsigned int)AgileReference;
}
