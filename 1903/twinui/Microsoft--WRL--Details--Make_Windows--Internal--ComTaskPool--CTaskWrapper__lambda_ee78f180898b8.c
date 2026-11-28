/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ee78f180898b8808c1ccabb7ce669aad_____lambda_ee78f180898b8808c1ccabb7ce669aad___ @ 0x18007FDF4
 * Callers:
 *     ?_NotifyPolicyChange@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x18007FC98 (-_NotifyPolicyChange@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180017820 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180072598 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_ee78f180898b8808c1ccabb7ce669aad> > > *__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ee78f180898b8808c1ccabb7ce669aad_____lambda_ee78f180898b8808c1ccabb7ce669aad___(
        Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_ee78f180898b8808c1ccabb7ce669aad> > > *result,
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *<args_0>)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v4; // rax
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v5; // rbx
  APPLICATION_VIEW_COMPATIBILITY_POLICY v6; // eax
  Microsoft::WRL::ComPtr<IObjectArray> *v7; // rsi

  result->ptr_ = 0LL;
  v4 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x28uLL, &std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v4);
    v5[1].__vftable = 0LL;
    if ( &v5[1] != <args_0> )
    {
      v5[1].__vftable = <args_0>->__vftable;
      <args_0>->__vftable = 0LL;
    }
    v6 = *(_DWORD *)&<args_0>->gap8;
    v7 = (Microsoft::WRL::ComPtr<IObjectArray> *)&<args_0>[1];
    *(_DWORD *)&v5[1].gap8 = v6;
    v5[2].__vftable = 0LL;
    if ( &v5[2] != (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)v7 )
    {
      v5[2].__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)v7->ptr_;
      v7->ptr_ = 0LL;
    }
    v5->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ee78f180898b8808c1ccabb7ce669aad___::_vftable_;
    if ( result->ptr_ )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(result->ptr_);
    result->ptr_ = (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_ee78f180898b8808c1ccabb7ce669aad> > *)v5;
  }
  return result;
}
