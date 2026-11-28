/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6e512807b7aaedb2e040dc9aceeecb34_____lambda_6e512807b7aaedb2e040dc9aceeecb34___ @ 0x1802E4CB4
 * Callers:
 *     ?_NotifyAppClosingListeners@MsaWindowManagerImpl@@AEAAJXZ @ 0x1802E5BC8 (-_NotifyAppClosingListeners@MsaWindowManagerImpl@@AEAAJXZ.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180036740 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_6e512807b7aaedb2e040dc9aceeecb34> > > *__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6e512807b7aaedb2e040dc9aceeecb34_____lambda_6e512807b7aaedb2e040dc9aceeecb34___(
        Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_6e512807b7aaedb2e040dc9aceeecb34> > > *result,
        MsaWindowManagerImpl::_NotifyAppClosingListeners::__l2::<lambda_6e512807b7aaedb2e040dc9aceeecb34> *<args_0>)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v4; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_6e512807b7aaedb2e040dc9aceeecb34> > *v5; // rbx

  result->ptr_ = 0LL;
  v4 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x18uLL, &std::nothrow);
  v5 = (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_6e512807b7aaedb2e040dc9aceeecb34> > *)v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v4);
    v5->__vftable = (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_6e512807b7aaedb2e040dc9aceeecb34> >_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6e512807b7aaedb2e040dc9aceeecb34___::_vftable_;
    v5->_lambda.strongThis.ptr_ = 0LL;
    if ( &v5->_lambda != <args_0> )
    {
      v5->_lambda = (MsaWindowManagerImpl::_NotifyAppClosingListeners::__l2::<lambda_6e512807b7aaedb2e040dc9aceeecb34>)<args_0>->strongThis.ptr_;
      <args_0>->strongThis.ptr_ = 0LL;
    }
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = v5;
  }
  return result;
}
