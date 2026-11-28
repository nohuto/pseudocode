/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ef26dee21aeac91685b7d7242343189e_____lambda_ef26dee21aeac91685b7d7242343189e___ @ 0x1801CBC50
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_ef26dee21aeac91685b7d7242343189e___ @ 0x1801CBFB0 (Windows--Internal--ComTaskPool--QueueTask__lambda_ef26dee21aeac91685b7d7242343189e___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180036740 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_ef26dee21aeac91685b7d7242343189e> > > *__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ef26dee21aeac91685b7d7242343189e_____lambda_ef26dee21aeac91685b7d7242343189e___(
        Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_ef26dee21aeac91685b7d7242343189e> > > *result,
        BroadcastDVRComponent::DisplayStateChangeWNFCallback::__l18::<lambda_ef26dee21aeac91685b7d7242343189e> *<args_0>)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v4; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_ef26dee21aeac91685b7d7242343189e> > *v5; // rbx

  result->ptr_ = 0LL;
  v4 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x18uLL, &std::nothrow);
  v5 = (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_ef26dee21aeac91685b7d7242343189e> > *)v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v4);
    v5->__vftable = (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_ef26dee21aeac91685b7d7242343189e> >_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ef26dee21aeac91685b7d7242343189e___::_vftable_;
    v5->_lambda.spThis.ptr_ = 0LL;
    if ( &v5->_lambda != <args_0> )
    {
      v5->_lambda = (BroadcastDVRComponent::DisplayStateChangeWNFCallback::__l18::<lambda_ef26dee21aeac91685b7d7242343189e>)<args_0>->spThis.ptr_;
      <args_0>->spThis.ptr_ = 0LL;
    }
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = v5;
  }
  return result;
}
