/*
 * XREFs of ?v_OnClosing@CFileOpenPickerUIBase@@MEAAJHPEAPEAX@Z @ 0x18035DFB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCPickerClosingEventArgs@@PEAVCPickerClosingOperation@@AEAH@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPickerClosingEventArgs@@@12@$$QEAPEAVCPickerClosingOperation@@AEAH@Z @ 0x180359368 (--$Make@VCPickerClosingEventArgs@@PEAVCPickerClosingOperation@@AEAH@Details@WRL@Microsoft@@YA-AV.c)
 *     ??$Make@VCPickerClosingOperation@@AEAV?$CAutoHandle@PEAX@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPickerClosingOperation@@@12@AEAV?$CAutoHandle@PEAX@@@Z @ 0x1803593D0 (--$Make@VCPickerClosingOperation@@AEAV-$CAutoHandle@PEAX@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@.c)
 *     STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::IPickerClosingEventArgs__lambda_a578415573e8bfc44b1862f7b949aa2e___ @ 0x1803596F8 (STAThreadPool--QueueEventInvocation_Windows--Storage--Pickers--Provider--IPickerClosingEventArgs.c)
 *     ??0?$CInvoker@PEAUIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAUIPickerClosingEventArgs@2345@VCFileOpenPickerUIBase@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVPickerClosingEventArgs@2345@@Foundation@5@@@QEAA@PEAVCFileOpenPickerUIBase@@PEQ1@V?$GitEventSource@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVPickerClosingEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@@Z @ 0x18035A094 (--0-$CInvoker@PEAUIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAUIPickerClosingEventArg.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPickerClosingOperation@Provider@Pickers@Storage@Windows@@V?$CDeferrableRequest@UIPickerClosingDeferral@Provider@Pickers@Storage@Windows@@@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18035C640 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPic_ea_18035C640.c)
 *     _lambda_1978278a9d704df3519d3b24cae29742_::_lambda_1978278a9d704df3519d3b24cae29742_ @ 0x18035F468 (_lambda_1978278a9d704df3519d3b24cae29742_--_lambda_1978278a9d704df3519d3b24cae29742_.c)
 *     _lambda_1978278a9d704df3519d3b24cae29742_::_lambda_1978278a9d704df3519d3b24cae29742__0 @ 0x18035F4D0 (_lambda_1978278a9d704df3519d3b24cae29742_--_lambda_1978278a9d704df3519d3b24cae29742__0.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPickerClosingEventArgs@Provider@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1804AD240 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPickerClosingEve.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CFileOpenPickerUIBase::v_OnClosing(CFileOpenPickerUIBase *this, int fCancelled, char **pWaitHandle)
{
  char *Event; // r14
  char *v6; // rsi
  int Error; // edi
  Microsoft::WRL::ComPtr<CPickerClosingEventArgs> *v8; // rax
  unsigned int v9; // r8d
  Windows::Storage::Pickers::Provider::IPickerClosingEventArgs *ptr; // rbx
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager> *v11; // rcx
  CFileOpenPickerUIBase::v_OnClosing::__l11::<lambda_a578415573e8bfc44b1862f7b949aa2e> *v12; // rax
  MARSHAL_KIND v13; // r8d
  void *v14; // r9
  _TP_WAIT *ThreadpoolWait; // rax
  CPickerClosingOperation *v16; // rcx
  CMarshaledInterface::CMarshalStream *v17; // rcx
  CMarshaledInterface::CMarshalStream *v18; // rcx
  CPickerClosingOperation *v19; // rcx
  _FILETIME ftTimeout; // [rsp+20h] [rbp-59h] BYREF
  Microsoft::WRL::ComPtr<CPickerClosingEventArgs> result; // [rsp+30h] [rbp-49h] BYREF
  Microsoft::WRL::ComPtr<Windows::Storage::Pickers::Provider::IPickerClosingEventArgs> spEventArgs; // [rsp+38h] [rbp-41h] BYREF
  CFileOpenPickerUIBase::v_OnClosing::__l11::<lambda_a578415573e8bfc44b1862f7b949aa2e> request; // [rsp+40h] [rbp-39h] BYREF
  CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUI *,Windows::Storage::Pickers::Provider::IPickerClosingEventArgs *,CFileOpenPickerUIBase,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::PickerClosingEventArgs *> > invoker; // [rsp+60h] [rbp-19h] BYREF
  __int64 v26; // [rsp+78h] [rbp-1h]
  CFileSavePickerUIBase::OnSaveFileRequested::__l8::<lambda_1978278a9d704df3519d3b24cae29742> __that; // [rsp+80h] [rbp+7h] BYREF
  int v28; // [rsp+E8h] [rbp+6Fh] BYREF
  Microsoft::WRL::ComPtr<CPickerClosingOperation> spPickerClosingOperation; // [rsp+F0h] [rbp+77h] BYREF
  CAutoHandle<void *> shEvtClosed; // [rsp+F8h] [rbp+7Fh] BYREF

  v28 = fCancelled;
  v26 = -2LL;
  *pWaitHandle = 0LL;
  shEvtClosed._obj = 0LL;
  Event = (char *)CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
  v6 = Event;
  shEvtClosed._obj = Event;
  if ( Event )
    Error = 0;
  else
    Error = ResultFromKnownLastError();
  if ( Error < 0 )
    goto LABEL_25;
  Microsoft::WRL::Details::Make<CPickerClosingOperation,CAutoHandle<void *> &>(&spPickerClosingOperation, &shEvtClosed);
  if ( !spPickerClosingOperation.ptr_ )
  {
    Error = -2147024882;
    goto LABEL_23;
  }
  ftTimeout = (_FILETIME)spPickerClosingOperation.ptr_;
  v8 = Microsoft::WRL::Details::Make<CPickerClosingEventArgs,CPickerClosingOperation *,int &>(
         &result,
         (Windows::Storage::Pickers::Provider::IPickerClosingOperation **)&ftTimeout,
         &v28);
  ptr = v8->ptr_;
  spEventArgs.ptr_ = v8->ptr_;
  v8->ptr_ = 0LL;
  v11 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager> *)result.ptr_;
  if ( result.ptr_ )
  {
    result.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::IPickerClosingEventArgs>::Release(v11);
  }
  if ( ptr )
  {
    CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUI *,Windows::Storage::Pickers::Provider::IPickerClosingEventArgs *,CFileOpenPickerUIBase,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::PickerClosingEventArgs *>>::CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUI *,Windows::Storage::Pickers::Provider::IPickerClosingEventArgs *,CFileOpenPickerUIBase,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::PickerClosingEventArgs *>>(
      &invoker,
      this,
      (Windows::Internal::GitEventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::PickerClosingEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2> > *__ptr32)v9);
    lambda_1978278a9d704df3519d3b24cae29742_::_lambda_1978278a9d704df3519d3b24cae29742__0(
      (const CInvoker<Windows::Storage::Pickers::Provider::IFileSavePickerUI *,Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs *,CFileSavePickerUIBase,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,Windows::Storage::Pickers::Provider::TargetFileRequestedEventArgs *> > *)&request,
      (const Microsoft::WRL::ComPtr<CTargetFileRequest> *)&invoker);
    ftTimeout = (_FILETIME)&__that;
    lambda_1978278a9d704df3519d3b24cae29742_::_lambda_1978278a9d704df3519d3b24cae29742_(&__that);
    Error = STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::IPickerClosingEventArgs__lambda_a578415573e8bfc44b1862f7b949aa2e___(
              v12,
              ptr,
              v13,
              v14);
    if ( Error >= 0 )
    {
      ThreadpoolWait = CreateThreadpoolWait(CFileOpenPickerUIBase::s_ClosingSignaledHandler, Event, 0LL);
      this->_pWaiter = ThreadpoolWait;
      if ( ThreadpoolWait )
      {
        Error = 0;
LABEL_15:
        ftTimeout = spPickerClosingOperation.ptr_->_ftDeadline;
        SetThreadpoolWait(this->_pWaiter, Event, &ftTimeout);
        v6 = 0LL;
        shEvtClosed._obj = 0LL;
        *pWaitHandle = Event;
        goto LABEL_16;
      }
      Error = ResultFromKnownLastError();
      if ( Error >= 0 )
        goto LABEL_15;
    }
LABEL_16:
    v16 = request.spPickerClosingOperation.ptr_;
    if ( request.spPickerClosingOperation.ptr_ )
    {
      request.spPickerClosingOperation.ptr_ = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::IPickerClosingOperation,CDeferrableRequest<Windows::Storage::Pickers::Provider::IPickerClosingDeferral>>::Release(v16);
    }
    v17 = request.invoker._smuggledSender._marshal._spMarshal.ptr_;
    if ( request.invoker._smuggledSender._marshal._spMarshal.ptr_ )
    {
      request.invoker._smuggledSender._marshal._spMarshal.ptr_ = 0LL;
      v17->Release(v17);
    }
    v18 = invoker._smuggledSender._marshal._spMarshal.ptr_;
    if ( invoker._smuggledSender._marshal._spMarshal.ptr_ )
    {
      invoker._smuggledSender._marshal._spMarshal.ptr_ = 0LL;
      v18->Release(v18);
    }
    goto LABEL_22;
  }
  Error = -2147024882;
LABEL_22:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spEventArgs);
LABEL_23:
  v19 = spPickerClosingOperation.ptr_;
  if ( spPickerClosingOperation.ptr_ )
  {
    spPickerClosingOperation.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::IPickerClosingOperation,CDeferrableRequest<Windows::Storage::Pickers::Provider::IPickerClosingDeferral>>::Release(v19);
  }
LABEL_25:
  shEvtClosed._obj = 0LL;
  if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v6);
  return (unsigned int)Error;
}
