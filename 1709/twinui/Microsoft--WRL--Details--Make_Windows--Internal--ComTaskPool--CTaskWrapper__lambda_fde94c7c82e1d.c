/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fde94c7c82e1d0d54bb53482ed3fd5f8_____lambda_fde94c7c82e1d0d54bb53482ed3fd5f8___ @ 0x180263EE0
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_fde94c7c82e1d0d54bb53482ed3fd5f8___ @ 0x180264180 (Windows--Internal--ComTaskPool--QueueTask__lambda_fde94c7c82e1d0d54bb53482ed3fd5f8___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180036740 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_fde94c7c82e1d0d54bb53482ed3fd5f8> > > *__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fde94c7c82e1d0d54bb53482ed3fd5f8_____lambda_fde94c7c82e1d0d54bb53482ed3fd5f8___(
        Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_fde94c7c82e1d0d54bb53482ed3fd5f8> > > *result,
        FullScreenPositioner::PrivateVisibleFullScreenViewChangedEvent::__l2::<lambda_fde94c7c82e1d0d54bb53482ed3fd5f8> *<args_0>)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v4; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_fde94c7c82e1d0d54bb53482ed3fd5f8> > *v5; // rbx

  result->ptr_ = 0LL;
  v4 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x28uLL, &std::nothrow);
  v5 = (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_fde94c7c82e1d0d54bb53482ed3fd5f8> > *)v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v4);
    v5->__vftable = (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_fde94c7c82e1d0d54bb53482ed3fd5f8> >_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fde94c7c82e1d0d54bb53482ed3fd5f8___::_vftable_;
    v5->_lambda.marshaledTabletModePositioner._spMarshal.ptr_ = 0LL;
    if ( &v5->_lambda != <args_0> )
    {
      v5->_lambda.marshaledTabletModePositioner._spMarshal.ptr_ = <args_0>->marshaledTabletModePositioner._spMarshal.ptr_;
      <args_0>->marshaledTabletModePositioner._spMarshal.ptr_ = 0LL;
    }
    v5->_lambda.oldView = <args_0>->oldView;
    v5->_lambda.newView = <args_0>->newView;
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = v5;
  }
  return result;
}
