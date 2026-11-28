/*
 * XREFs of _lambda_5531723272e186a3bad0ce05c31ea7aa_::_lambda_5531723272e186a3bad0ce05c31ea7aa_ @ 0x180359E18
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_5531723272e186a3bad0ce05c31ea7aa___ @ 0x180359834 (Windows--Internal--ComTaskPool--QueueTask__lambda_5531723272e186a3bad0ce05c31ea7aa___.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??4CMarshaledInterface@@QEAAAEAV0@$$QEAV0@@Z @ 0x18015F5CC (--4CMarshaledInterface@@QEAAAEAV0@$$QEAV0@@Z.c)
 */

void __fastcall lambda_5531723272e186a3bad0ce05c31ea7aa_::_lambda_5531723272e186a3bad0ce05c31ea7aa_(
        STAThreadPool::QueueEventInvocation::__l5::<lambda_5531723272e186a3bad0ce05c31ea7aa> *__that,
        __int64 a2)
{
  CFileOpenPickerUIBase *v3; // rax
  CMarshaledInterface::CMarshalStream *v5; // rax
  CPickerClosingOperation **v6; // rcx
  CMarshaledInterface::CMarshalStream **v7; // rdx
  CMarshaledInterface other; // [rsp+30h] [rbp+8h] BYREF

  __that->invoker.invoker._smuggledSender._marshal._spMarshal.ptr_ = 0LL;
  v3 = *(CFileOpenPickerUIBase **)(a2 + 8);
  other._spMarshal.ptr_ = 0LL;
  __that->invoker.invoker._smuggledSender._wpObject = v3;
  if ( &other != (CMarshaledInterface *)a2 )
  {
    v5 = *(CMarshaledInterface::CMarshalStream **)a2;
    *(_QWORD *)a2 = 0LL;
    other._spMarshal.ptr_ = v5;
  }
  *(_QWORD *)(a2 + 8) = 0LL;
  CMarshaledInterface::operator=(&__that->invoker.invoker._smuggledSender._marshal, &other);
  if ( other._spMarshal.ptr_ )
    other._spMarshal.ptr_->Release(other._spMarshal.ptr_);
  __that->invoker.invoker._pevtSource = *(Windows::Internal::GitEventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::PickerClosingEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2> > *__ptr32 *)(a2 + 16);
  v6 = (CPickerClosingOperation **)(a2 + 24);
  __that->invoker.spPickerClosingOperation.ptr_ = 0LL;
  if ( &__that->invoker.spPickerClosingOperation != (Microsoft::WRL::ComPtr<CPickerClosingOperation> *)(a2 + 24) )
  {
    __that->invoker.spPickerClosingOperation.ptr_ = *v6;
    *v6 = 0LL;
  }
  __that->marshalEventArgs._spMarshal.ptr_ = 0LL;
  v7 = (CMarshaledInterface::CMarshalStream **)(a2 + 32);
  if ( &__that->marshalEventArgs != (CMarshaledInterface *)(a2 + 32) )
  {
    __that->marshalEventArgs._spMarshal.ptr_ = *v7;
    *v7 = 0LL;
  }
  __that->hEvent = *(void **)(a2 + 40);
}
