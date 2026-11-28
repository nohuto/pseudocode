/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_da18d0180434a35009e4aa6a53ebf4a8__&___ptr64___lambda_da18d0180434a35009e4aa6a53ebf4a8__&___ptr64_ @ 0x1802D32D4
 * Callers:
 *     ?RefreshModalState@ModalExperienceDialog@@AEAAJXZ @ 0x1802DA064 (-RefreshModalState@ModalExperienceDialog@@AEAAJXZ.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180036740 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ @ 0x180072674 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_da18d0180434a35009e4aa6a53ebf4a8> &> > *__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_da18d0180434a35009e4aa6a53ebf4a8______ptr64___lambda_da18d0180434a35009e4aa6a53ebf4a8______ptr64_(
        Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_da18d0180434a35009e4aa6a53ebf4a8> &> > *result,
        ModalExperienceDialog::RefreshModalState::__l2::<lambda_da18d0180434a35009e4aa6a53ebf4a8> *<args_0>)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v4; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_da18d0180434a35009e4aa6a53ebf4a8> &> *v5; // rbx

  result->ptr_ = 0LL;
  v4 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x20uLL, &std::nothrow);
  v5 = (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_da18d0180434a35009e4aa6a53ebf4a8> &> *)v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v4);
    v5->__vftable = (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_da18d0180434a35009e4aa6a53ebf4a8> &>_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_da18d0180434a35009e4aa6a53ebf4a8______ptr64_::_vftable_;
    v5->_lambda.__this = <args_0>->__this;
    v5->_lambda.spThis.ptr_ = <args_0>->spThis.ptr_;
    Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef(&v5->_lambda.spThis);
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = v5;
  }
  return result;
}
