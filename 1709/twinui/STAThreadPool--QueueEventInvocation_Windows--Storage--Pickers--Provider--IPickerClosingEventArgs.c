/*
 * XREFs of STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::IPickerClosingEventArgs__lambda_a578415573e8bfc44b1862f7b949aa2e___ @ 0x1803596F8
 * Callers:
 *     ?v_OnClosing@CFileOpenPickerUIBase@@MEAAJHPEAPEAX@Z @ 0x18035DFB0 (-v_OnClosing@CFileOpenPickerUIBase@@MEAAJHPEAPEAX@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18008044C (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_5531723272e186a3bad0ce05c31ea7aa___ @ 0x180359834 (Windows--Internal--ComTaskPool--QueueTask__lambda_5531723272e186a3bad0ce05c31ea7aa___.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPickerClosingOperation@Provider@Pickers@Storage@Windows@@V?$CDeferrableRequest@UIPickerClosingDeferral@Provider@Pickers@Storage@Windows@@@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18035C640 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPic_ea_18035C640.c)
 *     _lambda_1978278a9d704df3519d3b24cae29742_::_lambda_1978278a9d704df3519d3b24cae29742_ @ 0x18035F468 (_lambda_1978278a9d704df3519d3b24cae29742_--_lambda_1978278a9d704df3519d3b24cae29742_.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::IPickerClosingEventArgs__lambda_a578415573e8bfc44b1862f7b949aa2e___(
        CFileOpenPickerUIBase::v_OnClosing::__l11::<lambda_a578415573e8bfc44b1862f7b949aa2e> *invoker,
        Windows::Storage::Pickers::Provider::IPickerClosingEventArgs *pEventArgs,
        MARSHAL_KIND a3,
        void *a4)
{
  int v5; // edi
  Windows::Internal::TaskApartment v6; // ecx
  CMarshaledInterface::CMarshalStream *ptr; // rcx
  CPickerClosingOperation *v8; // rcx
  CMarshaledInterface::CMarshalStream *v9; // rcx
  STAThreadPool::QueueEventInvocation::__l5::<lambda_5531723272e186a3bad0ce05c31ea7aa> __that; // [rsp+28h] [rbp-38h] BYREF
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
           &GUID_7e59f224_b332_4f12_8b9f_a8c2f06b32cd,
           &v12,
           &v13);
  }
  else
  {
    v5 = 0;
  }
  if ( v5 >= 0 )
  {
    lambda_1978278a9d704df3519d3b24cae29742_::_lambda_1978278a9d704df3519d3b24cae29742_((const CFileSavePickerUIBase::OnSaveFileRequested::__l8::<lambda_1978278a9d704df3519d3b24cae29742> *)&__that);
    __that.marshalEventArgs = marshalEventArgs;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&__that.marshalEventArgs);
    __that.hEvent = 0LL;
    v5 = Windows::Internal::ComTaskPool::QueueTask__lambda_5531723272e186a3bad0ce05c31ea7aa___(v6, &__that);
    if ( __that.marshalEventArgs._spMarshal.ptr_ )
      __that.marshalEventArgs._spMarshal.ptr_->Release(__that.marshalEventArgs._spMarshal.ptr_);
    if ( __that.invoker.spPickerClosingOperation.ptr_ )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::IPickerClosingOperation,CDeferrableRequest<Windows::Storage::Pickers::Provider::IPickerClosingDeferral>>::Release(__that.invoker.spPickerClosingOperation.ptr_);
    if ( __that.invoker.invoker._smuggledSender._marshal._spMarshal.ptr_ )
      __that.invoker.invoker._smuggledSender._marshal._spMarshal.ptr_->Release(__that.invoker.invoker._smuggledSender._marshal._spMarshal.ptr_);
  }
  ptr = marshalEventArgs._spMarshal.ptr_;
  if ( marshalEventArgs._spMarshal.ptr_ )
  {
    marshalEventArgs._spMarshal.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v8 = invoker->spPickerClosingOperation.ptr_;
  if ( v8 )
  {
    invoker->spPickerClosingOperation.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::IPickerClosingOperation,CDeferrableRequest<Windows::Storage::Pickers::Provider::IPickerClosingDeferral>>::Release(v8);
  }
  v9 = invoker->invoker._smuggledSender._marshal._spMarshal.ptr_;
  if ( invoker->invoker._smuggledSender._marshal._spMarshal.ptr_ )
  {
    invoker->invoker._smuggledSender._marshal._spMarshal.ptr_ = 0LL;
    v9->Release(v9);
  }
  return (unsigned int)v5;
}
