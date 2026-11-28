/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1a08449ab0a2814bb2af7204eecc9930_____lambda_1a08449ab0a2814bb2af7204eecc9930___ @ 0x18042CC70
 * Callers:
 *     _lambda_d996df4ae651642ba189a9f5cbef4ddb_::operator() @ 0x18042D558 (_lambda_d996df4ae651642ba189a9f5cbef4ddb_--operator().c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180036740 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_1a08449ab0a2814bb2af7204eecc9930> > > *__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1a08449ab0a2814bb2af7204eecc9930_____lambda_1a08449ab0a2814bb2af7204eecc9930___(
        Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_1a08449ab0a2814bb2af7204eecc9930> > > *result,
        WindowArrangementView::TickPlaceModeIdleAnimation::__l34::<lambda_d996df4ae651642ba189a9f5cbef4ddb>::()::__l2::<lambda_1a08449ab0a2814bb2af7204eecc9930> *<args_0>)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v4; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_1a08449ab0a2814bb2af7204eecc9930> > *v5; // rbx

  result->ptr_ = 0LL;
  v4 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x18uLL, &std::nothrow);
  v5 = (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_1a08449ab0a2814bb2af7204eecc9930> > *)v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v4);
    v5->__vftable = (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_1a08449ab0a2814bb2af7204eecc9930> >_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1a08449ab0a2814bb2af7204eecc9930___::_vftable_;
    v5->_lambda.refHolder.ptr_ = 0LL;
    if ( &v5->_lambda != <args_0> )
    {
      v5->_lambda = (WindowArrangementView::TickPlaceModeIdleAnimation::__l34::<lambda_d996df4ae651642ba189a9f5cbef4ddb>::()::__l2::<lambda_1a08449ab0a2814bb2af7204eecc9930>)<args_0>->refHolder.ptr_;
      <args_0>->refHolder.ptr_ = 0LL;
    }
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = v5;
  }
  return result;
}
