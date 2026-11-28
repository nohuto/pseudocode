/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e1dce0cfdf54b4b4753a96d20bef101c_____lambda_e1dce0cfdf54b4b4753a96d20bef101c___ @ 0x180314C38
 * Callers:
 *     ?_NotifyNotesAppClosing@NotesManager@@AEAAJXZ @ 0x180334828 (-_NotifyNotesAppClosing@NotesManager@@AEAAJXZ.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180036740 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_e1dce0cfdf54b4b4753a96d20bef101c> > > *__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e1dce0cfdf54b4b4753a96d20bef101c_____lambda_e1dce0cfdf54b4b4753a96d20bef101c___(
        Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_e1dce0cfdf54b4b4753a96d20bef101c> > > *result,
        NotesManager::_NotifyNotesAppClosing::__l23::<lambda_e1dce0cfdf54b4b4753a96d20bef101c> *<args_0>)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v4; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_e1dce0cfdf54b4b4753a96d20bef101c> > *v5; // rbx

  result->ptr_ = 0LL;
  v4 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x18uLL, &std::nothrow);
  v5 = (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_e1dce0cfdf54b4b4753a96d20bef101c> > *)v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v4);
    v5->__vftable = (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_e1dce0cfdf54b4b4753a96d20bef101c> >_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e1dce0cfdf54b4b4753a96d20bef101c___::_vftable_;
    v5->_lambda.callback.ptr_ = 0LL;
    if ( &v5->_lambda != <args_0> )
    {
      v5->_lambda = (NotesManager::_NotifyNotesAppClosing::__l23::<lambda_e1dce0cfdf54b4b4753a96d20bef101c>)<args_0>->callback.ptr_;
      <args_0>->callback.ptr_ = 0LL;
    }
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = v5;
  }
  return result;
}
