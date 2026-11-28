/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0041bc3e780b6c92c57b1f3d279c97f0_____lambda_0041bc3e780b6c92c57b1f3d279c97f0___ @ 0x1803FF634
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_0041bc3e780b6c92c57b1f3d279c97f0___ @ 0x1803FF6C4 (Windows--Internal--ComTaskPool--QueueTask__lambda_0041bc3e780b6c92c57b1f3d279c97f0___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180036740 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_0041bc3e780b6c92c57b1f3d279c97f0> > > *__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0041bc3e780b6c92c57b1f3d279c97f0_____lambda_0041bc3e780b6c92c57b1f3d279c97f0___(
        Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_0041bc3e780b6c92c57b1f3d279c97f0> > > *result,
        ProcessCreativeEvent::__l5::<lambda_0041bc3e780b6c92c57b1f3d279c97f0> *<args_0>)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v4; // rax
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v5; // rbx
  Microsoft::WRL::ComPtr<CRefCountedObject<Windows::Internal::String> > *p_spEventTrackingUri; // rcx

  result->ptr_ = 0LL;
  v4 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x20uLL, &std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v4);
    v5->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0041bc3e780b6c92c57b1f3d279c97f0___::_vftable_;
    p_spEventTrackingUri = &<args_0>->spEventTrackingUri;
    LODWORD(v5[1].__vftable) = <args_0>->creativeEvent;
    *(_QWORD *)&v5[1].gap8 = 0LL;
    if ( &v5[1].gap8 != (_BYTE *)&<args_0>->spEventTrackingUri )
    {
      *(Microsoft::WRL::ComPtr<CRefCountedObject<Windows::Internal::String> > *)&v5[1].gap8 = (Microsoft::WRL::ComPtr<CRefCountedObject<Windows::Internal::String> >)p_spEventTrackingUri->ptr_;
      p_spEventTrackingUri->ptr_ = 0LL;
    }
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_0041bc3e780b6c92c57b1f3d279c97f0> > *)v5;
  }
  return result;
}
