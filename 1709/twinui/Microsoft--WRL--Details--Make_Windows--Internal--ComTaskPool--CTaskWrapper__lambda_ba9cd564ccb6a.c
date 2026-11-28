/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ba9cd564ccb6a389b3f8fff72cd7c1ae_____lambda_ba9cd564ccb6a389b3f8fff72cd7c1ae___ @ 0x180439DD8
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_ba9cd564ccb6a389b3f8fff72cd7c1ae___ @ 0x180439FD8 (Windows--Internal--ComTaskPool--QueueTask__lambda_ba9cd564ccb6a389b3f8fff72cd7c1ae___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180036740 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_ba9cd564ccb6a389b3f8fff72cd7c1ae> > > *__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ba9cd564ccb6a389b3f8fff72cd7c1ae_____lambda_ba9cd564ccb6a389b3f8fff72cd7c1ae___(
        Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_ba9cd564ccb6a389b3f8fff72cd7c1ae> > > *result,
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *<args_0>)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v4; // rax
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v5; // rbx

  result->ptr_ = 0LL;
  v4 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x20uLL, &std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v4);
    v5->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ba9cd564ccb6a389b3f8fff72cd7c1ae___::_vftable_;
    v5[1].__vftable = 0LL;
    if ( &v5[1] != <args_0> )
    {
      v5[1].__vftable = <args_0>->__vftable;
      <args_0>->__vftable = 0LL;
    }
    *(_DWORD *)&v5[1].gap8 = *(_DWORD *)&<args_0>->gap8;
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_ba9cd564ccb6a389b3f8fff72cd7c1ae> > *)v5;
  }
  return result;
}
