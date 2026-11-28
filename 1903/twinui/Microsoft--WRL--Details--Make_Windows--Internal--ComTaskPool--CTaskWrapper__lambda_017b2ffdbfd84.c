/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_017b2ffdbfd84a00dcd5802344e3553d_____lambda_017b2ffdbfd84a00dcd5802344e3553d___ @ 0x18002C28C
 * Callers:
 *     _anonymous_namespace_::UpdateTitleBarRegistry @ 0x18002C17C (_anonymous_namespace_--UpdateTitleBarRegistry.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180017820 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180072598 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_017b2ffdbfd84a00dcd5802344e3553d> > > *__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_017b2ffdbfd84a00dcd5802344e3553d_____lambda_017b2ffdbfd84a00dcd5802344e3553d___(
        Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_017b2ffdbfd84a00dcd5802344e3553d> > > *result,
        UpdateTitleBarRegistry::__l21::<lambda_017b2ffdbfd84a00dcd5802344e3553d> *<args_0>)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v4; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_017b2ffdbfd84a00dcd5802344e3553d> > *v5; // rbx

  result->ptr_ = 0LL;
  v4 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x18uLL, &std::nothrow);
  v5 = (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_017b2ffdbfd84a00dcd5802344e3553d> > *)v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v4);
    v5->spAppId.ptr_ = 0LL;
    if ( &v5->UpdateTitleBarRegistry::__l21::<lambda_017b2ffdbfd84a00dcd5802344e3553d> != <args_0> )
    {
      v5->UpdateTitleBarRegistry::__l21::<lambda_017b2ffdbfd84a00dcd5802344e3553d> = (UpdateTitleBarRegistry::__l21::<lambda_017b2ffdbfd84a00dcd5802344e3553d>)<args_0>->spAppId.ptr_;
      <args_0>->spAppId.ptr_ = 0LL;
    }
    v5->__vftable = (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_017b2ffdbfd84a00dcd5802344e3553d> >_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_017b2ffdbfd84a00dcd5802344e3553d___::_vftable_;
    if ( result->ptr_ )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(result->ptr_);
    result->ptr_ = v5;
  }
  return result;
}
