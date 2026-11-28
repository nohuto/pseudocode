/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e1571c455a7c0416b15eb8bb80d87d1a_____lambda_e1571c455a7c0416b15eb8bb80d87d1a___ @ 0x180468BD8
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_e1571c455a7c0416b15eb8bb80d87d1a___ @ 0x180468DDC (Windows--Internal--ComTaskPool--QueueTask__lambda_e1571c455a7c0416b15eb8bb80d87d1a___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180036740 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_e1571c455a7c0416b15eb8bb80d87d1a> > > *__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e1571c455a7c0416b15eb8bb80d87d1a_____lambda_e1571c455a7c0416b15eb8bb80d87d1a___(
        Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_e1571c455a7c0416b15eb8bb80d87d1a> > > *result,
        CPrivacyUIController::s_CameraStreamStateChangeCallback::__l5::<lambda_e1571c455a7c0416b15eb8bb80d87d1a> *<args_0>)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v4; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_e1571c455a7c0416b15eb8bb80d87d1a> > *v5; // rbx

  result->ptr_ = 0LL;
  v4 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x28uLL, &std::nothrow);
  v5 = (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_e1571c455a7c0416b15eb8bb80d87d1a> > *)v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v4);
    v5->__vftable = (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_e1571c455a7c0416b15eb8bb80d87d1a> >_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e1571c455a7c0416b15eb8bb80d87d1a___::_vftable_;
    v5->_lambda.spThis.ptr_ = 0LL;
    if ( &v5->_lambda != <args_0> )
    {
      v5->_lambda.spThis.ptr_ = <args_0>->spThis.ptr_;
      <args_0>->spThis.ptr_ = 0LL;
    }
    v5->_lambda.pLocalBuffer = <args_0>->pLocalBuffer;
    v5->_lambda.cbLength = <args_0>->cbLength;
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = v5;
  }
  return result;
}
