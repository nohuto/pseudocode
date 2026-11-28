/*
 * XREFs of ?v_OnClosing@CFileOpenPickerUIBase@@MEAAJHPEAPEAX@Z @ 0x18032A3A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIContactCardExperience@PlatformExtensions@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801D2BA0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIContactCardExper.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPickerClosingEventArgs@Provider@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801D9210 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPickerClosingEve.c)
 *     ??$Make@VCPickerClosingEventArgs@@PEAVCPickerClosingOperation@@AEAH@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPickerClosingEventArgs@@@12@$$QEAPEAVCPickerClosingOperation@@AEAH@Z @ 0x180324FD8 (--$Make@VCPickerClosingEventArgs@@PEAVCPickerClosingOperation@@AEAH@Details@WRL@Microsoft@@YA-AV.c)
 *     ??$Make@VCPickerClosingOperation@@AEAV?$CAutoHandle@PEAX@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPickerClosingOperation@@@12@AEAV?$CAutoHandle@PEAX@@@Z @ 0x180325044 (--$Make@VCPickerClosingOperation@@AEAV-$CAutoHandle@PEAX@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@.c)
 *     STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::IPickerClosingEventArgs__lambda_a578415573e8bfc44b1862f7b949aa2e___ @ 0x180325220 (STAThreadPool--QueueEventInvocation_Windows--Storage--Pickers--Provider--IPickerClosingEventArgs.c)
 *     _lambda_1978278a9d704df3519d3b24cae29742_::_lambda_1978278a9d704df3519d3b24cae29742_ @ 0x180325900 (_lambda_1978278a9d704df3519d3b24cae29742_--_lambda_1978278a9d704df3519d3b24cae29742_.c)
 *     _lambda_1978278a9d704df3519d3b24cae29742_::_lambda_1978278a9d704df3519d3b24cae29742__0 @ 0x18032596C (_lambda_1978278a9d704df3519d3b24cae29742_--_lambda_1978278a9d704df3519d3b24cae29742__0.c)
 *     ??0?$CInvoker@PEAUIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAUIPickerClosingEventArgs@2345@VCFileOpenPickerUIBase@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVPickerClosingEventArgs@2345@@Foundation@5@@@QEAA@PEAVCFileOpenPickerUIBase@@PEQ1@V?$GitEventSource@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVPickerClosingEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@@Z @ 0x180325A8C (--0-$CInvoker@PEAUIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAUIPickerClosingEventArg.c)
 */

