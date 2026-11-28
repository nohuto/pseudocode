/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IEventHandler_impl_Windows::Foundation::Internal::AggregateType_bool_unsigned_char___::_)(IInspectable___unsigned_char)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IEventHandler_bool__Microsoft::WRL::FtmBase___lambda_7a5cfbbed259c3858157510f0ba1f330___1_IInspectable___unsigned_char_::Invoke @ 0x1800A73A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180040410 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SAXJ@Z @ 0x1800AD1A8 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SAXJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::IEventHandler_impl_Windows::Foundation::Internal::AggregateType_bool_unsigned_char___::___IInspectable___unsigned_char__::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IEventHandler_bool__Microsoft::WRL::FtmBase___lambda_7a5cfbbed259c3858157510f0ba1f330___1_IInspectable___unsigned_char_::Invoke(
        IInspectable *<args_0>,
        __int64 <args_1>,
        char a3)
{
  HRESULT v5; // ebx
  __int64 v6; // r8
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v8; // [rsp+30h] [rbp+8h] BYREF

  v8.ptr_ = 0LL;
  v5 = Microsoft::WRL::AgileRef::InternalResolve(
         (Microsoft::WRL::AgileRef *)&<args_0>[8],
         &GUID_6ea71ff9_100d_54c3_bb4a_6922523cf9a9,
         (void **)&v8.ptr_);
  if ( v5 >= 0 )
  {
    LOBYTE(v6) = a3;
    v5 = ((__int64 (__fastcall *)(IImmersiveWindowManager *, __int64, __int64))v8.ptr_->GetMobodyApplication)(
           v8.ptr_,
           <args_1>,
           v6);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  if ( v5 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v5);
  return (unsigned int)v5;
}
