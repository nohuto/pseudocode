/*
 * XREFs of _lambda_0a2d047b332e6101fd54da92b14d0a67_::_lambda_0a2d047b332e6101fd54da92b14d0a67_ @ 0x18035F368
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_bf3cb08b7efb8776891318e15e10cbef___ @ 0x1803467E0 (Windows--Internal--ComTaskPool--QueueTask__lambda_bf3cb08b7efb8776891318e15e10cbef___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_0a2d047b332e6101fd54da92b14d0a67___ @ 0x18035F00C (Windows--Internal--ComTaskPool--QueueTask__lambda_0a2d047b332e6101fd54da92b14d0a67___.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??4CMarshaledInterface@@QEAAAEAV0@$$QEAV0@@Z @ 0x18015F5CC (--4CMarshaledInterface@@QEAAAEAV0@$$QEAV0@@Z.c)
 */

void __fastcall lambda_0a2d047b332e6101fd54da92b14d0a67_::_lambda_0a2d047b332e6101fd54da92b14d0a67_(
        STAThreadPool::QueueEventInvocation::__l5::<lambda_0a2d047b332e6101fd54da92b14d0a67> *__that,
        __int64 a2)
{
  CFileSavePickerUIInternal *v3; // rax
  CMarshaledInterface::CMarshalStream *v5; // rax
  CMarshaledInterface::CMarshalStream **v6; // rcx
  CMarshaledInterface other; // [rsp+30h] [rbp+8h] BYREF

  __that->invoker._smuggledSender._marshal._spMarshal.ptr_ = 0LL;
  v3 = *(CFileSavePickerUIInternal **)(a2 + 8);
  other._spMarshal.ptr_ = 0LL;
  __that->invoker._smuggledSender._wpObject = v3;
  if ( &other != (CMarshaledInterface *)a2 )
  {
    v5 = *(CMarshaledInterface::CMarshalStream **)a2;
    *(_QWORD *)a2 = 0LL;
    other._spMarshal.ptr_ = v5;
  }
  *(_QWORD *)(a2 + 8) = 0LL;
  CMarshaledInterface::operator=(&__that->invoker._smuggledSender._marshal, &other);
  if ( other._spMarshal.ptr_ )
    other._spMarshal.ptr_->Release(other._spMarshal.ptr_);
  __that->invoker._pevtSource = *(Windows::Internal::GitEventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUIInternal *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2> > *__ptr32 *)(a2 + 16);
  v6 = (CMarshaledInterface::CMarshalStream **)(a2 + 24);
  __that->marshalEventArgs._spMarshal.ptr_ = 0LL;
  if ( &__that->marshalEventArgs != (CMarshaledInterface *)(a2 + 24) )
  {
    __that->marshalEventArgs._spMarshal.ptr_ = *v6;
    *v6 = 0LL;
  }
  __that->hEvent = *(void **)(a2 + 32);
}
