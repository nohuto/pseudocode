/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a9157f888c62e5d9993322ebdc96129a_____lambda_a9157f888c62e5d9993322ebdc96129a___ @ 0x1803D0938
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a9157f888c62e5d9993322ebdc96129a___ @ 0x1803D0A30 (Windows--Internal--ComTaskPool--QueueTask__lambda_a9157f888c62e5d9993322ebdc96129a___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180036740 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0CMarshaledInterface@@QEAA@$$QEAV0@@Z @ 0x18015F674 (--0CMarshaledInterface@@QEAA@$$QEAV0@@Z.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_a9157f888c62e5d9993322ebdc96129a> > > *__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a9157f888c62e5d9993322ebdc96129a_____lambda_a9157f888c62e5d9993322ebdc96129a___(
        Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_a9157f888c62e5d9993322ebdc96129a> > > *result,
        FlowUIBase::_ActivateRunningShare::__l17::<lambda_a9157f888c62e5d9993322ebdc96129a> *<args_0>)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v4; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_a9157f888c62e5d9993322ebdc96129a> > *v5; // rbx
  __int64 v6; // rcx
  FlowUIBase::_ActivateRunningShare::__l17::<lambda_a9157f888c62e5d9993322ebdc96129a> *v7; // rcx
  Microsoft::WRL::ComPtr<IRunningShareEntry> *p_spRunningShareEntry; // rdx

  result->ptr_ = 0LL;
  v4 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x20uLL, &std::nothrow);
  v5 = (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_a9157f888c62e5d9993322ebdc96129a> > *)v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v4);
    v5->__vftable = (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_a9157f888c62e5d9993322ebdc96129a> >_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a9157f888c62e5d9993322ebdc96129a___::_vftable_;
    CMarshaledInterface::CMarshaledInterface(&v5->_lambda.marshalPopupWindow, &<args_0>->marshalPopupWindow);
    v7 = (FlowUIBase::_ActivateRunningShare::__l17::<lambda_a9157f888c62e5d9993322ebdc96129a> *)(v6 + 8);
    p_spRunningShareEntry = &<args_0>->spRunningShareEntry;
    v7->marshalPopupWindow._spMarshal.ptr_ = 0LL;
    if ( v7 != (FlowUIBase::_ActivateRunningShare::__l17::<lambda_a9157f888c62e5d9993322ebdc96129a> *)&<args_0>->spRunningShareEntry )
    {
      v7->marshalPopupWindow._spMarshal.ptr_ = (CMarshaledInterface::CMarshalStream *)p_spRunningShareEntry->ptr_;
      p_spRunningShareEntry->ptr_ = 0LL;
    }
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = v5;
  }
  return result;
}
