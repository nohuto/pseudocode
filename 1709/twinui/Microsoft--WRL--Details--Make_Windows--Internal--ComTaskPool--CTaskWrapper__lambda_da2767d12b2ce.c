/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_da2767d12b2ce56476e8651cd6e929e0_____lambda_da2767d12b2ce56476e8651cd6e929e0___ @ 0x180468B48
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_da2767d12b2ce56476e8651cd6e929e0___ @ 0x180468D60 (Windows--Internal--ComTaskPool--QueueTask__lambda_da2767d12b2ce56476e8651cd6e929e0___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180036740 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_da2767d12b2ce56476e8651cd6e929e0> > > *__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_da2767d12b2ce56476e8651cd6e929e0_____lambda_da2767d12b2ce56476e8651cd6e929e0___(
        Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_da2767d12b2ce56476e8651cd6e929e0> > > *result,
        CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater::__l7::<lambda_da2767d12b2ce56476e8651cd6e929e0> *<args_0>)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v4; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_da2767d12b2ce56476e8651cd6e929e0> > *v5; // rbx

  result->ptr_ = 0LL;
  v4 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x28uLL, &std::nothrow);
  v5 = (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_da2767d12b2ce56476e8651cd6e929e0> > *)v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v4);
    v5->__vftable = (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_da2767d12b2ce56476e8651cd6e929e0> >_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_da2767d12b2ce56476e8651cd6e929e0___::_vftable_;
    v5->_lambda.spThis.ptr_ = 0LL;
    if ( &v5->_lambda != <args_0> )
    {
      v5->_lambda.spThis.ptr_ = <args_0>->spThis.ptr_;
      <args_0>->spThis.ptr_ = 0LL;
    }
    v5->_lambda.fn = <args_0>->fn;
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = v5;
  }
  return result;
}
