/*
 * XREFs of STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs__lambda_00bc7100e2758ed66a50927c71a06e62___ @ 0x1803594B8
 * Callers:
 *     ?OnCurrentLocationRequested@CFileOpenPickerUIInternal@@UEAAJXZ @ 0x18035C090 (-OnCurrentLocationRequested@CFileOpenPickerUIInternal@@UEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18008044C (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_b79ae78bee079ed58be1aa7565961160___ @ 0x180359964 (Windows--Internal--ComTaskPool--QueueTask__lambda_b79ae78bee079ed58be1aa7565961160___.c)
 *     _lambda_00bc7100e2758ed66a50927c71a06e62_::_lambda_00bc7100e2758ed66a50927c71a06e62_ @ 0x180359D64 (_lambda_00bc7100e2758ed66a50927c71a06e62_--_lambda_00bc7100e2758ed66a50927c71a06e62_.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs__lambda_00bc7100e2758ed66a50927c71a06e62___(
        CFileOpenPickerUIInternal::OnCurrentLocationRequested::__l8::<lambda_00bc7100e2758ed66a50927c71a06e62> *invoker,
        Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs *pEventArgs,
        MARSHAL_KIND a3,
        void *a4)
{
  int v5; // edi
  Windows::Internal::TaskApartment v6; // ecx
  CMarshaledInterface::CMarshalStream *ptr; // rcx
  CCurrentLocationRequest *v8; // rcx
  CMarshaledInterface::CMarshalStream *v9; // rcx
  STAThreadPool::QueueEventInvocation::__l5::<lambda_b79ae78bee079ed58be1aa7565961160> __that; // [rsp+28h] [rbp-38h] BYREF
  IUnknown *v12; // [rsp+88h] [rbp+28h] BYREF
  MARSHAL_KIND v13; // [rsp+90h] [rbp+30h] BYREF
  CMarshaledInterface marshalEventArgs; // [rsp+98h] [rbp+38h] BYREF

  v13 = a3;
  marshalEventArgs._spMarshal.ptr_ = 0LL;
  if ( pEventArgs )
  {
    v13 = MK_STRONG;
    v12 = pEventArgs;
    v5 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
           &marshalEventArgs._spMarshal.ptr_,
           &GUID_f9d82b04_08c4_4e0f_9532_e0ab6501a545,
           &v12,
           &v13);
  }
  else
  {
    v5 = 0;
  }
  if ( v5 >= 0 )
  {
    lambda_00bc7100e2758ed66a50927c71a06e62_::_lambda_00bc7100e2758ed66a50927c71a06e62_(&__that.invoker);
    __that.marshalEventArgs = marshalEventArgs;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&__that.marshalEventArgs);
    __that.hEvent = 0LL;
    v5 = Windows::Internal::ComTaskPool::QueueTask__lambda_b79ae78bee079ed58be1aa7565961160___(v6, &__that);
    if ( __that.marshalEventArgs._spMarshal.ptr_ )
      __that.marshalEventArgs._spMarshal.ptr_->Release(__that.marshalEventArgs._spMarshal.ptr_);
    if ( __that.invoker.spRequest.ptr_ )
      __that.invoker.spRequest.ptr_->Release(__that.invoker.spRequest.ptr_);
    if ( __that.invoker.invoker._smuggledSender._marshal._spMarshal.ptr_ )
      __that.invoker.invoker._smuggledSender._marshal._spMarshal.ptr_->Release(__that.invoker.invoker._smuggledSender._marshal._spMarshal.ptr_);
  }
  ptr = marshalEventArgs._spMarshal.ptr_;
  if ( marshalEventArgs._spMarshal.ptr_ )
  {
    marshalEventArgs._spMarshal.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v8 = invoker->spRequest.ptr_;
  if ( v8 )
  {
    invoker->spRequest.ptr_ = 0LL;
    v8->Release(v8);
  }
  v9 = invoker->invoker._smuggledSender._marshal._spMarshal.ptr_;
  if ( invoker->invoker._smuggledSender._marshal._spMarshal.ptr_ )
  {
    invoker->invoker._smuggledSender._marshal._spMarshal.ptr_ = 0LL;
    v9->Release(v9);
  }
  return (unsigned int)v5;
}