// Hidden C++ exception states: #wind=16
__int64 __fastcall CFileOpenPickerUIBase::v_OnClosing(CFileOpenPickerUIBase *this, int fCancelled, char **pWaitHandle)
{
  char *Event; // rsi
  char *v6; // rdi
  int Error; // ebx
  CMarshaledInterface::CMarshalStream **v8; // rax
  unsigned int v9; // r8d
  CMarshaledInterface::CMarshalStream *v10; // rbx
  Windows::Storage::Pickers::Provider::IPickerClosingEventArgs *ptr; // rcx
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> *v12; // rax
  MARSHAL_KIND v13; // r8d
  void *v14; // r9
  _TP_WAIT *ThreadpoolWait; // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::IPickerClosingOperation,CDeferrableRequest<Windows::Storage::Pickers::Provider::IPickerClosingDeferral> > *v16; // rcx
  CPickerClosingOperation *v17; // rcx
  _FILETIME pftTimeout; // [rsp+28h] [rbp-49h] BYREF
  Microsoft::WRL::ComPtr<Windows::Storage::Pickers::Provider::IPickerClosingEventArgs> spEventArgs; // [rsp+38h] [rbp-39h] BYREF
  CFileOpenPickerUIBase::v_OnClosing::__l11::<lambda_a578415573e8bfc44b1862f7b949aa2e> request; // [rsp+40h] [rbp-31h] BYREF
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::IPickerClosingOperation,CDeferrableRequest<Windows::Storage::Pickers::Provider::IPickerClosingDeferral> > *v22; // [rsp+60h] [rbp-11h]
  CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUI *,Windows::Storage::Pickers::Provider::IPickerClosingEventArgs *,CFileOpenPickerUIBase,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::PickerClosingEventArgs *> > invoker; // [rsp+68h] [rbp-9h] BYREF
  CFileSavePickerUIBase::OnSaveFileRequested::__l8::<lambda_1978278a9d704df3519d3b24cae29742> __that; // [rsp+88h] [rbp+17h] BYREF
  int v25; // [rsp+E0h] [rbp+6Fh] BYREF
  Microsoft::WRL::ComPtr<CPickerClosingOperation> spPickerClosingOperation; // [rsp+E8h] [rbp+77h] BYREF
  CAutoHandle<void *> shEvtClosed; // [rsp+F0h] [rbp+7Fh] BYREF

  v25 = fCancelled;
  invoker._smuggledSender.m_marshaled.m_marshal.ptr_ = (CMarshaledInterface::CMarshalStream *)-2LL;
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
    goto LABEL_22;
  Microsoft::WRL::Details::Make<CPickerClosingOperation,CAutoHandle<void *> &>(&spPickerClosingOperation, &shEvtClosed);
  if ( !spPickerClosingOperation.ptr_ )
  {
    Error = -2147024882;
    goto LABEL_20;
  }
  pftTimeout = (_FILETIME)spPickerClosingOperation.ptr_;
  v8 = (CMarshaledInterface::CMarshalStream **)Microsoft::WRL::Details::Make<CPickerClosingEventArgs,CPickerClosingOperation *,int &>(
                                                 (Microsoft::WRL::ComPtr<CPickerClosingEventArgs> *)&spEventArgs,
                                                 (Windows::Storage::Pickers::Provider::IPickerClosingOperation **)&pftTimeout,
                                                 &v25);
  v10 = *v8;
  request.invoker._smuggledSender.m_marshaled.m_marshal.ptr_ = *v8;
  *v8 = 0LL;
  ptr = spEventArgs.ptr_;
  if ( spEventArgs.ptr_ )
  {
    spEventArgs.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::IPickerClosingEventArgs>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager> *)ptr);
  }
  if ( v10 )
  {
    CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUI *,Windows::Storage::Pickers::Provider::IPickerClosingEventArgs *,CFileOpenPickerUIBase,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::PickerClosingEventArgs *>>::CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUI *,Windows::Storage::Pickers::Provider::IPickerClosingEventArgs *,CFileOpenPickerUIBase,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::PickerClosingEventArgs *>>(
      (CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUI *,Windows::Storage::Pickers::Provider::IPickerClosingEventArgs *,CFileOpenPickerUIBase,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::PickerClosingEventArgs *> > *)&invoker._smuggledSender.m_objectWeak,
      this,
      (Windows::Internal::GitEventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::PickerClosingEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2> > *__ptr32)v9);
    lambda_1978278a9d704df3519d3b24cae29742_::_lambda_1978278a9d704df3519d3b24cae29742__0(
      (Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&request.invoker._smuggledSender.m_objectWeak,
      (const Microsoft::WRL::ComPtr<CTargetFileRequest> *)&invoker._smuggledSender.m_objectWeak,
      (CMarshaledInterface::CMarshalStream **)&spPickerClosingOperation);
    pftTimeout = (_FILETIME)&__that;
    lambda_1978278a9d704df3519d3b24cae29742_::_lambda_1978278a9d704df3519d3b24cae29742_(
      (Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&__that,
      (__int64)&request.invoker._smuggledSender.m_objectWeak);
    Error = STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::IPickerClosingEventArgs__lambda_a578415573e8bfc44b1862f7b949aa2e___(
              v12,
              (Windows::Storage::Pickers::Provider::IPickerClosingEventArgs *)v10,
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
        pftTimeout = spPickerClosingOperation.ptr_->_ftDeadline;
        SetThreadpoolWait(this->_pWaiter, Event, &pftTimeout);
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
    v16 = v22;
    if ( v22 )
    {
      v22 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::PlatformExtensions::IContactCardExperience,Microsoft::WRL::FtmBase>::Release(v16);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&request.invoker._smuggledSender.m_objectWeak);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&invoker._smuggledSender.m_objectWeak);
    goto LABEL_19;
  }
  Error = -2147024882;
LABEL_19:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&request);
LABEL_20:
  v17 = spPickerClosingOperation.ptr_;
  if ( spPickerClosingOperation.ptr_ )
  {
    spPickerClosingOperation.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::PlatformExtensions::IContactCardExperience,Microsoft::WRL::FtmBase>::Release(v17);
  }
LABEL_22:
  shEvtClosed._obj = 0LL;
  if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v6);
  return (unsigned int)Error;
}
