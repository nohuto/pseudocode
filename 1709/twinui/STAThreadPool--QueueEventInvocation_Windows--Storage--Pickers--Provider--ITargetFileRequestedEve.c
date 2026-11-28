/*
 * XREFs of STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs__lambda_1978278a9d704df3519d3b24cae29742___ @ 0x18035EED0
 * Callers:
 *     ?OnSaveFileRequested@CFileSavePickerUIBase@@UEAAJXZ @ 0x180360E80 (-OnSaveFileRequested@CFileSavePickerUIBase@@UEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18008044C (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UITargetFileRequest@Provider@Pickers@Storage@Windows@@V?$CDeferrableRequest@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18035C560 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UITar_ea_18035C560.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_5dbcd2b8383bbf40d204909fd971e8ac___ @ 0x18035F13C (Windows--Internal--ComTaskPool--QueueTask__lambda_5dbcd2b8383bbf40d204909fd971e8ac___.c)
 *     _lambda_1978278a9d704df3519d3b24cae29742_::_lambda_1978278a9d704df3519d3b24cae29742_ @ 0x18035F468 (_lambda_1978278a9d704df3519d3b24cae29742_--_lambda_1978278a9d704df3519d3b24cae29742_.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs__lambda_1978278a9d704df3519d3b24cae29742___(
        CFileSavePickerUIBase::OnSaveFileRequested::__l8::<lambda_1978278a9d704df3519d3b24cae29742> *invoker,
        Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs *pEventArgs,
        MARSHAL_KIND a3,
        void *a4)
{
  int v5; // edi
  Windows::Internal::TaskApartment v6; // ecx
  CMarshaledInterface::CMarshalStream *ptr; // rcx
  CTargetFileRequest *v8; // rcx
  CMarshaledInterface::CMarshalStream *v9; // rcx
  STAThreadPool::QueueEventInvocation::__l5::<lambda_5dbcd2b8383bbf40d204909fd971e8ac> __that; // [rsp+28h] [rbp-38h] BYREF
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
           &GUID_b163dbc1_1b51_4c89_a591_0fd40b3c57c9,
           &v12,
           &v13);
  }
  else
  {
    v5 = 0;
  }
  if ( v5 >= 0 )
  {
    lambda_1978278a9d704df3519d3b24cae29742_::_lambda_1978278a9d704df3519d3b24cae29742_(&__that.invoker);
    __that.marshalEventArgs = marshalEventArgs;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&__that.marshalEventArgs);
    __that.hEvent = 0LL;
    v5 = Windows::Internal::ComTaskPool::QueueTask__lambda_5dbcd2b8383bbf40d204909fd971e8ac___(v6, &__that);
    if ( __that.marshalEventArgs._spMarshal.ptr_ )
      __that.marshalEventArgs._spMarshal.ptr_->Release(__that.marshalEventArgs._spMarshal.ptr_);
    if ( __that.invoker.spRequest.ptr_ )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ITargetFileRequest,CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>>::Release(__that.invoker.spRequest.ptr_);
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
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ITargetFileRequest,CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>>::Release(v8);
  }
  v9 = invoker->invoker._smuggledSender._marshal._spMarshal.ptr_;
  if ( invoker->invoker._smuggledSender._marshal._spMarshal.ptr_ )
  {
    invoker->invoker._smuggledSender._marshal._spMarshal.ptr_ = 0LL;
    v9->Release(v9);
  }
  return (unsigned int)v5;
}
